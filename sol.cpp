class Solution {
public:
    int distinctPoints(string s, int k) {

        int n = s.size();
        vector<pair<int,int>>pos(n+1,{0,0});


        for(int i = 0; i<n; ++i){

            pos[i+1] = pos[i];

                if(s[i] == 'U'){
                     ++pos[i+1].second;
                }
            else if(s[i] == 'D'){
                --pos[i+1].second;
            }
            
            else if(s[i] == 'L'){
                --pos[i+1].first;
            }

             else if(s[i] == 'R'){
                ++pos[i+1].first;
            }
  
        }

        unordered_set<long long>seen;
        seen.reserve(n*2);


        auto enc = [](int x,int y) -> long long{
            return ((long long)(unsigned)x<<32)| (unsigned)y;
        };

        for(int i =0; i+k <= n; ++i){
            int x = pos[i].first + (pos[n].first - pos[i+k].first);
            int y = pos[i].second + (pos[n].second - pos[i+k].second);
            seen.insert(enc(x,y));
        }

        return (int)seen.size(); 
    }
};