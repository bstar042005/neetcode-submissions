class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int c) {
        for(int i=0;i<nums.size();i++)
        {
            for(int j=i+1;j<nums.size();j++)
            {
                if(nums[i]+nums[j]==c)
                {
                    return {i,j};
                }
            }
        }
        return {};
    }
};
