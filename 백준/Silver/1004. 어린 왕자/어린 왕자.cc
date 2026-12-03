#include <iostream>
using namespace std;

int main() {
    int T;
    cin >> T;
    while (T--) {
        int x1, y1, x2, y2, n;
        cin >> x1 >> y1 >> x2 >> y2 >> n;
        int count = 0;
        while (n--) {
            int cx, cy, r;
            cin >> cx >> cy >> r;
            bool in1 = (x1 - cx) * (x1 - cx) + (y1 - cy) * (y1 - cy) < r * r;
            bool in2 = (x2 - cx) * (x2 - cx) + (y2 - cy) * (y2 - cy) < r * r;
            if (in1 != in2) count++;
        }
        cout << count << '\n';
    }
    return 0;
}
