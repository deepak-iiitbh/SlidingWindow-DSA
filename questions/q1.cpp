//https://leetcode.com/problems/maximum-average-subarray-i/description/

class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int n = nums.size();
        double sum = 0;

        // First window
        for (int i = 0; i < k; i++) {
            sum += nums[i];
        }

        double ans = sum / k;

        // Slide the window
        for (int i = k; i < n; i++) {
            sum += nums[i];      // add next element
            sum -= nums[i - k];  // remove previous element
            ans = max(ans, sum / k);
        }

        return ans;
    }
};
