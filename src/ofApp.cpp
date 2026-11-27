#include "ofApp.h"

int randomint(int min, int max) {
    return std::rand() % (max - min + 1) + min;
}
//--------------------------------------------------------------
void ofApp::setup(){
  ofSetBackgroundAuto(false);

// createCanvas(500, 500);
// background(0);
// frameRate(32);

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
Cell::Cell(int cellnumber) {
      this->cellnumber = cellnumber;
      this->originalX = (this->cellnumber % 3) * (500 / 3) + 500 / 6;
      this->originalY = std::floor(this->cellnumber / 3) * (500 / 3) + 500 / 6;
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
    ofColor c1 = ofColor::crimson;
    ofColor c2 = ofColor::cornflowerBlue;
    ofColor c3 = ofColor::yellowGreen;
    ofColor colors[] = {c1, c2, c3};
    int randomIndex = randomint(0, 2);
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
  ofSetLineWidth(2.0);
  ofDrawLine(500 / 3, 0, 500 / 3, 500);
  ofDrawLine((500 * 2) / 3, 0, (500 * 2) / 3, 500);
  ofDrawLine(0, 500 / 3, 500, 500 / 3);
  ofDrawLine(0, (500 * 2) / 3, 500, (500 * 2) / 3);
 // stroke("#fae");
 // strokeWeight(5);
  //triangle(x, 150, x, 180, y, 165);
  x = x + speed;
  y = y + speed;
  if (y > 500 || x < 0) {
    speed = speed * -1;
  }
  
  //strokeWeight(floor(random(75)));
  int cellnumber = randomint(0, 9);
  Cell cell = cellArray[cellnumber];
  cell.draw();
  cell.hop();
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
