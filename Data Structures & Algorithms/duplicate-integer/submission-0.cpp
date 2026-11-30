#include<bits/stdc++.h>

class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        // define a new hash set to store elements into
        unordered_set<int> s;
        // traverse left to right
        for(int i=0;i<nums.size();i++) {
            if(s.find(nums[i]) == s.end()) {
                // not in list
                // insert 
                s.insert(nums[i]);
            }
            else {
                // already in list, return true
                return true;
            }
        }
        return false;
    }
};