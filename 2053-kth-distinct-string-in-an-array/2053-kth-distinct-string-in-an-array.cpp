class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {

        unordered_map<string , int> mpp;

        for(const auto &x : arr){
            mpp[x]++;
        }

        int cnt = 0;

        for(const auto& el : arr){
            if(mpp[el] == 1)++cnt;
            if(cnt == k)return el;
        }

        return "";
        
    }
};