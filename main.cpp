#include <iostream>
using namespace std;

/* TODO: Write recursive DigitCount() function here. */
int DigitCount( int Num){

    if (Num < 0) {
        return DigitCount(-1 * Num);
    } else if (Num < 10) {
        return 1;
    } else {
        return 1 + DigitCount(Num / 10);
    }


}


int main() {
    int num;
    int digits;

    cin >> num;
    digits = DigitCount(num);
    cout << digits << endl;
    return 0;
}
