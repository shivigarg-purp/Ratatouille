#include "ofApp.h"

int randomint(int min, int max) {
    return std::rand() % (max - min + 1) + min;
}

const int windowWidth = 500;

//--------------------------------------------------------------
Cell::Cell(int cellnumber) {
      this->cellnumber = cellnumber;
      this->originalX = (this->cellnumber % 3) * (windowWidth / 3) + windowWidth / 6;
      this->originalY = std::floor(this->cellnumber / 3) * (windowWidth / 3) + windowWidth / 6;
      this->hop();
}

void Cell::hop(){

  // Hopping where to draw
    int hopDistance = 30;
    int xHop = randomint(-1 * hopDistance, hopDistance);
    this->x = this->originalX + xHop;
    int yHop = randomint(-1 * hopDistance, hopDistance);
    this->y = this->originalY + yHop;

    // Hopping what color to draw
    ofColor c1 = ofColor::darkOrange;
    ofColor c2 = ofColor::darkRed;
    ofColor c3 = ofColor::orange;
    ofColor c4 = ofColor::darkGreen;
    ofColor c5 = ofColor::red;
    ofColor colors[] = {c1, c2, c3, c4, c5};
    int randomIndex = randomint(0, 4);
    this->c = colors[randomIndex];

    // Hopping what size to draw
    this->circleSize = randomint(10, 35);
}

void Cell::draw(){
     ofSetColor(this->c);
     ofDrawCircle(this->x, this->y, this->circleSize);
}

void ofApp::draw(){
  ofSetColor(ofColor::white);
  ofSetLineWidth(1.0);
  ofDrawLine(windowWidth / 3, 0, windowWidth / 3, windowWidth);
  ofDrawLine((windowWidth * 2) / 3, 0, (windowWidth * 2) / 3, windowWidth);
  ofDrawLine(0, windowWidth / 3, windowWidth, windowWidth / 3);
  ofDrawLine(0, (windowWidth * 2) / 3, windowWidth, (windowWidth * 2) / 3);
  
  for (int i = 0; i < 9; i += 1) 
  {
    Cell cell = cellArray[i];
    cell.hop(); // hop before drawing, since we get a 'copy' of the cell, not a reference to it. If we don't hop before drawing, the cell will always be drawn in the same place.
    cell.draw();
  }  
}

//--------------------------------------------------------------

void ofApp::setup(){
  ofSetFrameRate(2);
  ofSetBackgroundAuto(false);

  ofSetWindowShape(windowWidth, windowWidth);

  for (int i = 0; i < 9; i += 1) 
  {
    Cell c(i);
    cellArray.push_back(c);
  }
}

//--------------------------------------------------------------

void ofApp::update(){

}

//--------------------------------------------------------------

void ofApp::exit(){

}

//--------------------------------------------------------------
void ofApp::keyPressed(int key){

}

//--------------------------------------------------------------
void ofApp::keyReleased(int key){

}

//--------------------------------------------------------------
void ofApp::mouseMoved(int x, int y ){

}

//--------------------------------------------------------------
void ofApp::mouseDragged(int x, int y, int button){

}

//--------------------------------------------------------------
void ofApp::mousePressed(int x, int y, int button){

}

//--------------------------------------------------------------
void ofApp::mouseReleased(int x, int y, int button){

}

//--------------------------------------------------------------
void ofApp::mouseScrolled(int x, int y, float scrollX, float scrollY){

}

//--------------------------------------------------------------
void ofApp::mouseEntered(int x, int y){

}

//--------------------------------------------------------------
void ofApp::mouseExited(int x, int y){

}

//--------------------------------------------------------------
void ofApp::windowResized(int w, int h){

}

//--------------------------------------------------------------
void ofApp::gotMessage(ofMessage msg){

}

//--------------------------------------------------------------
void ofApp::dragEvent(ofDragInfo dragInfo){ 

}
