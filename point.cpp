
//libraries
#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;


//declaring class
class Point {
    double x, y;

public:
    Point(double xCord = 0.0, double yCord = 0.0) : x(xCord), y(yCord) {}


    //main operators
    double operator-(const Point& p) const { return sqrt(pow(p.x - x, 2) + pow(p.y - y, 2)); }
    bool operator==(const Point& p) const { return x == p.x && y == p.y; }
    bool operator!=(const Point& p) const { return !(*this == p); }
    Point operator/(const Point& p) const { return Point((x + p.x) / 2, (y + p.y) / 2); }


   //additional operators(part 2)
    Point& operator++() { ++x; return *this; }     
    Point operator++(int) { Point t = *this; y++; return t; }  
    Point& operator--() { --x; return *this; }       
    Point operator--(int) { Point t = *this; y--; return t; }  


    //for p1
    double& operator[](int ind) {
        if (ind == 0) return x;
        if (ind == 1) return y;
        throw out_of_range("Index need to be 0 or 1");
    }

    //for printing the points
    void writeTo(ostream& ostr) const { ostr << "(" << x << ", " << y << ")"; }
    void readFrom(istream& istr)  { istr >> x >> y; }

};

//operator overload for making printing work
ostream& operator<<(ostream& ostr, const Point& p) { p.writeTo(ostr); return ostr; }
istream& operator>>(istream& istr, Point& p) { p.readFrom(istr); return istr; }


//main function where everything is happening
int main() {
    
    cout << fixed << setprecision(3);
    Point p1(3.2, 9.8);
    Point p2(5.5, -1.2);


    cout << "Distance: " << (p1 - p2) << endl;
    cout << "False: " << (p1 == p2) << endl;
    cout << "True: " << (p1 != p2) << endl;
    cout << "Midpoint: " << (p1 / p2) << endl;

    ++p1; p1++; --p1; p1--;
    cout << "++ and --: " << p1 << endl;
    cout << "p1[0]: " << p1[0] << " p1[1]: " << p1[1] << endl;

    Point p3;
    cout << "Enter points (x y): ";
    cin >> p3;
    cout << "Values are: " << p3 << endl;
}
