class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int mini = INT_MAX;
        int n = nums.size();

        int low = 0; int high = 0;
        int sum = nums[low];

       while ( high <n){
        if(sum >= target){
            mini = min(mini,high-low+1);
            sum -= nums[low];
            low++;
        }
        else {
            high++;
            if(high<n){
            sum += nums[high];
        }
        }
       }

       return (mini == INT_MAX) ? 0: mini;
        
    }
};