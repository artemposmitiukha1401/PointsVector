#include <iostream>
#include <algorithm>

class Point {
    int x;
    int y;
    char s;

public:
    Point()
    {
        x = 0;
        y = 0;
        s = 'A';
    }
    Point(char z, int a, int b)
    {
        s = z;
        x = a;
        y = b;
    }

    void Print()
    {
        std::cout << s << "-> X: " << x << "\tY: " << y << std::    endl;
    }
    void Init(char t, int _x, int _y)
    {
        s = t;
        x = _x;
        y = _y;
    }

    void SetSymbol(char syn)
    {
        s = syn;
    }
    char GetSymbol()
    {
        return s;
    }

    void SetS(const char s) { this->s = s; }
    void SetX(const int x) { this->x = x; }
    void SetY(const int y) { this->y = y; }
    int GetX() const { return x; }
    int GetY() const { return y; }
    char GetS() const { return s; }

    Point Sum(const Point &a) const {
        Point result{'R', x + a.x, y + a.y};
        return result;
    }
    Point operator+(const Point &a) const {
        Point result{'R', x + a.x, y + a.y};
        return result;
    }
    Point operator+(const int& a) const {
        Point result{'R', x + a, y + a};
        return result;
    }
    Point operator-(const Point &a) const {
        Point result{'R', x - a.x, y - a.y};
        return result;
    }
    Point operator-(const int& a) const {
        Point result{'R', x - a, y -  a};
        return result;
    }
    bool operator == (Point& b) const {
        if (x == b.x && y == b.y) return true;
        return false;
    }
    bool operator != (Point& b) const {
        if (x != b.x || y != b.y) return true;
        return false;
    }
    bool operator > (Point& b) const {
        if (x > b.x && y > b.y) return true;
        return false;
    }
    bool operator < (Point& b) const {
        if (x < b.x && y < b.y) return true;
        return false;
    }
    bool operator >= (Point& b) const {
        if (x >= b.x && y >= b.y) return true;
        return false;
    }
    bool operator <= (Point& b) const {
        if (x <= b.x && y <= b.y) return true;
        return false;
    }
    Point& operator++(){
        x += 10;
        y += 10;
        return *this;
    }
    Point operator++(int){
        Point temp = *this;
        x += 10;
        y += 10;
        return temp;
    }
    Point& operator--(){
        x -= 10;
        y -= 10;
        return *this;
    }
    bool operator<(const Point &b) const {
        if (x < b.x && y < b.y) return true;
    }

    int operator() () const {
        return x + y;
    };
    void operator() (int a, int b);

    Point operator+=(int a) {
        x += a;
        y += a;
        return *this;
    }

    Point operator-=(int a) {
        x -= a;
        y -= a;
        return *this;
    }

    Point operator*=(int a) {
        x *= a;
        y *= a;
        return *this;
    }
    Point operator/=(int a) {
        x /= a;
        y /= a;
        return *this;
    }


    Point operator+=(const Point& b) {
        x += b.x;
        y += b.y;
        return *this;
    }

    Point operator-=(const Point& b) {
        x -= b.x;
        y -= b.y;
        return *this;
    }

    Point operator/=(const Point& b) {
        x /= b.x;
        y /= b.y;
        return *this;
    }

    Point operator*=(const Point& b) {
        x *= b.x;
        y *= b.y;
        return *this;
    }
};

Point operator+(const int a, const Point& b) {
    Point p{b.GetS(), b.GetX() + a, b.GetY() + a};
    return p;
}

Point operator--(Point& b) {
    b.SetX(b.GetX() - 1);
    b.SetY(b.GetY() - 1);
    return b;
}


Point operator--(Point& b, int) {
    Point temp{b.GetS(), b.GetX(), b.GetY()};
    b.SetX(b.GetX() - 1);
    b.SetY(b.GetY() - 1);
    return b;
}

Point operator+= (Point & a, int b)
{
    a.SetX(a.GetX() + b);
    a.SetY(a.GetY() + b);

    return a;
}


Point operator-= (Point & a, int b)
{
    a.SetX(a.GetX() - b);
    a.SetY(a.GetY() - b);

    return a;
}

std::ostream& operator<<(std::ostream& os, const Point& a) {
    os << a.GetS() << "\t" << a.GetX() << "\t" << a.GetY();
    return os;
}


int GenerateInt(){ return 1 + rand() % 100; }
int main() {
    srand(time(NULL));

    const char uppercase[26] = {
        'A','B','C','D','E','F','G','H','I','J','K','L','M',
        'N','O','P','Q','R','S','T','U','V','W','X','Y','Z'
    };

    std::vector<Point> points(10);

    for (auto it = points.begin(); it != points.end(); ++it) {
        it->SetSymbol(uppercase[rand() % 26]);
        it->SetX(GenerateInt());
        it->SetY(GenerateInt());

        std::cout << *it << std::endl;
    }

}


