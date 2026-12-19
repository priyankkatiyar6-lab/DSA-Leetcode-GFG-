/**
 * Problem Link : https://leetcode.com/problems/check-if-string-is-a-prefix-of-array/
 * Platform     : LeetCode
 * Difficulty   : Easy
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string str ="";
        for(int i = 0 ; i < words.size() ; i++){
            str+=words[i];
            if(str == s){
                return true;
            }
            if(str.length()>=s.length()){
                return false;
            }
        }
        return false;
    }
};
