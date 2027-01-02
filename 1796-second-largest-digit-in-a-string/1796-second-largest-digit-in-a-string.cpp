class Solution {
public:
    int secondHighest(string s) {
        set<int> st;
        for(int i=0; i<s.size(); i++){
            if((int)s[i]>=48 && (int)s[i]<=57){
                st.insert(s[i]-'0');
            }
        }
        int ans=-1;
       if(st.size()>=2){
        ans= *next(st.rbegin());
       }
       return ans;
    }
};