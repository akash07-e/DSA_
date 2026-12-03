
class Solution {
public:
    bool checkPerfectNumber(int num) {
        vector<int> arr;

        for(int i = 1; i * i <= num; i++) {
            if(num % i == 0) {
                arr.push_back(i);

                if(num / i != i) {
                    arr.push_back(num / i);
                }
            }
        }

        int sum = 0;

        for(int i = 0; i < arr.size(); i++) {
            if(arr[i] != num) {
                sum += arr[i];
            }
        }

        return sum == num;
    }
};
