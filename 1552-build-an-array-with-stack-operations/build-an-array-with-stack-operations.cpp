class Solution {
public:
    vector<string> buildArray(vector<int>& target, int n) {
        int m = target.size();
        vector<string> v;
        int j=0;
        for(int i=1;i<=n && j<m;i++){
            v.push_back("Push");
            if(i!=target[j]){
                v.push_back("Pop");
            }
            else{
                j++;
            }            
        }
        return v;
    }
};