class Solution {
public:
    int memo(int m, unordered_map<int,int>& steps){
        if(m <= 1)
            return 1;
        if(steps.find(m) != steps.end())
            return steps[m];
            
        steps[m] = memo(m-1, steps) + memo(m-2, steps);
        return steps[m];
    }

    int climbStairs(int n) {
        unordered_map<int,int> p;
        return memo(n, p);
    }
};
