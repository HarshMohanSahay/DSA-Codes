class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int n = nums.size();
        int low = 0;
        int high = n;
       
        while(low<high){
             int mid = (low+high)/2;
            if (target>nums[mid]){
                low = mid+1;
            }
            else{
                high= mid;
            }
        }
        return low;
    }
};
