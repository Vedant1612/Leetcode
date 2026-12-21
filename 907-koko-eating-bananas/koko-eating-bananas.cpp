class Solution {
    public:
    int maxElement(vector<int>& piles, int n){
        int maxi = INT_MIN;
        for(int i=0; i<n; i++){
            maxi = max(maxi, piles[i]);
        }
        return maxi;
    }

    long long timeTaken(vector<int>& piles, int hourly){
        int n = piles.size();
        long long time = 0;
        for(int i=0; i<n; i++){
            time += (piles[i] + hourly - 1) / hourly;
        }
        return time;
    }
    
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int n = piles.size();
        int low = 1;
        int high = maxElement(piles,n);

        while(low<=high){
            int mid = low+(high-low)/2;
            if(timeTaken(piles, mid) <= h){
                high = mid-1;
            }
            else{
                low = mid+1;
            }
        }
        return low;
    }
};