#include <iostream>
using namespace std;

class Person {
public:
    Person() {
        cout << "Person Constructor\n";
    }

    virtual void role() = 0;   

    virtual ~Person() {        
        cout << "Person Destructor\n";
    }
};


class Student : public Person {
protected:
    int marks;

public:
    Student(int m) {
        marks = m;
        cout << "Student Constructor\n";
    }

    void role() override {    
        cout << "I am a Student\n";
    }

    void showMarks() {
        cout << "Marks: " << this->marks << endl; 
    }

    ~Student() {
        cout << "Student Destructor\n";
    }
};


class Teacher : public Person {
public:
    Teacher() {
        cout << "Teacher Constructor\n";
    }

    void role() override {
        cout << "I am a Teacher\n";
    }

    ~Teacher() {
        cout << "Teacher Destructor\n";
    }
};


class Sports {
public:
    Sports() {
        cout << "Sports Constructor\n";
    }

    void play() {
        cout << "Playing Sports\n";
    }

    ~Sports() {
        cout << "Sports Destructor\n";
    }
};


class Athlete : public Student, public Sports {
public:
    Athlete(int m) : Student(m) {
        cout << "Athlete Constructor\n";
    }

    void role() override {
        cout << "I am an Athlete\n";
    }

    ~Athlete() {
        cout << "Athlete Destructor\n";
    }
};

int main() {

    cout << "---- Dynamic Binding Example ----\n";
    Person* p = new Student(90);  
    p->role();                    
    delete p;

    cout << "\n---- Hybrid Inheritance Example ----\n";
    Athlete a(85);
    a.role();
    a.showMarks();
    a.play();

    return 0;
}