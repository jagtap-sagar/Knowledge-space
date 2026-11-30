#include <iostream>
#include <string>
#include <memory>

using namespace std;

class Foo {
     public:
 // shared_ptr<Foo>partner;
 weak_ptr<Foo>partner;
  Person() {cout<<" \ncreated";}
  ~Person(){cout<<"\n Deleted";}
};

int main() {
   
    shared_ptr<Foo> p1 = make_shared<Foo> ();
    shared_ptr<Foo> p2 = make_shared<Foo> ();
    p1->partner=p2;
    p2->partner=p1;
    std::cout << "End of main\n";
    return 0;
}
