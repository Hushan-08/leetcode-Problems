class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        multiset<int, greater<int>> s;
        int count = 0;
        int val = -1;
        for(int n : nums){
            s.insert(n);
        }

        for(int n : s){
            count++;
            if(count ==  k){
                val = n;
                break;
            }

        }
        return val;
    }
};