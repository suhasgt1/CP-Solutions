class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        unordered_map<char,int> count ; 
        for (char x : stones){
            count[x]++;
        }
        int ans=0;
        for (char x : jewels){
            ans+=count[x];
        }
        return ans ; 
    }
};