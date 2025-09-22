#include <iostream>
using namespace std;

/*A
int main() {
    int a = 78;        // exam 1
    int b = 85;        // exam 2
    int c = 92;        // exam 3
    //int tmp = a;       // <-- suspicious      //redundancies
    //int total = 0;
    //total = a + b + c;
    //double avg;        // <-- declared early, uninitialised
    //avg = total / 3.0;
	int avg = (a + b + c) / 3.0; // <-- better
    bool t = true;     // <-- defaulted, then overwritten
    if (avg < 50.0) { t = false; }
    cout << "Average: " << avg << "  passed? " << (t ? "yes" : "no") << endl;
    return 0;
}
*/

/*B
const int x = 40; const int y = 60; const int z = x + y; //x->leftScore, y->rightScore, z->sum, a1->average, f->passed
const double a1 = z / 2.0; // average?
const bool f = a1 > 50.0;  // pass flag?
*/

/*C
double average;     //1.nothing can be const, 2.double sum,cout << sum / n, 3.protect n
int n; cin >> n;
int sum = 0;
for (int i = 0; i < n; ++i) {
    int v; cin >> v;
    sum += v;
}
//average = sum / static_cast<double>(n);
cout << "Average: " << average << "\n";
*/

//D
int main() {
    int maxVal;            // <-- uninitialised
    int minVal; //new
    int count; cin >> count;
    for (int i = 0; i < count; ++i) {
        int val; cin >> val;

        if (i == 0) { //new
            maxVal = val; //new
            minVal = val; //new
        }

        if (val > maxVal)  // compare against garbage on first iteration
            maxVal = val;
    }
    std::cout << "Max: " << maxVal << "\n";
    std::cout << "Min: " << minVal << "\n"; //new
}

//E   n==0 avg=0, n<0 error/return 0