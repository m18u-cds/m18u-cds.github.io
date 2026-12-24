#include "ofApp.h"

//--------------------------------------------------------------
void ofApp::setup(){
    ofBackground(255, 255, 255);    // 背景色を設定

    counter = 0;

    bSmooth = false;
}

//--------------------------------------------------------------
void ofApp::update(){
    counter = counter + 0.033f;
}

//--------------------------------------------------------------
void ofApp::draw(){

    // アニメーションする円
	ofSetColor(255, 130, 0);
	float radius = 50 + 10 * sin(counter);
	ofFill();
	ofDrawCircle(100, 400, radius);

	ofNoFill();
	ofSetHexColor(0xCCCCCC);
	ofDrawCircle(100, 400, 80);

	ofSetHexColor(0x000000);
	ofDrawBitmapString("circle", 75, 500);


    // 長方形をランダムに描画
	ofFill();
	for (int i=0; i<200; i++) {
		ofSetColor((int)ofRandom(0, 255), (int)ofRandom(0, 255), (int)ofRandom(0, 255));
		ofDrawRectangle(ofRandom(250, 350), ofRandom(350, 450), ofRandom(10, 20), ofRandom(10, 20));
	}
	ofSetHexColor(0x000000);
	ofDrawBitmapString("rectangles", 275, 500);


    // 透明度のアニメーション
	ofSetHexColor(0x00FF33);
	ofDrawRectangle(400, 350, 100, 100);
	ofEnableAlphaBlending();
	ofSetColor(255, 0, 0, 127);
	ofDrawRectangle(450, 430, 100, 33);
	ofSetColor(255, 0, 0, (int)(counter * 10.0f) % 255);
	ofDrawRectangle(450, 370, 100, 33);
	ofDisableAlphaBlending();

	ofSetHexColor(0x000000);
	ofDrawBitmapString("transparency", 410, 500);


    // 斜線を引く
    ofSetHexColor(0xFF0000);
	for (int i = 0; i < 20; i++){
		ofDrawLine(600,300 + (i*5),800, 250 + (i*10));
	}

	ofSetHexColor(0x000000);
	ofDrawBitmapString("lines\npress 's' to toggle smoothness", 600,500);
}

//--------------------------------------------------------------
void ofApp::keyPressed(int key){
    // s キーで、アンチエイリアシングの on/off を切り替える。
	if (key == 's'){
		bSmooth = !bSmooth;
        if (bSmooth){
            ofEnableAntiAliasing(); 
        }else{
            ofDisableAntiAliasing(); 
        }
	}

}

//--------------------------------------------------------------
void ofApp::keyReleased(int key){

}

//--------------------------------------------------------------
void ofApp::mouseMoved(int x, int y){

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