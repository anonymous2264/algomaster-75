class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.empty())
        return 0;
        unordered_set<int> num(nums.begin(),nums.end());
        int longstreak=0;
        for(int n:num)
        {
            if(num.find(n-1)==num.end())
            {
                int currn=n;
                int currstreak=1;
                while(num.find(currn+1)!=num.end())
                {
                    currn++;
                    currstreak++;
                }
                longstreak=max(currstreak,longstreak);
            }
        }
        return longstreak;
    }
};