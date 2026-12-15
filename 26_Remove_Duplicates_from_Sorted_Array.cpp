class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size();
        int ans  = 0;

        if(n == 0){
            return 0;
        }

        for(int i =0;i<n;i++){
            if(nums[ans] != nums[i]){
                ans++;

                nums[ans] = nums[i];
            }
        } 
    
        return ans+1;
        
    }
};
