#include <iostream>

using namespace std;

class Rectangle {
private:
  int lenght;
  int breadht;

public:
  Rectangle() {
    lenght = 0;
    breadht = 0;
  }

  Rectangle(int l, int b) {
    lenght = l;
    breadht = b;
  }

  int area() {
    return (lenght * breadht);
  }

  int perimeter() {
    return 2 * (lenght + breadht);
  }

  void setLenght(int l) {
    lenght = l;
  }

  void setBreadht(int b) {
    breadht = b;
  }

  int getLenght() {
    return lenght;    
  }

  int getBreadht() {
    return breadht;
  }

  ~Rectangle() {
    cout<<"Destructor"<<endl;
  }
};


int main() {
  Rectangle r(10, 5);
  cout<<"Area: "<<r.area()<<endl;
  cout<<"Perimeter: "<<r.perimeter()<<endl;
  return 0;
}
