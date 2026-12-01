class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
           // Lower Bound -> first occurnce
           int n = nums.size();
        int low = 0, high = n;
        while (low < high) {
            int mid = low + (high - low) / 2;

            if (nums[mid] >= target)
                high = mid;
            else
                low = mid + 1;
        }

        int fa = low;

        // Upper Bound-1 -> last occurnece
        low = 0, high = n;
        while (low < high) {
            int mid = low + (high - low) / 2;

            if (nums[mid] > target)
                high = mid;
            else
                low = mid + 1;
        }

        int la = low  ;

        if(la==fa)return {-1,-1};
        return {fa,la-1};
    }
};