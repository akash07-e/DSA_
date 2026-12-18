class Solution {
public:
    void sortColors(vector<int>& v) {
           int noz = 0; 
    int noo = 0;
    int nott = 0; 
    for (int i = 0; i < v.size(); i++) {
        if (v[i] == 0) {
            noz++;
        } else if (v[i] == 1) {
            noo++;
        } else if (v[i] == 2) {
            nott++;
        }
    }

    int index = 0;
   
    for (int i = 0; i < noz; i++) {
        v[index++] = 0;
    }

    for (int i = 0; i < noo; i++) {
        v[index++] = 1;
    }

    for (int i = 0; i < nott; i++) {
        v[index++] = 2;
    }

    }
};
