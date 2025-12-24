#include <iostream> 
using namespace std; 
class Coach { 
public: 
    int num; 
    Coach *next, *prev; 
    Coach(int n) { num = n; next = prev = NULL; } 
}; 
int main() { 
    Coach *c1 = new Coach(1); 
    Coach *c2 = new Coach(2); 
    Coach *c3 = new Coach(3); 
    c1->next = c2; 
    c2->prev = c1; 
    c2->next = c3; 
    c3->prev = c2; 
    cout << "Train Forward: "; 
    for (Coach *p = c1; p != NULL; p = p->next) 
        cout << "Coach " << p->num << " "; 
    cout << "\nTrain Backward: "; 
    for (Coach *p = c3; p != NULL; p = p->prev) 
        cout << "Coach " << p->num << " "; 
    return 0; 
}