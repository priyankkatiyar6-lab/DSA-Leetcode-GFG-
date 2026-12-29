/**
 * Problem Link : https://leetcode.com/problems/longest-continuous-increasing-subsequence/
 * Platform     : LeetCode
 * Difficulty   : Easy
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findLengthOfLCIS(vector<int>& nums) {
       // int cnt = 1 ;
        int ans = 1;
        int n = nums.size();
        for(int i = 0 ; i< n-1 ; i++){
            int cnt = 1;
            for(int j = i ; j< n-1 ; j++){
                if(nums[j]<nums[j+1]){
                    cnt++;
                }else{
                    break;
                }
            }
            ans = max(ans,cnt);
            
        }   
        return ans; 
    }
};
