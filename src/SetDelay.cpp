#include "SetDelay.h"

void Delay::start() {

    _start = millis();

}

void Delay::reset() {
    start();
}

bool Delay::done() const {

    return (millis() - _start) >= _interval;
    
}