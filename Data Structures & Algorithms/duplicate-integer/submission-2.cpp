class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int , int> umap;
        for(auto index : nums){
            umap[index]++;
            if(umap[index] >= 2)
                return true;
        }
        return false;
    }
};