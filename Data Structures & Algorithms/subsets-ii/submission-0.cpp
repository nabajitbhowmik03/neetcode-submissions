class Solution {
public:
    void helper(vector<int>& nums, vector<vector<int>>& ans, vector<int>& v, int i){
        if(i == nums.size()){
            ans.push_back(v);
            return;
        }

        v.push_back(nums[i]);
        helper(nums, ans, v, i+1);
        v.pop_back();
        int idx = i+1;
        while(idx < nums.size() && nums[idx] == nums[idx-1]) idx++;
        helper(nums, ans, v, idx);
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> ans;
        vector<int> v;

        helper(nums, ans, v, 0);
        return ans;
    }
};
