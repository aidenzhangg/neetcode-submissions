class Solution {
public:
    vector<int> countBits(int n) {
        int counter{0};
        vector<int> list(n + 1);
        for (int i{0}; i <= n; ++i){
            for (int j{0}; j < 32; ++j){
                if (((i >> j) & (1U)) == 1){
                    counter++;
                }
                
            }
            list[i] = counter;
            counter = 0;
            
        }
        return list;
    }
};
