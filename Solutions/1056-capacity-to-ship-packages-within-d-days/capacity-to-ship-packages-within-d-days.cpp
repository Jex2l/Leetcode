class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int low = INT_MIN;
        int high = 0;
        for(int i : weights) {
            low = max(low, i);
            high += i; 
        }
        while(low < high){
            int mid = low + (high - low)/2;
            if(isPossible(weights, days, mid)) high = mid;
            else low = mid + 1;
        }
        return low;
    }
    bool isPossible(vector<int>& weights, int days, int capacity){
        int daysRequired = 1;
        int currentLoad = 0;
        for(int w : weights){
            if(currentLoad + w > capacity){
                daysRequired++;
                currentLoad = 0;
            }
            currentLoad += w;
            if(daysRequired > days) return false;
        }
        return true;
    }
};