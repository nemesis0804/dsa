class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>>ans;
        vector<int>freq(n,0);
        vector<int>ds;
        permut(ds,nums,ans,freq);
        return ans;
    
    }
    void permut(vector<int>&ds,vector<int>&nums,vector<vector<int>> &ans,vector<int>&freq)
    {
        if(ds.size()==nums.size())
        {
            ans.push_back(ds);
            return;
        }
        for(int i=0;i<nums.size();i++)
        {
            if(freq[i]==0)
            {
                ds.push_back(nums[i]);
                freq[i]=1;
                permut(ds,nums,ans,freq);
                freq[i]=0;
                ds.pop_back();
            }

        }
        

    }
    
};