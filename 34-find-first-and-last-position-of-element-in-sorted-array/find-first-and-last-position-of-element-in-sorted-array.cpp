class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int first=-1,last=-1;

        //first check for first
        int left=0,right=nums.size()-1;
        while(left<=right){
            int mid = left + (right-left)/2;
            if(nums[mid]>target){
                right=mid-1;
                continue;
            }
            if(nums[mid]==target){
                first=mid;
                right=mid-1;
            }
            else{
                left=mid+1;
            }
        }

        //now check for last
        left=0;
        right=nums.size()-1;
        while(left<=right){
            int mid = left + (right-left)/2;
            if(nums[mid]<target){
                left=mid+1;
                continue;
            }
            if(nums[mid]==target){
                last=mid;
                left=mid+1;
            }
            else{
                right=mid-1;
            }
        }
        vector<int> ans;
        ans.push_back(first);
        ans.push_back(last);
        return ans;
    }
};