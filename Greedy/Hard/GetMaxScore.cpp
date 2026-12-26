class Solution {
    public:
        int maxSum(vector<int>& nums1, vector<int>& nums2) {
           const long long mod = 1e9+7;
           int i=0,j=0;long long sum1 = 0,sum2=0,ans =0;
           while(i<nums1.size()&&j<nums2.size()){
            if(nums1[i] < nums2[j]) sum1+= nums1[i++];
            else if(nums1[i] > nums2[j]) sum2+= nums2[j++];
            else{
                ans+=max(sum1,sum2)+nums1[i];
                sum1 = 0;sum2 =0;i++;j++;
            }
           } 
           while(i<nums1.size()) sum1 += nums1[i++];
           while(j<nums2.size()) sum2 += nums2[j++];
           ans+= max(sum1,sum2);
           return ans % mod;
        }
    };

// DEC 26 - Day 170 revision

class Solution{
public:
    int maxSum(vector<int>&nums1,vector<int>&nums2){
        const long long mod = 1e9+7;
        long long sum1 = 0,sum2=0,ans=0;int i=0,j=0;
        while(i<nums1.size()&&j<nums2.size()){
            if(nums1[i]>nums2[j]) sum2 += nums2[j++];
            else if(nums1[i]<nums2[j]) sum1 += nums1[i++];
            else{
                ans += max(sum1,sum2) + nums1[i];
                sum1 = 0,sum2 = 0;
                i++,j++;
            } 
        }
        while(i<nums1.size()) sum1 += nums1[i++];
        while(j<nums2.size()) sum2 += nums2[j++];
        ans+=max(sum1,sum2);
        return ans % mod;
    }
};
