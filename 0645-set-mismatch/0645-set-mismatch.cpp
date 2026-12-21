class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
       vector<int> ans(2);
       unordered_map<int,int> m;
       int asum=0;
       for(auto i:nums){
        asum+=i;
        if(m.find(i)!=m.end()){
            m[i]++;
        }
        else{
            m[i]=1;
        }
       
       }
       for(auto i:m){
        if(i.second==2){
            ans[0] = i.first;;
        }
       }
       int n=nums.size();
       int sum=n*(n+1)/2;
       int miss=sum-asum+ans[0];
       ans[1] = miss;
        return ans;
        }
       
    
};