// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int start = 0;
        int end = n;
        int bad = -1;
        int mid;

        while(start <= end){
            mid = start+(end-start)/2;
            if(isBadVersion(mid)){
                bad = mid;
                end = mid-1;
            }
            else start = mid+1;
        }
        return bad;
        
    }
};