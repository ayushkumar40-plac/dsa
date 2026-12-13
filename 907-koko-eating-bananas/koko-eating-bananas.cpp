class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int low=1;
        int n=piles.size();
        int high=*max_element(piles.begin(),piles.end());
        while(low<=high){
            int mid=low+(high-low)/2;
            long total_hour=0;
            for(int i=0;i<n;i++){
            int hours=piles[i]/mid;
            if(piles[i]%mid!=0){
                hours++;
            }
            total_hour+=hours;
        }
        if(total_hour<=h){
            high=mid-1;
        }
        else{
            low=mid+1;
        }
        }
        return low;
    }
};