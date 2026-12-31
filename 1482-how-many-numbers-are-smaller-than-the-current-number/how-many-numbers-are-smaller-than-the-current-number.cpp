class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        int n = nums.size();
        vector<int> freq(101,0);

        for(int x : nums){
            freq[x]++;
        }

        vector<int> v(n);

        for(int i=0;i<n;i++){
            int a = 0;
            for(int j=0;j<nums[i];j++){
                a+=freq[j];
            }
            v[i]=a;
        }
    return v;
    }
};