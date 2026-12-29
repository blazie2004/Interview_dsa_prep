class Solution {
public:
    int f(vector<int>& prices, int n, int index, int buy, vector<vector<int>>& dp) {

        if(index >= n) return 0;

        if(dp[index][buy] != -1) return dp[index][buy];

        int skip = f(prices, n, index + 1, buy, dp);

        if(buy) {
            int take = -prices[index] + f(prices, n, index + 1, 0, dp);
            return dp[index][buy] = max(take, skip);
        }

        int sell = prices[index] + f(prices, n, index + 1, 1, dp);

        return dp[index][buy] = max(skip, sell);
    }

    int maxProfit(vector<int>& prices) {
        int n = prices.size();

        vector<vector<int>> dp(n, vector<int>(2, -1));

        return f(prices, n, 0, 1, dp);
    }
};