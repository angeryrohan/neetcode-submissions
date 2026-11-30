#include<bits/stdc++.h>

class Solution {
public:
    bool isAnagram(string s, string t) {
        // make a new empty unordered map
        unordered_map<char, int> m;
        // check length
        if(s.length()==t.length()){
            for(char c : s) {
                m[c]++;
            }
            // now check the second string
            for(char c : t) {
                if(m[c]==0) {
                    return false;
                }
                else {
                    m[c]--;
                }
            }
            return true;
        }
        else {
            return false;
        }
    }
};
