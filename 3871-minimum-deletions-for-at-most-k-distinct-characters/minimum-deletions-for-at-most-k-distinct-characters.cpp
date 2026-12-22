class Solution {
public:
    int minDeletion(string s, int k) {
     vector<int>fre(26,0);
     for(char ch:s){
        fre[ch-'a']++;
     }
     int sum=0;
     sort(fre.rbegin(),fre.rend());
     for(int i=k;i<26;i++){
        sum+=fre[i];
     }
     return sum;
    }
};