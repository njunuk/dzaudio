using namespace std;
#include <iostream>

class audio {
public:
    virtual void play() {
        cout << "empty" << endl;
    };
};

class song : public audio {
private:
    string title;
    string artist;
public:
    song(string a, string t) {
        artist = a;
        title = t;
    }

    void play() {
        cout << "now playing: " << title << " by: " << artist << endl;
    }
};

class podcast : public audio {
private:
    string topic;
    string host;
public:
    podcast(string t, string h) {
        topic = t;
        host = h;
    }

    void play() {
        cout << "now playing podcast on: " << topic << " hosted by: " << host << endl;
    }
};

class audiobook : public audio {
private:
    string book;
    string author;
    string voice;
public:
    audiobook(string b, string a, string v) {
        book = b;
        author = a;
        voice = v;
    }

    void play() {
        cout << "now playing audibook: " << book << " by: " << author << " voiced by: " << voice << endl;
    }
};

int main()
{
    int c = 0;
    cout << "1 - audibook, 2 - song, 3 - podcast: ";
    cin >> c;
    if (c == 1) {
        string a; 
        string b;
        string v;
        cout << "author: ";
        cin >> a;
        cout << "book: ";
        cin >> b;
        cout << "voice: ";
        cin >> v;
        audiobook aa = audiobook(b, a, v);
        aa.play();
    }
    if (c == 2) {
        string a;
        string t;
        cout << "artist: ";
        cin >> a;
        cout << "title: ";
        cin >> t;
        song s = song(a, t);
        s.play();
    }
    if (c == 3) {
        string h;
        string t;
        cout << "host: ";
        cin >> h;
        cout << "topic: ";
        cin >> t;
        song p = song(t, h);
        p.play();
    }
}
