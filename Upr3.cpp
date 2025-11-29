//#include <iostream>
//#include <locale>
//using namespace std;
//
//class Distance {
//private:
//    int meters;
//
//public:
//    Distance(int m = 0) {
//        if (m > 10000000) m = 10000000;
//        meters = m;
//    }
//
//    Distance addDistance(const Distance& other) const {
//        int sum = meters + other.meters;
//        if (sum > 10000000) sum = 10000000;
//        return Distance(sum);
//    }
//
//    void show() const {
//        cout << "Дистанция: " << meters << " м" << endl;
//    }
//};
//
//int main() {
//    setlocale(LC_ALL, "Russian");
//
//    Distance d1(8000000);
//    Distance d2(5000000);
//
//    Distance d3 = d1.addDistance(d2);
//    d3.show();
//}
