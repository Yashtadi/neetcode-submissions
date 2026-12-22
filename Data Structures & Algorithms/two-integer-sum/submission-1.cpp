class Solution {
public:
    vector<int> twoSum(vector<int> &nums, int target) {
        int a, b;
        int n = nums.size();
        for(int i=0; i<n; i++){
            for(int j=i+1; j<n; j++){
                if(nums[i]+nums[j] == target && i!=j){
                    if(i > j){
                        a = j;
                        b = i;
                    }else{
                        a = i;
                        b = j;
                    }
                    break;
                }
            }       
        }
        return {a,b};
    }
};
