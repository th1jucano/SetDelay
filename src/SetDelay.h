#ifndef SET_DELAY_H
#define SET_DELAY_H

#include <Arduino.h>


class Delay {

public:
    explicit Delay(unsigned long intervalMs) : _interval(intervalMs), _start(0){}

    void start();
    void reset();
    bool done() const;

private:
    unsigned long _interval;
    unsigned long _start;
};

#endif // SET_DELAY_H

