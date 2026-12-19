class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int len = s.length();
        string temp="";


        for(int i=0;i<words.size();i++){
            temp+=words[i];

            if(temp.length()==len){
                if(s==temp){
                    return true;
                }
                else{
                    return false;
                }
            }
        }

        return false;
    }
};                                 