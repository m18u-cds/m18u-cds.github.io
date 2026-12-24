#include "ofApp.h"

//--------------------------------------------------------------
void ofApp::setup(){
    ofSetCircleResolution(64);  // 円の解像度を設定

    ofSetWindowTitle("My Window");  // ウィンドウのタイトル

    ofBackground(31, 31, 31);    // 背景色を設定

    ofEnableAlphaBlending();    // アルファブレンディングを有効にする

}

//--------------------------------------------------------------
void ofApp::update(){

}

//--------------------------------------------------------------
void ofApp::draw(){
    // 図形を描く
    // ofDrawLine(100, 100, 400, 300);    // 線分を描く
    // ofDrawRectangle(200, 100, 150, 100);    // 長方形を描く
    // ofDrawCircle(500, 200, 80);    // 円を描く
    // ofDrawEllipse(250, 300, 200, 100);    // 楕円を描く
    // ofDrawTriangle(700, 100, 600, 250, 750, 300);    // 三角形を描く


    // 描画色を設定する
    // ofSetColor(230, 230, 230);    // 描画色を設定
    // ofDrawLine(100, 100, 700, 450);    // 線分を描く
    // ofSetColor(230, 165, 21);    // 描画色を設定
    // ofDrawRectangle(200, 100, 300, 200);    // 長方形を描く
    // ofSetColor(135, 206, 250);    // 描画色を設定
    // ofDrawCircle(550, 200, 160);    // 円を描く
    // ofSetColor(35, 250, 150);    // 描画色を設定
    // ofDrawEllipse(300, 300, 400, 200);    // 楕円を描く
    // ofSetColor(220, 30, 30);    // 描画色を設定
    // ofDrawTriangle(550, 150, 300, 350, 700, 500);    // 三角形を描く


    // 半透明な色を表現する
    ofSetColor(230, 230, 230, 127);    // 描画色を設定
    ofDrawLine(100, 100, 700, 450);    // 線分を描く
    ofSetColor(230, 165, 21, 127);    // 描画色を設定
    ofDrawRectangle(200, 100, 300, 200);    // 長方形を描く
    ofSetColor(135, 206, 250, 127);    // 描画色を設定
    ofDrawCircle(550, 200, 160);    // 円を描く
    ofSetColor(35, 250, 150, 127);    // 描画色を設定
    ofDrawEllipse(300, 300, 400, 200);    // 楕円を描く
    ofSetColor(220, 30, 30, 127);    // 描画色を設定
    ofDrawTriangle(550, 150, 300, 350, 700, 500);    // 三角形を描く


    // マウスの位置座標
    ofSetColor(220, 0, 0);    // 描画色を設定
    ofDrawCircle(mouseX, mouseY, 100);    // マウスの位置が中心の円を描く


    // スクリーンの幅と高さ
    // ofNoFill();
    // ofDrawCircle(ofGetWidth()/2, ofGetHeight()/2, min(ofGetWidth(), ofGetHeight())/4);    // ウィンドウの中央に円を描く
    // ofDrawLine(0, 0, ofGetWidth(), ofGetHeight());
    // ofDrawLine(0, ofGetHeight(), ofGetWidth(), 0);
    // ofFill();


    // 文字列を表示
    // ofDrawBitmapString("Hello World!", 300, 200);


}

//--------------------------------------------------------------
void ofApp::keyPressed(int key){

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