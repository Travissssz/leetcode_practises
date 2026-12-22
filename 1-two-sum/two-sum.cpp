class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::unordered_map<int, int> postitions;
        for (int i=0;i<std::size(nums);i++){
            int complement = target - nums[i];
            if(postitions.contains(complement)){
                return {postitions[complement], i};
            }
            postitions[nums[i]] = i;
        }
        return {};
    }
};