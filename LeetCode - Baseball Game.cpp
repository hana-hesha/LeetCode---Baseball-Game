#include <iostream>
#include <string>
using namespace std;


int stringToInteger(string s) {
    int num = 0;
    int sign = 1;
    int i = 0;

    if (s[0] == '-') { 
        sign = -1;
        i = 1;
    }

    for (; i < s.size(); i++) {
        num = num * 10 + (s[i] - '0');
    }

    return sign * num;
}

int main() {
    int n;
    cin >> n;
    string ops[1000];
    for (int i = 0; i < n; i++) {
        cin >> ops[i];
    }

    int record[1000];
    int k = 0; 

    for (int i = 0; i < n; i++) {
        string op = ops[i];

        if (op == "C") {
            k--; 
        }
        else if (op == "D") {
            record[k] = 2 * record[k - 1];
            k++;
        }
        else if (op == "+") {
            record[k] = record[k - 1] + record[k - 2];
            k++;
        }
        else {
            record[k] = stringToInteger(op); 
            k++;
        }
    }

    int sum = 0;
    for (int i = 0; i < k; i++) {
        sum += record[i];
    }

    cout << sum << endl;

    return 0;
}
