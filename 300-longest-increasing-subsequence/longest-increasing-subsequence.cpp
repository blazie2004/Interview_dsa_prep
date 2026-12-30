class Solution {
public:
    int f(vector<int>& nums, int index, int n, int prev, vector<vector<int>>& dp) {
        if(index >= n) return 0;

        int take = 0;

        if(dp[index][prev + 1] != -1) return dp[index][prev + 1];

        if(prev == -1 || nums[index] > nums[prev]) {
            take = 1 + f(nums, index + 1, n, index, dp);
        }

        int ntake = f(nums, index + 1, n, prev, dp);

        return dp[index][prev + 1] = max(take, ntake);
    }

    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();

        vector<vector<int>> dp(n, vector<int>(n + 1, -1));

        return f(nums, 0, n, -1, dp);
    }
};