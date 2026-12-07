class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        map<int , int> umap;
        for(auto index : nums){
            umap[index]++;
        }
        for(auto it : umap){
            if(it.second >= 2)
                return true;
        }
        return false;
    }
};