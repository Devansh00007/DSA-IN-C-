#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int maxProfit(vector<int>& nums) {

        int pr = 0;
        int buy = nums[0];

        for(int i = 1; i<nums.size() ; i++)
        {
            if(buy > nums[i])
            {
             buy = nums[i];   
            }

            pr = max(pr , nums[i]-buy);
        }
    return pr;
    }
};