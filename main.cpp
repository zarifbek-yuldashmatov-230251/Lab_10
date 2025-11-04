#include <iostream>
using namespace std;

class Instrument {
    protected:
    string name;
    string type;
public:
    Instrument(string name, string type) : name(name), type(type) {
    }
    virtual void play()  = 0;
};
class Guitar : public Instrument {
private:
    int strings;
public:
    Guitar(string name, string type, int strings) : Instrument(name, type), strings(strings) {
    }
    void play() override{
        cout<<"Strumming a guitar with "<<strings<<" strings.\n";
    }
};

class Drum : public Instrument {
    private:
    double diameter;
public:
    Drum(string name, string type, int strings) : Instrument(name, type), diameter(strings) {}
    void play() override {
       cout<<"Beating a drum of diameter " <<diameter<<" cm.\n";
    }
};

class Flute: public Instrument {
    private:
    string material;
    public:
    Flute(string name, string type, string material) : Instrument(name, type), material(material) {}
    void play() override {
        cout<<"Blowing a flute made of "<< material<< ".";
    }
};

class MusicRecord {
private:
    string title;
    int duration;
public:
    MusicRecord() {
        title = "None";
        duration = 0;
    }
    MusicRecord(string title, int duration) : title(title), duration(duration) {}
   MusicRecord(MusicRecord& other) {
        cout<<"Copy constructor worked\n";
        title = other.title;
        duration = other.duration;
    }
    MusicRecord& operator=(MusicRecord& other) {
        if (this != &other) {
            title = other.title;
            duration = other.duration;
            cout<<"Assignment operator worked\n";
        }
        return *this;
    }
    void display() {
        cout<<"Title: "<<title<<endl;
        cout<<"Duration: "<<duration<<endl;
    }
};


int main() {

    MusicRecord r1("Bohemian Rhapsody", 354);
    MusicRecord r2 = r1;
    MusicRecord r3;
    r3 = r1;
    r1.display();
    r2.display();
    r3.display();

    return 0;
}