class Solution {
public:
    string multiply(string num1, string num2) {
    if(num1 == "0" || num2 == "0")return "0";
    reverse(num1.begin(),num1.end());
    reverse(num2.begin(),num2.end());
       int n=num1.length();
       int m=num2.length();
       int product=1;
       int carry=0;
       vector<int>v(n+m,0);
     for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            v[i+j]+=(num1[i]-'0')*(num2[j]-'0');
        }
     }
     
     for(int i=0;i<v.size()-1;i++){
        v[i+1]+=v[i]/10;
        v[i]%=10;
     }
     string ans="";
     for(int i=v.size()-1; i >=0;i--) {

            if(ans.empty() && v[i] == 0)
                continue;

            ans += to_string(v[i]);
        }
        return ans;
    }
};
