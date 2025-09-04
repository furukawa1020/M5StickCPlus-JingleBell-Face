# M5StickCPlus ジングルベル顔アニメーション

## プロジェクト概要
このプロジェクトは、M5StickCPlus（小型IoTデバイス）を使って「ジングルベル」のメロディを再生しながら、液晶画面上に顔のアニメーションを表示するArduinoスケッチです。音楽と連動して顔の表情が変化し、視覚と聴覚の両方で楽しめる作品です。

## ファイル構成

### sketch_nov2f.ino
- M5StickCPlusライブラリを使用。
- ジングルベルのメロディと音符の長さを配列で定義。
- `setup()`でデバイス初期化・画面設定。
- `loop()`でメロディを再生しながら顔アニメーションを交互に描画。
- `drawFace(bool alternate)`で顔の表情（目・口）を切り替え。

#### 詳細
- `melodyJingleBells`：ジングルベルの音階（周波数）配列。
- `noteDurationsJingleBells`：各音符の長さ（分母が大きいほど短い）。
- `setup()`：M5StickCPlusの初期化、画面回転、背景色設定。
- `loop()`：メロディ配列を順に再生し、顔の表情を交互に切り替え。
- `drawFace()`：目と口の描画。alternateがtrueなら目を表示・口を開く、falseなら目を消し・口を閉じる。

## コミット文（3行要約）
- M5StickCPlusでジングルベルのメロディを再生
- 音楽に合わせて顔アニメーションを液晶に表示
- Arduinoスケッチとして全機能を1ファイルに実装

## 推奨リポジトリ名
M5StickCPlus-JingleBell-Face
