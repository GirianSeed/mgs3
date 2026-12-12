#ifndef __MGS3_STRCODE_H__
#define __MGS3_STRCODE_H__

/*---------------------------------------------------------------------------*/

#define GCX_scenerio            0x00180720  // GV_StrCode("scenerio")

/* system/libgcl/basic.c */
#define CMD_if                  0x00000d86  // GV_StrCode("if")
#define CMD_switch              0x00a65db5  // GV_StrCode("switch")
#define CMD_eval                0x0034648c  // GV_StrCode("eval")
#define CMD_call                0x003311ec  // GV_StrCode("call")
#define CMD_return              0x008be398  // GV_StrCode("return")
#define CMD_print               0x003ab23b  // GV_StrCode("print")

/* game/script.c */
#define CMD_load                0x0037c884  // GV_StrCode("load") LoadCmd
#define CMD_command             0x00082bc9  // GV_StrCode("command") CommandCmd
#define CMD_chara               0x006592a7  // GV_StrCode("chara") CharaCmd
#define CMD_restart             0x006bb005  // GV_StrCode("restart") RestartCmd
#define CMD_trap                0x003bd490  // GV_StrCode("trap") GM_TrapCommand
#define CMD_mesg                0x003822c7  // GV_StrCode("mesg") MesgCmd
#define CMD_rapid_mesg          0x00ccbde3  // GV_StrCode("rapid_mesg") RMesgCmd

#if 0
/*---------------------------------------------------------------------------*/
// NOTE: Some function names were taken from MGS4 (2006.09.07 builds).
// Additional NewChara function names exist in MGS3's binaries, but not all
// have been added yet.
//
//  +---------------> METAL GEAR SOLID 3: TRIAL VERSION
//  | +-------------> METAL GEAR SOLID 3: SNAKE EATER
//  | | +-----------> METAL GEAR SOLID 3: SUBSISTENCE
//  | | |  +-----------> DISC 1: SUBSISTENCE
//  | | |  | +---------> DISC 2: PERSISTENCE
//  | | |  | | +-------> DISC 3: EXISTENCE
//  | | |  | | | +-----> METAL GEAR ONLINE
//  v v v  v v v v
/*------------------*/
/*  - O O (1 2 - N) */  0x00001846  // GV_StrCode("紙") NewYMPaper
/*  - O O (1 - - N) */  0x000018e3  // GV_StrCode("雪") NewSnow
/*  O O O (1 - - -) */  0x00001933  // GV_StrCode("蝶") NewButterFly
/*  - O O (1 2 - N) */  0x00003d59  // GV_StrCode("ステージ環境time") COM_GetStageEnvironmentTime
/*  - O O (1 - - -) */  0x000063ab  // GV_StrCode("カイルMOVIE再生") NewKyleOpMpegPssMovieStr
/*  - O O (1 2 - -) */  0x00009c13  // GV_StrCode("川のベース水流") NewRiverbBase_Gcl
/*  - O O (1 2 - -) */  0x00019a53  // GV_StrCode("cos") NewGclCos
/*  - O O (1 2 - -) */  0x0001d98e  // GV_StrCode("sin") NewGclSin
/*  - O O (1 - - -) */  0x0002a797  // COM_ClearWalkEvaHidingPlace
/*  - O O (1 - - -) */  0x0002c078  // GV_StrCode("滝用歪みプリム") NewWaterFall_s151a
/*  - - O (- - - N) */  0x0002e075  // GV_StrCode("ＤＮＡＳ改変発動") COM_TriggerDnasTamperResponse
/*  - O O (1 - - -) */  0x00030464  // GV_StrCode("メインメニュー設定") COM_SetMainMenu
/*  - O O (1 - - -) */  0x00036a1d  // GV_StrCode("飛行機内オセロット") NewOCE_211
/*  - O O (1 - - -) */  0x000406a2  // GV_StrCode("照明弾したかチェック") COM_HasAppuiBaseLaunchedFlare
/*  - - O (- 2 3 -) */  0x0004b093  // GV_StrCode("メニューマン開始") COM_StartMenuMan
/*  - - O (1 2 - N) */  0x0004effa  // GV_StrCode("平行カメラ真後ろ設定") COM_SetParallelCameraBehind
/*  O O O (1 2 3 N) */  0x00053da0  // GV_StrCode("変数初期化") NewGclVarClear
/*  - O O (1 - - -) */  0x0005e0ab  // GV_StrCode("雨波紋マネージャー") NewRainWaveManager
/*  O O O (1 2 - N) */  0x00061ade  // GV_StrCode("カメラ") NewCamera
/*  - O O (1 - - -) */  0x00069104  // GV_StrCode("敵兵メモリー読み取り") ENEMEM_GclGet
/*  - O O (1 2 - N) */  0x0006b8cb  // GV_StrCode("弾痕カラー設定") COM_SetBulletMarkColors
/*  - O O (1 2 - -) */  0x0006bdf6  // GV_StrCode("マーコール") NewMak
/*  - O O (1 2 - -) */  0x0006ee2c  // GV_StrCode("ＮＰＣジ・エンド") NewNPCTheEnd
/*  - O O (1 - - -) */  0x0006fb39  // GV_StrCode("カイルOPマネージャ") NewKyleOP_ManagerProg
/*  - O O (1 2 - -) */  0x00070a7d  // GV_StrCode("雨が降らないバンダリ") COM_SetRainExclusionBox
/*  O O O (1 2 - N) */  0x0007cda7  // GV_StrCode("跳弾カラー設定") COM_SetRicochetEffectColors
/*  O O O (1 - - -) */  0x00087298  // GV_StrCode("プレイヤーつり橋プラグイン起動") PL_COM_StartBridgePlugin
/*  O O O (1 2 - N) */  0x0008ed2e  // GV_StrCode("マガジン管理マネージャー") NewThrowMagazineWithNum_Gcl
/*  - O O (1 2 - -) */  0x00094a4c  // GV_StrCode("猿セーブ") NewSaveApe
/*  - - O (- - - N) */  0x0009a1a8  // GV_StrCode("オンラインアイテムマネージャ") NewOnlineItemMan
/*  - O O (1 - - -) */  0x0009c882  // GV_StrCode("研究員登録101シェイプアップ") COM_RegisterResearcher_s101a
/*  O O O (1 2 - -) */  0x000a06c7  // GV_StrCode("ユニットコマンダー") NewUnitCommander
/*  - O O (1 2 - -) */  0x000a3e0b  // GV_StrCode("ドア状態取得") COM_DoorGetLockStatus
/*  - - O (1 2 - N) */  0x000b17f8  // GV_StrCode("平行カメラ") NewParallelCameraGCL
/*  O O O (1 2 - -) */  0x000b56f4  // GV_StrCode("仮死チェック") PL_COM_GetPlayerStatusFakeDeath
/*  - O O (1 2 - -) */  0x000bf5f2  // GV_StrCode("クリアリング設定") COM_SetClearingData
/*  - O O (1 2 - -) */  0x000c4faf  // GV_StrCode("メモカステージ名") COM_SetMemoryCardStageNames
/*  - O O (1 2 - -) */  0x000c7ada  // GV_StrCode("ルート戦闘敵兵") NewRouteEnemy
/*  O O O (1 2 - N) */  0x000c7f0e  // GV_StrCode("遠景モデル設置") NewFarSceneModelSet
/*  - O O (1 2 - -) */  0x000c942e  // GV_StrCode("雨の強さ変更") COM_ChangeRainIntensity
/*  - O O (1 - - -) */  0x000cd3af  // GV_StrCode("スペシャルモード設定") COM_SetSpecialMode
/*  - O O (1 2 - -) */  0x000d02fd  // GV_StrCode("鏡面モデル管理") NewMirrorControl
/*  - O O (1 - - -) */  0x000d7c37  // GV_StrCode("敵兵ルート変更") COM_ChangeEnemyRoute
/*  - O O (1 - - -) */  0x000d9578  // GV_StrCode("ＨＩＮＤ２死亡時procセット") COM_SetHind2DeathProc
/*  - O O (1 - - -) */  0x000dcfb6  // GV_StrCode("敵兵警戒ルート変更") COM_ChangeEnemyAlertRoute
/*  - O O (1 - - -) */  0x000dd485  // GV_StrCode("電撃鉄条網") NewStageWireBlitz
/*  - O O (1 - - -) */  0x000e0767  // COM_GetKeyDiscMask
/*  - O O (1 - - -) */  0x000e9f80  // GV_StrCode("プレイヤーカメラズーム") PL_COM_ZoomPlayerCamera
/*  - - O (- - - N) */  0x000f3d40  // GV_StrCode("現在ステージ取得") ComGetCurrentStage
/*  - O O (1 2 - -) */  0x000f47ae  // GV_StrCode("プレイヤー吊り上げ罠プラグイン起動") PL_COM_StartSnarePlugin
/*  - - O (- - - N) */  0x000f6a54  // GV_StrCode("ＵＴＦ８変換テーブル") COM_SetOnlineUtf8Table
/*  O O O (1 2 3 N) */  0x000fa91c  // GV_StrCode("環境音マネージャー") NewAmbientVolume_Gcl
/*  - O O (1 2 - -) */  0x000fdc57  // GV_StrCode("プレイヤー高射砲乗り込み") PL_COM_MountZu23
/*  O O O (1 2 - -) */  0x00103a44  // GV_StrCode("敵兵聴力ＯＦＦ") COM_DisableEnemyHearing
/*  - O O (1 - - -) */  0x0010f943  // GV_StrCode("カイルOPグリッドエフェクト") KyleOP_NewGridEffect
/*  - O O (1 - - -) */  0x0011488e  // GV_StrCode("後方支援基地") NewAppuiBase
/*  O O O (1 2 - N) */  0x0011f61d  // GV_StrCode("弾の着弾管理") NewBulletImpactCtrl
/*  - O O (1 - - -) */  0x00123141  // GV_StrCode("浮遊オブジェ") NewBoat
/*  - O O (1 2 - -) */  0x00127162  // GV_StrCode("正式版タイトル設定") COM_SetTitle
/*  - O - (- - - -) */  0x00127f37  // GV_StrCode("UTF8変換テーブルセット") COM_SetCamoDownloadUtf8Table
/*  O O O (1 2 - -) */  0x00128946  // GV_StrCode("プレイヤー") NewPlayer
/*  - O O (1 2 - -) */  0x0012bd53  // GV_StrCode("雨制御") NewRainManager_a
/*  - O O (1 2 - -) */  0x0013010a  // COM_IsFuryStageOverheated
/*  - O O (1 - - -) */  0x00138004  // NewEquipEveHair
/*  - O O (1 2 - -) */  0x00138a16  // GV_StrCode("シャゴ戦車エフェクト") NewShagoEff2
/*  - O O (1 - - -) */  0x0013e297  // GV_StrCode("ジョニー呼出終了連絡") COM_NotifyJohnnyCallEnd
/*  - - O (- - - N) */  0x001433b7  // GV_StrCode("オンラインプレイヤー梯子") PL_COM_OnlineLadder
/*  - - O (- 2 - -) */  0x00144e5f  // GV_StrCode("ＮＥＴβテスト用タイトル") NewNetBetaTitle
/*  O O O (1 2 - N) */  0x00147784  // GV_StrCode("遠景モデル追加設置") NewFarSceneAddModelSet
/*  - O O (1 2 - -) */  0x0014b909  // GV_StrCode("映りこみ水面範囲指定の変更") COM_SetWaterSurfaceBounds
/*  - O O (1 - - -) */  0x00157ba6  // GV_StrCode("ハインド兵登録") COM_RegisterHindSoldier
/*  O O O (1 2 - -) */  0x0015d3da  // GV_StrCode("ナビ通行可能") COM_AllowNaviPassage
/*  - O O (1 2 - -) */  0x0015dd87  // GV_StrCode("水滴マネージャー２") NewWaterDropManager2
/*  - O O (1 2 - -) */  0x0015fb8b  // COM_WasOcelotBeretKnockedOff
/*  - O O (1 - - -) */  0x0017a281  // GV_StrCode("鉄橋爆弾数取得") COM_GetBridgeBombCount
/*  O O O (1 2 - -) */  0x0018227c  // GV_StrCode("ナビ通行禁止") COM_BlockNaviPassage
/*  - O - (- - - -) */  0x00182ad7  // GV_StrCode("カムフラダウンロード設定") COM_ConfigureCamouflageDownload
/*  - O O (1 2 - -) */  0x00182db4  // GV_StrCode("サイドカーイベント音声管理コマンド") COM_ControlSidecarEventVox
/*  O O O (1 2 - N) */  0x00182f0b  // GV_StrCode("波紋エフェクト起動") COM_StartRippleEffect
/*  O O O (1 2 - -) */  0x0018d40b  // GV_StrCode("字幕制御") NewJimakuControl
/*  - - O (- - - N) */  0x00190342  // PL_COM_ResolveOnlinePlayerSpawn
/*  - O O (1 2 - -) */  0x001922ff  // GV_StrCode("プレイヤーオセロット戦プラグイン起動") PL_COM_StartOcelotBattlePlugin
/*  - O O (1 - - -) */  0x00193292  // GV_StrCode("メモカ猿ステルスチェック結果取得デュエル全クリアスペシャル") COM_GetDuelSpecialClearCount
/*  - O O (1 - - -) */  0x0019608b  // COM_RegisterEnemyTrackingPoints
/*  - O O (1 - - -) */  0x001993d9  // GV_StrCode("敵再発生場所再セット") COM_ChangeEnemyRespawnPoints
/*  - O O (1 2 - N) */  0x0019b364  // GV_StrCode("雑誌マネージャ") NewYMMagazineManager
/*  - O O (1 2 - -) */  0x0019dc5f  // GV_StrCode("プレイヤージ・エンドプラグイン起動") PL_COM_StartTheEndPlugin
/*  - - O (- - 3 -) */  0x001a273a  // GV_StrCode("タイトルＤＩＳＣ３") NewTitleDisc3
/*  - - O (- - - N) */  0x001a7e08  // GV_StrCode("自分のメンバーＩＤ") COM_GetMyMemberId
/*  - O - (- - - -) */  0x001aae5f  // GV_StrCode("StreamStatus") NewStreamStatus
/*  O O O (1 2 - -) */  0x001af92a  // GV_StrCode("レーダー") NewRadar
/*  - O O (1 2 - -) */  0x001ba50e  // GV_StrCode("ペイン方向カメラ角度取得") COM_GetPainCameraAngle
/*  - O O (1 2 3 -) */  0x001c2370  // GV_StrCode("アイテムフェイスペイント設定") GM_COM_InventoryFacePaintEnable
/*  - O O (1 - - -) */  0x001c5d31  // COM_ControlWalkEvaAction
/*  - O O (1 - - -) */  0x001d65f8  // GV_StrCode("鳴子トラップ") NewWiredClapper
/*  - - O (- - - N) */  0x001e226c  // GV_StrCode("現在ルール取得") COM_GetCurrentRule
/*  - O O (1 - - -) */  0x001f119a  // GV_StrCode("エンディング") NewEnding
/*  - - O (- - - N) */  0x001f1ae9  // GV_StrCode("オンライン２Ｄマップ") NewOnline2DMap
/*  O O O (1 2 - N) */  0x0020377d  // GV_StrCode("薬莢管理マネージャー") NewEmptyBrassWithNum_Gcl
/*  O O O (1 2 - -) */  0x002056f8  // GV_StrCode("プレイヤー木の上プラグイン起動") PL_COM_StartTreePlugin
/*  - O O (1 - - -) */  0x0020f5a1  // GV_StrCode("サイドカーイベントＦＰ兵登録") COM_RegisterSidecarEventFPEnemy
/*  - O O (1 2 - -) */  0x002156c2  // GV_StrCode("特殊跳弾カラー設定") COM_SetSpecialRicochetColors
/*  - O O (1 2 - -) */  0x00232853  // GV_StrCode("汎用ターゲットボックス") NewBrkTargetBox
/*  O O O (1 2 - -) */  0x00236330  // GV_StrCode("水面監視") NewChackWaterSurface_Gcl
/*  - O O (1 2 - -) */  0x00240e13  // GV_StrCode("プレイヤージ・エンドゲームオーバー判定") PL_COM_CheckTheEndGameOver
/*  - - O (1 2 - -) */  0x00242db9  // GV_StrCode("平行カメラターン設定") COM_SetParallelCameraTurn
/*  - - O (- - - N) */  0x002431fb  // GV_StrCode("オンラインプレイヤー梯子設定初期化") PL_COM_InitOnlineLadderSettings
/*  - - O (- - - N) */  0x00246285  // GV_StrCode("ヒール麗琥フラグ取得") COM_GetHeelReikoFlag  // Rowdy Reiko (alt-outfit)
/*  - - O (- - - N) */  0x0024b801  // GV_StrCode("ネットワークランダムシード初期化") COM_InitNetworkRandomSeed
/*  - O O (1 - - -) */  0x0025849f  // GV_StrCode("滝壷煙") NewWaterFallSmoke_s151a
/*  O O O (1 2 3 N) */  0x0025e019  // GV_StrCode("ＢＧＭストリーム設定") COM_BgmManagerSetStreamPos
/*  - O O (1 - - -) */  0x00264a32  // GV_StrCode("ソロー") NewBossSorrow
/*  - - O (- - - N) */  0x0027b5ee  // GV_StrCode("オンラインメニューリソース") COM_SetOnlineMenuResources
/*  - O O (1 2 3 -) */  0x00283977  // GV_StrCode("片目主観") NewYMFPVOneEye
/*  - O O (1 - - -) */  0x00289035  // GV_StrCode("ザ・ボスとどめプロック設定") COM_SetTheBossFinishingBlowProc
/*  - - O (- - - N) */  0x0028a0fd  // GV_StrCode("ＲＥＤチームスキン取得") COM_GetRedTeamFaction
/*  - O O (1 2 - N) */  0x00291919  // GV_StrCode("足跡トラップマテリアル指定") FootPrint_Man
/*  - O O (1 2 - -) */  0x00294a42  // GV_StrCode("猿ロード") NewLoadApe
/*  O O O (1 2 - -) */  0x002a5803  // GV_StrCode("敵兵視界ＯＦＦ") COM_DisableEnemyVision
/*  - O O (1 2 - -) */  0x002a89a9  // GV_StrCode("シャゴ戦音声管理") NewShagoBattleVoxManagerSet
/*  - - O (- - - N) */  0x002abfa6  // GV_StrCode("オンラインプレイヤー落下死亡設定") PL_COM_SetOnlineFallDeath
/*  - O O (- 2 - -) */  0x002ac7e3  // GV_StrCode("ピポサル") NewPipoSaru
/*  - O O (1 2 - -) */  0x002ae72c  // GV_StrCode("ケロタン") NewYMKerotan
/*  - O O (1 - - -) */  0x002af8ee  // GV_StrCode("メモカ猿ステルスチェック結果取得全ハイスコア") COM_GetApeAllHighScoreSaveCount  // Banana camo eligibility
/*  O O O (1 2 - N) */  0x002b2336  // GV_StrCode("汎用モデルＵＶアニメーション") NewModelUVAnime_Gcl
/*  O O O (1 2 - N) */  0x002bbe1e  // GV_StrCode("水跳弾エフェクト起動") COM_StartWaterRicochetEffect
/*  - O O (1 - - -) */  0x002c7dbf  // GV_StrCode("櫓兵登録") COM_RegisterWatchtowerSoldier
/*  - O O (1 2 - -) */  0x002cb94b  // GV_StrCode("ＤＵＥＬ現在タイム取得") COM_GetDuelCurrentTime
/*  O O O (1 2 - -) */  0x002cd772  // GV_StrCode("収穫物") NewCrop
/*  - O O (1 2 - -) */  0x002d5509  // GV_StrCode("ザ・ボス残り時間") COM_GetTheBossTimeRemaining
/*  - O O (1 2 - -) */  0x002d8b5c  // GV_StrCode("パーソナル重傷削除") COM_HealWoundsByType
/*  - O O (1 - - -) */  0x002dd63c  // GV_StrCode("プレイヤージ・ソロープラグイン起動") PL_COM_StartTheSorrowPlugin
/*  O O O (1 2 - -) */  0x002e9c03  // GV_StrCode("プレイヤーロッカープラグイン起動") PL_COM_StartLockerPlugin
/*  - - O (- 2 - -) */  0x002f0a89  // GV_StrCode("シークレットスクリーン") NewSecretTheaterScreen
/*  O - - (- - - -) */  0x002fec39  // GV_StrCode("死亡拡がり血") NewDeathBlood
/*  - O O (1 - - -) */  0x00300842  // GV_StrCode("水面関連ＯＦＦ") COM_DisableWaterSurfaceEffect
/*  - O O (1 - - -) */  0x0030aa8c  // GV_StrCode("ＦＰコマンダー") NewFpCommander
/*  - O O (1 2 - -) */  0x0030ca36  // GV_StrCode("オセロット山猫兵コマンダー") NewOceLynxCommander
/*  O O O (1 2 - -) */  0x0030ca90  // GV_StrCode("ＨＱコマンダー") NewHeadQuarterCommander
/*  - O O (1 2 - -) */  0x003120ee  // COM_UpdateOcelotAreaFlags_s023a
/*  - O O (1 2 - -) */  0x00316839  // GV_StrCode("プレイヤー仮死薬禁止セット") PL_COM_SetFakeDeathPillBan
/*  - O O (1 2 - -) */  0x00317ba4  // GV_StrCode("汎用壊れ物非表示") COM_HideGenericBreakable
/*  - O O (1 2 - -) */  0x003190fc  // GV_StrCode("ＮＰＣザ・ボス") NewNPCTheBoss
/*  - O O (1 - - -) */  0x0031b090  // GV_StrCode("ジャックゲージ") NewJackGauge
/*  - O O (1 2 - -) */  0x0031f1c3  // GV_StrCode("パーソナル重傷追加") COM_AddWound
/*  - O O (1 2 - -) */  0x00325c8e  // GV_StrCode("atan") NewGclAtan
/*  O O O (1 2 - N) */  0x00325ee3  // GV_StrCode("樹木リスト初期化") COM_InitTreeList
/*  - - O (- - - N) */  0x0032977d  // GV_StrCode("チーム内通し番号取得") COM_GetTeamMemberIndex
/*  O O O (1 - - -) */  0x0032fb70  // GV_StrCode("StreamStopAll") NewStreamStopAll
/*  - O O (1 2 3 -) */  0x00334080  // GV_StrCode("武器・アイテムリソース値変更") GM_COM_InventorySetResourceValue
/*  - O O (1 2 - -) */  0x00336e1b  // GV_StrCode("StreamSetDsp") NewStreamSetDsp
/*  - O O (- 2 - -) */  0x00339bf8  // GV_StrCode("サルコマンダー") NewSaruCom [Monkey]
/*  O O O (1 - - -) */  0x0033a20f  // GV_StrCode("demo") NewPolygonDemoStart
/*  - O O (1 2 - -) */  0x003465ae  // GV_StrCode("サイドカー搭乗ＥＶＡ") NewSidecarEvaSet
/*  - O O (1 - - -) */  0x00349f5c  // COM_SetSandFlowColor
/*  O O O (1 2 - -) */  0x0035508a  // GV_StrCode("川の音") NewRiverSound_Gcl
/*  - - O (- - 3 -) */  0x00355d54  // GV_StrCode("MOVIE再生の停止") COM_RequestMovieStop
/*  O O O (1 2 - N) */  0x0035a2cf  // GV_StrCode("マップ") NewSetMap
/*  - - O (- - - N) */  0x00367d64  // GV_StrCode("プレイヤーファクトリ登録") PL_COM_RegisterPlayerFactory
/*  O O O (1 2 - -) */  0x0036b6b2  // NewSandFlowMan
/*  - - O (1 - - -) */  0x00370e86  // GV_StrCode("平行カメラ回転範囲制限") COM_ClampParallelCameraAngle
/*  - - O (- - - N) */  0x0037a451  // COM_CheckOnlineSession
/*  - O O (1 2 - -) */  0x0037d96f  // COM_CheckOcelotUnitResponse
/*  - O O (1 2 - -) */  0x0037e71b  // NewAutoControlSideCarSet
/*  - O O (1 - - -) */  0x003874a0  // GV_StrCode("リザルト画面") NewResultScreen
/*  - O O (1 2 - -) */  0x00395ca2  // GV_StrCode("雨が降らないバンダリ無効") COM_DisableRainExclusionBox
/*  - O O (1 - - -) */  0x003981ee  // GV_StrCode("徒歩エヴァ落下用ワープ") COM_WarpWalkEvaForFall
/*  - O O (1 2 3 -) */  0x00398e32  // GV_StrCode("武器・アイテム所持数セーブ") GM_COM_InventorySave
/*  - O O (1 - - -) */  0x0039dd1f  // GV_StrCode("ナビリンク切断") COM_DisconnectNaviLink
/*  - O O (1 - - -) */  0x0039e451  // GV_StrCode("ＨＩＮＤ２壊れエフェクトプラグインセット") COM_SetHind2BreakEffectPlugin
/*  - O O (1 - - -) */  0x0039e4eb  // GV_StrCode("ナビリンク接続") COM_ConnectNaviLink
/*  - - O (- - - N) */  0x003a3347  // GV_StrCode("プレイヤースキン取得") COM_GetPlayerSkin
/*  O O O (1 2 - N) */  0x003a9224  // GV_StrCode("rand") NewRand
/*  - O O (1 2 - -) */  0x003b184b  // GV_StrCode("遠景モデル追加設置パラメータ変更") COM_SetFarSceneAddModelParams
/*  - O O (1 - - -) */  0x003b9ed6  // GV_StrCode("火炎兵登録") COM_RegisterFlameSoldier
/*  - O O (1 - - -) */  0x003baee1  // COM_PrepareJohnnyCellUnlock
/*  - - O (- - - N) */  0x003c1027  // GV_StrCode("ボイスチャット") NewVoiceChat
/*  - O O (1 2 - -) */  0x003c1a5c  // GV_StrCode("カメラ花びら") NewFlowerDust
/*  - O O (1 2 - N) */  0x003c6528  // GV_StrCode("フェイスペイントカモフラ補正") COM_SetFacePaintCamoModifier
/*  - O O (1 2 - N) */  0x003c8494  // GV_StrCode("迷彩服カモフラ補正") COM_SetUniformCamoModifier
/*  - O O (1 - - -) */  0x003d7a83  // GV_StrCode("シアタースクリーン") NewTheaterScreen
/*  - O O (1 2 - -) */  0x003d7f5f  // GV_StrCode("ペイン戦難易度ペイン状態セット") COM_SetPainStateParams
/*  - O O (1 2 3 N) */  0x003db09f  // GV_StrCode("システム言語設定取得") COM_GetSystemLanguageSetting
/*  - O O (1 2 - -) */  0x003dfd0b  // GV_StrCode("エフェクトバウンド実行") UTL_EFT_ExecCallback
/*  - O O (1 - - -) */  0x003e9879  // GV_StrCode("山猫風警備兵登録") COM_RegisterOcelotGuard_s151a
/*  O O O (1 2 3 N) */  0x003ec885  // GV_StrCode("武器・アイテム所持数追加") GM_COM_InventoryAddNum
/*  - O O (1 - - -) */  0x003f1072  // GV_StrCode("追加モーションセットアップ") COM_SetupAdditionalMotion
/*  - O O (- 2 - -) */  0x003f30d7  // GV_StrCode("サルデータステージ４オープン") COM_OpenSaruStage4
/*  - O O (1 2 - -) */  0x003f3b77  // COM_RegisterInterrogationFlags
/*  - O O (1 2 - -) */  0x003f3f97  // GV_StrCode("山猫兵登録") COM_RegisterOcelotSoldier
/*  - O O (1 2 - -) */  0x003f47bd  // GV_StrCode("シャゴ搭乗ヴォルギン大佐") NewShagoVolginSet
/*  - O O (1 - - -) */  0x003f6dc0  // GV_StrCode("メモカロードゲーム") NewLoadGame
/*  - O O (1 - - -) */  0x003f7038  // GV_StrCode("メモカセーブゲーム") NewSaveGame
/*  - O O (- 2 - -) */  0x004030d7  // GV_StrCode("サルデータステージ５オープン") COM_OpenSaruStage5
/*  - O O (1 - - -) */  0x00407e28  // COM_CanStartWalkEvaDemo
/*  - O O (- 2 - -) */  0x004130d7  // GV_StrCode("サルデータステージ６オープン") COM_OpenSaruStage6
/*  - O O (1 - - -) */  0x00413f60  // GV_StrCode("カムフラキーディスク") NewSCKeyDisc
/*  O O O (1 2 - -) */  0x004147a5  // GV_StrCode("ＳＥ字幕登録") GM_COM_AddSeJimaku
/*  - O O (1 2 - -) */  0x0042181a  // GV_StrCode("エフェクトバウンド追加") UTL_EFT_AddBoundFromGCL
/*  - O O (- 2 - -) */  0x004230d7  // GV_StrCode("サルデータステージ７オープン") COM_OpenSaruStage7
/*  - O O (1 - - -) */  0x00424392  // GV_StrCode("徒歩エヴァボイスセット") COM_SetWalkEvaVox
/*  - O O (1 2 - -) */  0x00425441  // GV_StrCode("オブジェクト即時出現") COM_ShowSimpleObject
/*  - O O (1 2 - -) */  0x00426afb  // COM_EnableMuzzleFlashLight
/*  - - O (- - - N) */  0x0043059f  // GV_StrCode("オンラインＢＧＭ環境ＡＴ設定") COM_SetOnlineBgmAmbientATCode
/*  - O O (1 - - -) */  0x0043635c  // GV_StrCode("刺された人") NewYMNailedMan
/*  - O O (1 - - -) */  0x00437870  // GV_StrCode("徒歩エヴァＸ座標取得") COM_GetWalkEvaX
/*  - O O (1 - - -) */  0x00439eb4  // GV_StrCode("デモ用プレイヤー川水しぶき管理") NewRiverCharaWater_Man_Demo
/*  - O O (1 2 - N) */  0x0043bc3e  // GV_StrCode("パーソナルクリア") COM_ClearPersonalData
/*  O O O (1 2 - N) */  0x0043f718  // GV_StrCode("カメラ設定") COM_SetCamera
/*  - O O (1 - - -) */  0x00447870  // GV_StrCode("徒歩エヴァＹ座標取得") COM_GetWalkEvaY
/*  - O O (1 2 - -) */  0x0044fda5  // GV_StrCode("ドア初期状態用フラグ取得") COM_DoorGetSavedState
/*  O O O (1 2 - -) */  0x00456267  // GV_StrCode("たいまつパラメータ") COM_SetTorchParameters
/*  - O O (1 - - -) */  0x00457870  // GV_StrCode("徒歩エヴァＺ座標取得") COM_GetWalkEvaZ
/*  - O O (1 2 - -) */  0x0045ca8d  // GV_StrCode("枯れ草") NewYMWeed
/*  - - O (- - - N) */  0x0045d09d  // GV_StrCode("オンライン選択武器削除") COM_ClearWeaponMenuBits
/*  - O O (1 2 - -) */  0x00464066  // GV_StrCode("ザ・ボスカメラ角度設定") COM_SetTheBossCameraAngle
/*  - O O (1 2 - -) */  0x0046fcd2  // GV_StrCode("敵兵メモリー更新") ENEMEM_GclRenewMemory
/*  O O O (1 2 - -) */  0x00478411  // GV_StrCode("敵兵聴力ＯＮ") COM_EnableEnemyHearing
/*  O O O (1 2 - -) */  0x00479c81  // GV_StrCode("フードを食べた回数") GM_COM_InventoryFoodEatCount
/*  - O O (1 2 - -) */  0x0047c980  // GV_StrCode("警報機プッシュ") COM_TriggerAlarm
/*  - O O (1 - - -) */  0x0047e5e1  // GV_StrCode("ステージ火災") NewFireAfterExplosion_s191a
/*  - O O (1 2 - -) */  0x00480a35  // GV_StrCode("刺さり矢マネージャ") NewArrowManager
/*  - O O (1 - - -) */  0x0048ef2f  // GV_StrCode("徒歩エヴァ") NewWalkEva
/*  - - O (- - - N) */  0x0048f40e  // GV_StrCode("オンラインエラーチェック") NewOnlineErrorCheck
/*  - O O (1 - - -) */  0x0048fea7  // GV_StrCode("死体状態") NewCorpseStatus
/*  - O O (1 2 - -) */  0x004953ff  // GV_StrCode("窓ガラス表示") COM_ShowWindowGlass
/*  - O - (- - - -) */  0x004956cb  // GV_StrCode("カムフラダウンロード") NewCamoDown
/*  O O O (1 2 - -) */  0x00495ef5  // GV_StrCode("プレイヤー強制モーション") PL_COM_SetForce
/*  - O O (1 - - -) */  0x00497ac3  // GV_StrCode("滝の水流") NewWaterFallWater_Gcl
/*  O O O (1 2 - -) */  0x00497be6  // GV_StrCode("無線状態") CodecStatus
/*  - - O (- - - N) */  0x004984cf  // GV_StrCode("オンラインプレイヤーＣＱＣ気絶値設定") PL_COM_SetOnlineCQCStunValues
/*  O O O (1 2 - N) */  0x0049b880  // GV_StrCode("レンズフレアネオ") NewLensFlareEffectNeoSet
/*  - - O (1 2 - -) */  0x0049e772  // GV_StrCode("平行カメラ可動範囲設定") COM_SetParallelCameraRange
/*  O O O (1 2 - -) */  0x004a243a  // GV_StrCode("無線設定") NewCodec
/*  O O O (1 2 - N) */  0x004ab3b2  // GV_StrCode("足元土煙の色セット") COM_SetFootDustColors
/*  O O O (1 2 - -) */  0x004ac6dc  // GV_StrCode("プレイヤー底なし沼プラグイン起動") PL_COM_StartQuicksandPlugin
/*  - O O (1 - - -) */  0x004aeee6  // GV_StrCode("フラッシュバック") NewFlashBack
/*  - O O (1 2 - -) */  0x004b5fd9  // NewBossShagoSet
/*  - O O (1 - - -) */  0x004bbb60  // GV_StrCode("プレイヤー鉄条網プラグイン起動") PL_COM_StartBarbedWirePlugin
/*  - O O (1 - - -) */  0x004bf65a  // GV_StrCode("プレイヤーＣ３イベント設置可能") PL_COM_SetC3PlacementEnabled
/*  - O O (1 - - -) */  0x004c4879  // GV_StrCode("サーチスポットライト") NewSearchSpotLight
/*  - - O (1 - - -) */  0x004caf18  // GV_StrCode("オフラインカムフラダウンロード設定") COM_SetOfflineCamouflageDownload
/*  - O O (1 2 - -) */  0x004d2cb4  // GV_StrCode("マップメッシュ表示") COM_SetMapMeshDisplay
/*  - - O (1 2 - -) */  0x004dca90  // COM_ResetCameraModeToggle
/*  - O O (1 2 - -) */  0x004e3a78  // GV_StrCode("ペイン戦難易度攻撃蜂セット") COM_SetPainBeeAttackParams
/*  O O O (1 2 - -) */  0x004e61bf  // GV_StrCode("フェイズ取得") COM_GetPhase
/*  - O O (1 2 - -) */  0x004e84a4  // GV_StrCode("サイドカーＥＶＡチェック") COM_CheckSidecarEva
/*  O O O (1 2 - -) */  0x004eeb4b  // GV_StrCode("プレイヤーエルード") PL_COM_SetElude
/*  - O O (1 - - -) */  0x004f8a22  // GV_StrCode("ＨＩＮＤ２強制Alert") COM_ForceHind2Alert
/*  - O O (1 - - -) */  0x004fae63  // GV_StrCode("メモカパスポインタ取得") COM_GetMemoryCardPath
/*  O O O (1 2 - -) */  0x00503da9  // GV_StrCode("フェイズ設定") COM_SetPhase
/*  - O O (1 - - -) */  0x00512854  // GV_StrCode("ＦＰ兵登録") COM_RegisterFPSoldier
/*  - O O (1 2 - -) */  0x00519afa  // GV_StrCode("シナリオ煙") COM_ScenarioSmoke
/*  - - O (1 2 - -) */  0x0051b0c9  // GV_StrCode("平行カメラ撮影中") COM_IsParallelCameraActive
/*  - O O (1 - - -) */  0x0051dac1  // GV_StrCode("スクリーン") NewYMScreen (TV in Graniny Gorki Lab B1)
/*  O O O (1 - - -) */  0x00527980  // GV_StrCode("ＫＧＢ兵登録") COM_RegisterKGBSoldier
/*  - O O (1 - - -) */  0x005290cd  // GV_StrCode("カイルOPシンボルエフェクト") NewMarkEffect
/*  O O O (1 2 - -) */  0x00537c0a  // GV_StrCode("カメラチェック無効") NewCameraCheckDisable
/*  - O O (1 2 - -) */  0x0053973d  // GV_StrCode("滝の落ちる水飛沫") NewWaterFallDrop_Gcl
/*  - - O (- - - N) */  0x0053bd7a  // GV_StrCode("オンラインプレイヤーエルード") PL_COM_SetOnlineElude
/*  - O O (1 2 - -) */  0x0053cf3a  // GV_StrCode("徒歩エヴァスタミナ加算") COM_AddWalkEvaStamina
/*  O O O (1 2 - -) */  0x0053dc0a  // GV_StrCode("カメラチェック有効") NewCameraCheckEnable
/*  O O O (1 2 3 N) */  0x00542b2d  // GV_StrCode("foreach") NewForeach
/*  - - O (- - - N) */  0x00546382  // GV_StrCode("オンライン設置ダンボール") NewOnlineStageCBox
/*  - O O (1 2 - -) */  0x005585fa  // NewRippleGlobal
/*  O O O (1 2 - -) */  0x0055b942  // GV_StrCode("ドア") NewDoor
/*  - O O (1 2 - -) */  0x0055e068  // GV_StrCode("ねずみ捕り全移動") COM_MoveAllRatTraps
/*  - - O (- - - N) */  0x00560808  // GV_StrCode("オンライン音声マネージャ") NewNetVoxManager
/*  - O O (1 2 - -) */  0x00567092  // GV_StrCode("クリアリングゾーンチェンジ") COM_ChangeClearingZone
/*  - O O (1 2 - -) */  0x0056ab3a  // GV_StrCode("徒歩エヴァスタミナ減算") COM_SubtractWalkEvaStamina
/*  O O O (1 2 - -) */  0x0056e234  // GV_StrCode("マップ接合") NewMapConnect
/*  - O O (1 2 - -) */  0x0056e784  // GV_StrCode("ＤＵＥＬ現在敵兵数取得") COM_GetDuelCurrentEnemyCount
/*  O O O (1 2 - N) */  0x0056ef97  // GV_StrCode("マップ設定") COM_MapAbout
/*  - O O (1 - - -) */  0x00573139  // GV_StrCode("自動ドアパネル") NewPanelGcl
/*  O O O (1 2 3 -) */  0x00573507  // GV_StrCode("サバビューマップ") COM_SetSurvivalViewerMap
/*  - O O (1 - - -) */  0x0058191a  // GV_StrCode("ＨＩＮＤ２運搬終了時procセット") COM_SetHind2TransportEndProc
/*  - O O (1 2 - -) */  0x00588da3  // GV_StrCode("ＢＧＭ終了") COM_BgmEnd
/*  - O O (1 2 3 -) */  0x00598e28  // GV_StrCode("武器・アイテム所持数ロード") GM_COM_InventoryLoad
/*  O O O (1 2 - -) */  0x0059ab1e  // GV_StrCode("ＢＧＭフェードイン") COM_BgmManager_FadeIn
/*  O O O (1 2 - N) */  0x0059ec5a  // GV_StrCode("カモフラマテリアル設定") COM_SetCamouflageMaterials
/*  - O O (1 2 - -) */  0x005a5816  // GV_StrCode("リソースキー登録") COM_RegisterCodecKeys
/*  O O O (1 2 3 N) */  0x005a8c59  // GV_StrCode("プロロジックの設定") COM_SetProLogic
/*  - O O (1 - - -) */  0x005a92a4  // GV_StrCode("メモカ猿ステルスチェック結果取得全クリア") COM_GetApeAllClearSaveCount  // Monkey Mask eligibility
/*  - O O (1 - - -) */  0x005ae655  // GV_StrCode("マップ表示") NewShowMap
/*  - O O (1 2 3 N) */  0x005af36e  // GV_StrCode("武器装備") GM_COM_InventoryWeaponSet
/*  O O O (1 2 - N) */  0x005b316e  // GV_StrCode("varsave") NewSaveVariable
/*  - O O (1 2 3 -) */  0x005b364b  // GV_StrCode("武器弾数") GM_COM_InventoryWeaponNum
/*  - O O (1 - - -) */  0x005b3d4e  // GV_StrCode("羽虫") NewFly_Demo
/*  - O O (1 - - -) */  0x005b5e45  // GV_StrCode("プレイヤーエヴァ逃走イベントプラグイン起動") PL_COM_StartEvaEscapePlugin
/*  - O O (1 - - -) */  0x005b7832  // GV_StrCode("椅子") NewChair
/*  O O O (1 2 - -) */  0x005bb791  // GV_StrCode("最大流砂数セット") COM_SetMaxSandFlowCount
/*  - O O (1 2 - -) */  0x005bc599  // GV_StrCode("自動ドア") NewSlideDoor
/*  - O O (1 - - -) */  0x005c0bae  // GV_StrCode("パッドデモ") NewPadDemoPlay
/*  - O O (1 2 - -) */  0x005c65b0  // GV_StrCode("水飛沫汎用処理") NewWaterFallBodySplash_Man
/*  - O O (1 2 - N) */  0x005cb38e  // GV_StrCode("オブジェクト一括君") NewPutObjects
/*  - O O (1 - - -) */  0x005d1667  // GV_StrCode("室内ＧＲＵ兵登録053シェイプアップ") COM_RegisterIndoorGRU_s056a
/*  - O O (1 2 - -) */  0x005d7e30  // GV_StrCode("ＧＲＵ兵登録") COM_RegisterGRUSoldier
/*  - O O (1 - - -) */  0x005e3345  // GV_StrCode("徒歩エヴァライフ加算") COM_AddWalkEvaLife
/*  O O O (1 2 - N) */  0x005e5a53  // GV_StrCode("ナビシステム") NewNaviSystem
/*  - O O (1 2 - -) */  0x005e826b  // GV_StrCode("キャラ濡れ滴") NewRainDropMan
/*  - O O (1 2 - -) */  0x005f5cf7  // GV_StrCode("メモカ猿ステルスチェック") NewMcCheckApe
/*  O O O (1 - - -) */  0x005f64a4  // GV_StrCode("ワニマネージャー") NewAlligatorMng
/*  - O O (1 2 - -) */  0x005fd3c4  // GV_StrCode("水中水上切り替え時処理") NewCheckUnderWater
/*  - O O (1 2 - -) */  0x005fe46d  // GV_StrCode("ＥＶＡサイドカーエフェクト") NewEvaSidecarEffect
/*  - O O (1 2 - N) */  0x00605b52  // GV_StrCode("汎用モデルＵＶアニメーション非表示") COM_HideGenericModelUVAnimation
/*  - O O (1 - - -) */  0x00609a10  // COM_BehindCameraSetupStub
/*  - O - (- - - -) */  0x0060d52e  // GV_StrCode("StreamStart") NewStreamStart
/*  - O O (1 2 - -) */  0x00614f27  // GV_StrCode("ねずみ捕り再セット") COM_RestoreRatTraps
/*  - - O (- 2 - -) */  0x006184e7
/*  - O O (1 2 - -) */  0x00618d6a  // GV_StrCode("プレイヤージ・ペインプラグイン起動") PL_COM_StartThePainPlugin
/*  O O O (1 2 - -) */  0x0061d13b  // GV_StrCode("小鳥") NewLittleBirdGcl
/*  - O O (1 - - -) */  0x0061f0ba  // GV_StrCode("ＨＩＮＤ２") NewHind2
/*  - O O (1 2 - -) */  0x006239b1  // GV_StrCode("フューリーＸ座標取得") COM_GetFuryX
/*  - O O (1 2 - N) */  0x006263f9  // GV_StrCode("エフェクトバウンド初期化") UTL_EFT_InitBound
/*  - O O (1 - - -) */  0x00626785  // GV_StrCode("メモカ猿ステルスチェック結果取得デュエル全クリアノーマル") COM_GetDuelNormalClearCount
/*  O O O (1 2 - N) */  0x0062ff2e  // GV_StrCode("下草管理") NewGrassMng
/*  - O O (1 2 - -) */  0x006339b1  // GV_StrCode("フューリーＹ座標取得") COM_GetFuryY
/*  O O O (1 2 - -) */  0x00635875  // GV_StrCode("ゲームオーバー処理開始") GM_GameOverStartScn
/*  O O O (1 2 3 N) */  0x0063c1d8  // GV_StrCode("強制装備メニューアイコンロード") COM_ForceLoadEquipmentMenuIcons
/*  - O O (1 2 - -) */  0x0063cf9b  // GV_StrCode("川魚") NewFish
/*  - O O (1 - - -) */  0x006408fc  // GV_StrCode("ＨＩＮＤ２死亡設定") COM_SetHind2Death
/*  - O O (1 2 - -) */  0x006422b0  // GV_StrCode("サバビュームービー") COM_SetSurvivalViewerMovie
/*  - O O (1 2 - -) */  0x006439b1  // GV_StrCode("フューリーＺ座標取得") COM_GetFuryZ
/*  - O O (1 - - -) */  0x00645113  // GV_StrCode("死体君") NewEnemyCorpFromGcl
/*  - O O (1 2 - -) */  0x00647dff  // GV_StrCode("シャゴミサイル発射君") NewShagoMissileSet
/*  - O O (1 2 - -) */  0x0064b3f4  // GV_StrCode("大佐") NewBossThunder
/*  O O O (1 2 - -) */  0x006539fc  // GV_StrCode("敵兵") NewEnemy
/*  - O O (1 2 - -) */  0x00653bbf  // GV_StrCode("カウントダウンタイマー君残り時間") COM_GetCountdownSeconds
/*  - O O (1 - - -) */  0x0065b8b4  // GV_StrCode("ＨＩＮＤ２コマンダー") NewHind2Commander
/*  - O O (1 2 - -) */  0x00661b4a  // GV_StrCode("ペイン戦難易度蜂縛りセット") COM_SetPainBeeBindParams
/*  - - O (- - - N) */  0x00661f68  // GV_StrCode("日ノ本スキン使用取得") COM_UsesHinomoto  // Rowdy Reiko
/*  - O - (- - - -) */  0x00663da5  // GV_StrCode("アシッドリンクメニュー") NewAcidLinkMenu
/*  - - O (- - - N) */  0x0066d654  // GV_StrCode("オンライン雑誌マネージャ") NewOnlineBookMan
/*  - O O (1 - - -) */  0x0066e5d4  // GV_StrCode("プレイヤー主観デモプラグイン起動") PL_COM_StartFPVDemoPlugin
/*  - O O (1 - - -) */  0x00678c46  // GV_StrCode("メモカロードゲーム設定") COM_SetMemoryCardLoadGame
/*  - - O (- - - N) */  0x00679afb  // GV_StrCode("オンラインアイテム出現") COM_SpawnOnlineItem
/*  - O O (1 - - -) */  0x0067a960  // GV_StrCode("カムフラキーディスク設定") COM_SetCamouflageKeyDisc
/*  - O O (1 2 - -) */  0x00684209  // GV_StrCode("蜂壁") NewBeeWall
/*  O O O (1 2 - N) */  0x00684bfa  // GV_StrCode("スタミナ設定") PL_COM_StaminaSet
/*  O O O (1 2 - -) */  0x006856c1  // GV_StrCode("ゲームオーバー処理終了") GM_GameOverEndScn
/*  - - O (1 2 - N) */  0x00686853  // GV_StrCode("サブカメラ監視Ｐｒｏｃ設置") NewSubCameraBoundChara
/*  - O O (- 2 - -) */  0x00686b4d  // GV_StrCode("サルデータ初期化") COM_InitSaruData
/*  - O O (1 - - -) */  0x0068cb9c  // GV_StrCode("パッド振動") NewPadVibrationScn
/*  - O O (1 2 - -) */  0x00690245  // GV_StrCode("ステージ環境option") COM_GetStageEnvironmentOption
/*  O O O (1 2 - -) */  0x00690610  // GV_StrCode("シネマスクリーン") NewCinemaScreenSet
/*  O O O (1 2 - N) */  0x0069b87e  // GV_StrCode("ステージモデル設置メッシュ表示設定") COM_PutStageModel_MeshControl
/*  - O O (1 2 - -) */  0x0069eb6c  // GV_StrCode("マップ即時接合変更") COM_ChangeMapConnectionImmediate
/*  - O O (1 2 - -) */  0x006a3940  // COM_ClearPainBeeTarget
/*  O O O (1 2 3 -) */  0x006a725a  // GV_StrCode("パッド操作") GM_COM_PadControl
/*  - O O (1 2 - -) */  0x006aa0dc  // GV_StrCode("フューリー強制位置設定") COM_ForceFuryPosition
/*  O O O (1 2 3 N) */  0x006b237d  // GV_StrCode("assert") NewGclAssert
/*  - O O (1 2 - -) */  0x006b25fd  // NewSandFlowingOnCliffScn
/*  - O O (1 2 - -) */  0x006bc9a5  // GV_StrCode("大佐グレア設定") COM_SetColonelGlare
/*  - O O (1 - - -) */  0x006bdb60  // GV_StrCode("Ｃ３の設置") NewBulletC3
/*  - O O (1 2 - -) */  0x006c109d  // GV_StrCode("ストリームキャラ付随ＳＥ再生") NewStreamCharaSeSet
/*  - O O (1 - - -) */  0x006cb041  // GV_StrCode("移動背景") NewScrollObj
/*  - O O (1 2 - -) */  0x006e520e  // COM_SetPainBeeTarget
/*  - O O (1 2 - -) */  0x006e6102  // GV_StrCode("メモカチェック") NewMcCheck
/*  - O O (1 - - -) */  0x006e989d  // GV_StrCode("ボンボリセットＡ") NewTOYOBonboriSetA
/*  - O O (1 - - -) */  0x006e989e  // GV_StrCode("ボンボリセットＢ") NewTOYOBonboriSetB
/*  - - O (- - - N) */  0x006e9c2c  // GV_StrCode("オンラインＢＧＭストリーム設定") COM_SetOnlineBgmStream
/*  - O O (1 2 - -) */  0x006ea2a8  // GV_StrCode("プレイヤーシャゴ戦プラグイン起動") PL_COM_StartShagoBattlePlugin
/*  O O O (1 2 3 N) */  0x006f7d4d  // GV_StrCode("MGSシステム初期化") NewGameInit
/*  O O O (1 2 - -) */  0x006f8307  // GV_StrCode("ゲーム用デモストリーム") NewInGameDemoStream
/*  - O O (1 - - -) */  0x00706450  // GV_StrCode("メモカ再ロード設定") COM_SetMemoryCardReload
/*  - O O (1 2 - -) */  0x00708c6b  // NewSandSmoke_s023a_Man
/*  - O O (1 2 - -) */  0x0070b8e6  // GV_StrCode("大佐フォグ設定") COM_SetColonelFog
/*  - O O (1 - - -) */  0x0070d322  // GV_StrCode("Ｃ３の保存") COM_SaveC3
/*  - O O (1 - - -) */  0x0070f3aa  // GV_StrCode("カイルOPパスデータ入力完了") COM_FinalizeKyleOPPathData
/*  - O O (1 2 3 N) */  0x007128d0  // GV_StrCode("武器・アイテム名称設定") GM_COM_InventorySetNames
/*  O O O (1 2 - N) */  0x00712f17  // GV_StrCode("火花跳弾エフェクト起動") COM_StartSparkRicochetEffect
/*  O O O (1 2 - N) */  0x0071e7d6  // GV_StrCode("ライト設定") NewSystemLightSet
/*  - O O (1 - - -) */  0x0072007f  // GV_StrCode("ＨＩＮＤ２ナンバーチェンジ") COM_ChangeHind2Number
/*  O O O (1 2 - -) */  0x00723f41  // GV_StrCode("川の流れ管理") NewRiverbStreamMng_Gcl
/*  O O O (1 2 - N) */  0x007267b7  // GV_StrCode("汎用壊れ物") NewBrkTransform
/*  - O O (1 - - -) */  0x0072705f  // GV_StrCode("デモムービー連続再生") NewDemoMpeg
/*  O O O (1 2 - -) */  0x00729f2d  // GV_StrCode("ゲームオーバー設定") GM_COM_SetGameOver
/*  O O O (1 2 - -) */  0x0072f23c  // GV_StrCode("プットモーションモデル") NewPutMotionModel
/*  - O O (1 2 - -) */  0x00735ef7  // GV_StrCode("簡単丸影") NewShadowSimple
/*  O O O (1 2 3 N) */  0x00743c9f  // GV_StrCode("delay") NewDelay
/*  - - O (- - - N) */  0x0074cb83  // GV_StrCode("やられカメラ") NewDefeatedCameraGCL
/*  O O O (1 2 3 N) */  0x0074e86b  // GV_StrCode("字幕言語設定") NewGclLangUpdate
/*  - O O (1 - - -) */  0x007546ba  // COM_CheckSidecarEnemyGroup
/*  - O O (1 2 - -) */  0x007555e2  // GV_StrCode("崖オセロット") NewOcelot_s023a
/*  O O O (1 2 - -) */  0x007576da  // NewHebi
/*  O O O (1 2 3 -) */  0x00757d0a  // GV_StrCode("ＬＡ再生") NewYMLAPlayer
/*  - O O (1 2 - -) */  0x0075fed4  // GV_StrCode("銃取り出しカットイン終了判定") COM_IsPainGunDrawCutInOver
/*  - O O (1 2 - -) */  0x007632dc  // GV_StrCode("サイドカーイベント音声管理") NewSidecarEventVoxManagerSet
/*  - O O (1 2 - -) */  0x00767f58  // GV_StrCode("シナリオ破片") COM_ScenarioFragments
/*  - O O (1 2 - -) */  0x0076d431  // GV_StrCode("水中画面歪み") NewUnderWaterEffect
/*  O - - (- - - -) */  0x0077318d  // GV_StrCode("現在時刻取得") NewGclGetRTC
/*  - O O (1 2 - -) */  0x00773af5  // GV_StrCode("シナリオ爆発") NewBlast_Gcl
/*  - O O (1 2 - -) */  0x0077ab68  // GV_StrCode("ジ・エンドスタートモード") COM_SetTheEndStartMode
/*  - O O (1 2 - -) */  0x0077c520  // GV_StrCode("川の水面水流") NewRiverSplashflow_Gcl
/*  - O O (1 2 - -) */  0x00783abd  // GV_StrCode("対ペイン蜂フェイスペイントタイプ登録") COM_RegisterPainBeeFacePaintType
/*  - O O (1 - - -) */  0x00789c04  // GV_StrCode("カイルOP名前プリム") COM_RegisterKyleOPNamePrim
/*  - O O (1 - - -) */  0x00790b97  // GV_StrCode("メモカ猿ステルスチェック結果取得デュエル全ハイスコアスペシャル") COM_GetDuelSpecialFirstCount
/*  - O O (1 2 - -) */  0x00795ac9  // COM_IsFurySuitTorn
/*  - O O (1 - - -) */  0x0079705d  // GV_StrCode("吊られた人") NewYMHangman
/*  - O O (1 2 - -) */  0x0079912b  // GV_StrCode("キャラ移動時花びらエフェクト") NewRunAfterPetal_gcl
/*  O O O (1 2 - -) */  0x007a0761  // GV_StrCode("無線メモリー") NewCodecMemory
/*  - O O (1 - - -) */  0x007a5d76  // COM_EnableChaseRain
/*  - O O (1 - - -) */  0x007a8432  // GV_StrCode("電源パネル壊れエフェクト") NewBrokenBattery
/*  - O O (1 - - -) */  0x007a86b8  // COM_CheckWalkEvaDamageReaction
/*  O O O (1 2 - -) */  0x007aa13a  // GV_StrCode("Stream") NewStreamSet
/*  - O O (1 - - -) */  0x007aee60  // GV_StrCode("ハゲタカ") NewHagetakaProg [Vulture]
/*  - O O (1 2 - -) */  0x007b2a7c  // GV_StrCode("蝙蝠マネージャ") NewYMBatManager
/*  O O O (1 2 - N) */  0x007b4944  // GV_StrCode("カモフラ設定") COM_SetCamouflage
/*  O O O (1 2 3 N) */  0x007bc389  // GV_StrCode("サウンドＤＳＰ設定") COM_SetSoundDSP
/*  O O O (1 2 - -) */  0x007c4d11  // GV_StrCode("汎用動物") NewGeneralAnimalGcl
/*  - O O (1 - - -) */  0x007c6960  // GV_StrCode("プレイヤー主観デモコマンド") PL_COM_DemoCommand
/*  O O O (1 2 - N) */  0x007cbbcf  // GV_StrCode("子画面") NewChildCamera_Gcl
/*  - O O (1 2 - -) */  0x007d55de  // GV_StrCode("フューリー強制飛行") COM_ForceFuryFlight
/*  - O O (1 - - -) */  0x007d7aec  // GV_StrCode("プレイヤー川水しぶき管理") NewRiverCharaWater_Man
/*  - O O (1 - - -) */  0x007e2caf  // GV_StrCode("木の跳弾の水面判定設定") COM_SetWoodRicochetWaterCheck
/*  - O O (1 2 - -) */  0x007e5115  // GV_StrCode("オセロットサイド蜂の巣破壊状態チェック") COM_IsOcelotHornetNestDestroyed
/*  O O O (1 2 - N) */  0x007e641f  // GV_StrCode("ステージモデル設置") NewPutStageModelSet
/*  - O O (1 - - -) */  0x007e750c  // GV_StrCode("デジカメ心霊写真マネージャ起動") NewSpiritPhotoMng
/*  - O O (1 2 - -) */  0x007eedb2  // GV_StrCode("メモカセーブ確認設定") COM_SetMemoryCardSaveConfirm
/*  - O O (1 2 - -) */  0x007f3c88  // GV_StrCode("カメラ視界チェック") NewViewCheckCommand
/*  - O O (1 - - -) */  0x007f52a2  // GV_StrCode("徒歩エヴァワープ") COM_WarpWalkEva
/*  - - O (1 2 - -) */  0x007f6650  // GV_StrCode("平行カメラ補間係数設定") COM_SetParallelCameraBlend
/*  - O O (1 - - -) */  0x007ff1b0  // GV_StrCode("ジエンド用車椅子") NewTheEnd_Wheel
/*  O O O (1 2 - -) */  0x0080b977  // GV_StrCode("システムコールバック") NewSystemCallback
/*  - O O (1 2 - -) */  0x008175a4  // NewDskhEmptyBrassWithNum_Gcl
/*  O O O (1 2 - -) */  0x0081f1ef  // GV_StrCode("ＢＧＭ環境ＡＴコマンド変更") COM_BgmManager_SetAmbientATCode
/*  - O O (1 - - -) */  0x0081fb77  // GV_StrCode("洞窟カメラ") NewCaveCamera
/*  - O O (1 - - -) */  0x00824a42  // GV_StrCode("ＨＩＮＤ２状態取得") COM_GetHind2State
/*  - O O (1 2 - -) */  0x00829346  // GV_StrCode("花びら跳弾エフェクト起動") NewPetalRecoil_game
/*  - O O (1 - - -) */  0x0082a05e  // GV_StrCode("store_loadedvar") ComStoreLoadedVariable
/*  - - O (- - - N) */  0x0082b327  // NewOnlineInspectCamera
/*  - O O (1 2 - -) */  0x0082bdc0  // GV_StrCode("VecLen") NewGclVecLen
/*  O O O (1 - - -) */  0x0082cb3e  // GV_StrCode("reboot") NewGclReboot
/*  O O O (1 2 - N) */  0x0083102f  // GV_StrCode("ステージ環境設定君") GM_COM_SetEnvStage
/*  - - O (- - - N) */  0x00831ee1  // GV_StrCode("スネーク所持武器削除") COM_SetSnakeWeaponMenuMask
/*  - O O (1 2 - -) */  0x00843fea  // GV_StrCode("ストリーミングシャゴホッド") NewStreamShagohodSet
/*  O O O (1 2 - -) */  0x0084594d  // GV_StrCode("エフェクト水面") COM_SetWaterSurfaceEffect
/*  - O O (1 2 - -) */  0x00849ba0  // GV_StrCode("プレイヤーライフ加算") PL_COM_LifeAdd
/*  - O O (1 2 - -) */  0x0084aa82  // GV_StrCode("ハッカ採集") COM_RecordHorehoundCollection  // Slav Horehound = disinfectant
/*  - O O (1 2 - -) */  0x0085b70d  // GV_StrCode("メモカチェック本編セーブ数取得") COM_GetSnakeEaterSaveCount
/*  - O O (1 - - -) */  0x008673c6  // GV_StrCode("メインタイトル") NewMainTitle
/*  - - O (- - 3 -) */  0x0086c63a  // GV_StrCode("メニューマン") NewMenuMan
/*  - O O (1 - - -) */  0x0086d1cf  // GV_StrCode("敵兵メモリーコピー") ENEMEM_GclCopy
/*  - O O (1 - - -) */  0x00870aac  // GV_StrCode("敵兵ロッカー") NewEnemyLocker
/*  O O O (1 2 3 N) */  0x0087a1c0  // GV_StrCode("select") NewSelect
/*  - - O (- - 3 -) */  0x0088117d  // GV_StrCode("メニューマンスキップ取得") COM_GetMenuManSkip
/*  - O O (1 - - -) */  0x008855a7  // GV_StrCode("壊れエフェクトプラグイン・ハインド爆破") NewBrkEffectPlugin_HindExplosion
/*  - O O (1 2 - -) */  0x0088f9b0  // GV_StrCode("敵兵メモリーオールリセット") ENEMEM_GclAllReset
/*  - O O (1 2 - -) */  0x00890539  // GV_StrCode("動物存在チェック") COM_CheckAnimalPresence
/*  - O O (1 2 - -) */  0x008961cd  // GV_StrCode("汎用壊れ物メッシュオフ") COM_DisableGenericBreakableMesh
/*  - O O (1 2 - -) */  0x008961eb  // GV_StrCode("汎用壊れ物メッシュオン") COM_EnableGenericBreakableMesh
/*  O O O (1 2 3 -) */  0x0089a17e  // GV_StrCode("repeat") NewRepeat
/*  - - O (- 2 - -) */  0x0089ab22  // GV_StrCode("メインメニューＤＩＳＣ２") NewMainMenuDisc2
/*  - O O (1 - - -) */  0x0089c7aa  // GV_StrCode("研究員登録053シェイプアップ") COM_RegisterResearcher_s053a
/*  - - O (- - 3 -) */  0x0089ed67  // GV_StrCode("メニューマンスキップ設定") COM_SetMenuManSkip
/*  O O O (1 2 - N) */  0x008a02c7  // GV_StrCode("武器煙エフェクト") NewWeaponSmoke
/*  - O O (1 2 - -) */  0x008a7b70  // GV_StrCode("フィアー") NewBossFear
/*  - O O (1 2 - -) */  0x008a7b7a  // GV_StrCode("メモカチェック設定") COM_SetMemoryCardCheck
/*  - O O (1 2 - -) */  0x008aa572  // GV_StrCode("ロッカー") NewLocker
/*  O O O (1 - - -) */  0x008b0ce2  // GV_StrCode("敵兵ハチ逃げ設定") COM_SetEnemyBeeEscapeRoute
/*  - O O (1 2 - -) */  0x008b19f0  // GV_StrCode("プレイヤー無敵セット") NewPlayerSetInvincible
/*  - O O (1 2 - -) */  0x008b1e74  // COM_HasOcelotUsedRicochet
/*  - O O (- 2 - -) */  0x008b3466  // GV_StrCode("ＤＵＥＬメニュー") NewDuelMenu
/*  - O O (1 - - -) */  0x008b4322  // GV_StrCode("負傷パラメータ設定") COM_SetWoundParameters
/*  O O O (1 2 - -) */  0x008b5ace  // GV_StrCode("ＢＧＭフェードアウト") COM_BgmManager_FadeOut
/*  - O O (1 2 3 -) */  0x008b6086  // GV_StrCode("パッドチェック") GM_COM_PadCheck
/*  - - O (- - - N) */  0x008b94e9  // GV_StrCode("オンラインクレイモアマネージャ") NewOnlineClaymoreMan
/*  - O O (1 2 - -) */  0x008b976d  // GV_StrCode("ロッカー状態") NewLockerStatus
/*  O O O (1 - - -) */  0x008ba20a  // GV_StrCode("ソコロフ") NewSokolov
/*  - - O (- 2 - -) */  0x008c301c  // GV_StrCode("メインメニューＤＩＳＣ２設定") COM_SetDisc2MainMenu
/*  - O O (1 2 - -) */  0x008d06cc  // GV_StrCode("シャゴ簡単影") COM_AttachShagohodShadows
/*  - O O (1 2 - -) */  0x008d4ec1  // GV_StrCode("パーソナル自然治癒") COM_ApplyWoundRecoveryTime
/*  - O O (1 2 - -) */  0x008d5639  // COM_SetTheBossParam
/*  - O O (1 2 - -) */  0x008d92ed  // GV_StrCode("オセロット側早撃ち動作可能") COM_IsOcelotQuickDraw
/*  - O O (1 2 - -) */  0x008dc8ae  // GV_StrCode("デモシアターマネージャ") NewTheaterMan
/*  O O O (1 2 3 -) */  0x008e298d  // GV_StrCode("デモキャンセルチェック") NewPadCancel
/*  - - O (- - - N) */  0x008e7500  // GV_StrCode("汎用壊れ物ファクトリ登録") COM_RegisterBreakableFactory
/*  - O O (1 - - -) */  0x008f8e19  // GV_StrCode("敵兵ガードポイント変更") COM_ChangeEnemyGuardPoint
/*  - O O (1 - - -) */  0x008fdada  // GV_StrCode("プレイヤー水流設定") PL_COM_SetWaterCurrent
/*  - O O (1 - - -) */  0x009027e9  // GV_StrCode("ジエンド車椅子兵登録") COM_RegisterWheelchairSoldier
/*  - O O (1 2 - -) */  0x00909f7f  // GV_StrCode("フューリー") NewFury
/*  O O O (1 2 3 N) */  0x0091818c  // GV_StrCode("背景色設定") NewBGColorSet
/*  - O O (1 - - -) */  0x009197cf  // COM_RegisterRaikovActions
/*  - - O (1 - - -) */  0x00919ade  // GV_StrCode("オフラインカムフラダウンロード") NewOfflineCamouf
/*  - O O (1 2 - -) */  0x0092034e  // GV_StrCode("ヒレハリ採集") COM_RecordComfreyCollection  // Ezo Comfrey = splint
/*  - - O (- - - N) */  0x00921c90  // GV_StrCode("オンライン死亡時にはアイテムをドロップする") COM_DropOnlineItemOnDeath
/*  - O O (1 2 3 N) */  0x0092a625  // GV_StrCode("プロダクトコード設定") ComSetProductCode
/*  - O O (1 2 3 N) */  0x0092eb54  // GV_StrCode("getconfig") NewGetConfig
/*  - O O (1 2 - -) */  0x00934cb2  // NewZu23EmptyBrassWithNum_Gcl
/*  - O O (1 - - -) */  0x009351d9  // GV_StrCode("門番兵登録") COM_RegisterGateGuard
/*  - O O (1 - - -) */  0x00936419  // GV_StrCode("徒歩エヴァ最寄ポイント検索禁止") COM_DisableWalkEvaNearestSearch
/*  - O - (- - - -) */  0x00939b07  // GV_StrCode("画面キャプチャー") COM_ScreenCapture
/*  - O O (1 - - -) */  0x0093aab1  // GV_StrCode("滑走路スクロール") NewRunwayBaseSet
/*  - O O (1 - - -) */  0x0093e44a  // GV_StrCode("スペシャルモード") NewSpecial
/*  O O O (1 - - -) */  0x0093f33d  // GV_StrCode("ドアロック") COM_DoorLock
/*  O O O (1 2 3 -) */  0x00944e11  // GV_StrCode("メニュー設定") NewSetMenuStatus
/*  O O O (1 2 3 N) */  0x009474ff  // GV_StrCode("音声マネージャー") NewVoxManager_Gcl
/*  - - O (1 2 - -) */  0x0095bc75  // COM_AddParallelCameraCallback
/*  O O O (1 - - -) */  0x0095c0ca  // GV_StrCode("つり橋") NewBridge
/*  O O O (1 2 - -) */  0x00962fbc  // GV_StrCode("ナビオブジェ破壊設定") COM_SetNaviBreakableObject
/*  O O O (1 2 - N) */  0x009634b1  // GV_StrCode("暫定版フェイスペイントカモフラ値設定") COM_SetFacePaintCamoValues
/*  - - O (- - - N) */  0x009634f6  // GV_StrCode("スニーキング敵兵人数取得") COM_GetSneakingGuardCount
/*  - O O (- 2 - -) */  0x0096dfdc  // GV_StrCode("サルメニュー") NewSaruMenu [Monkey]
/*  O O O (1 2 - -) */  0x0097451b  // GV_StrCode("サバビューモデル") COM_SetSurvivalViewerModel
/*  - O O (1 - - N) */  0x00978db6  // GV_StrCode("雪表示") NewSnowDisplay
/*  O O O (1 2 - -) */  0x0097a3cf  // GV_StrCode("プレイヤー木の上") PL_COM_OnTree
/*  - O O (1 - - -) */  0x00985c58  // COM_HasJohnnyThrownFood
/*  - O O (1 2 - -) */  0x0098b109  // GV_StrCode("強制ポーズ") COM_ForcedPause
/*  - O O (1 2 - -) */  0x0099f754  // GV_StrCode("メモカ設定") COM_SetMemoryCard
/*  O O O (1 2 - N) */  0x009a0d0a  // GV_StrCode("エフェクト初期化") UTL_EFT_Initialize
/*  - O O (1 2 - -) */  0x009a1040  // GV_StrCode("対ペイン蜂服タイプ登録") COM_RegisterPainBeeUniformType
/*  - O O (1 2 3 -) */  0x009af657  // GV_StrCode("Ｃ３のクリアー") COM_ClearC3
/*  - - O (- - - N) */  0x009b8923  // GV_StrCode("オンラインきのこ配置") COM_PlaceOnlineMushroom
/*  O O O (1 2 3 N) */  0x009bc19a  // GV_StrCode("音声エフェクト設定") COM_SetVoxEffect
/*  - O O (1 - - -) */  0x009bc48f  // GV_StrCode("オブジェクト出現・メッシュオフ") COM_DisableSimpleObjectMesh
/*  - O O (1 - - -) */  0x009bc4ad  // GV_StrCode("オブジェクト出現・メッシュオン") COM_EnableSimpleObjectMesh
/*  - O O (1 - - -) */  0x009ce52c  // GV_StrCode("巡回犬") NewDog3
/*  - O O (1 - - -) */  0x009d0339  // GV_StrCode("メッセージ待ち") NewWaitMessage
/*  - O O (1 2 - -) */  0x009d7b8e  // GV_StrCode("プレイヤー銃座乗り込み") PL_COM_MountDshk
/*  - O O (1 - - -) */  0x009d9093  // GV_StrCode("世界リミットの設定") COM_SetWorldLimits
/*  - O O (1 - - -) */  0x009dc687  // GV_StrCode("雪非表示") COM_HideSnow
/*  O O O (1 2 - N) */  0x009e8ba6  // GV_StrCode("オブジェクト出現君") ShowObjSimple
/*  - - O (- - - N) */  0x009e9407  // GV_StrCode("チーム番号取得") COM_GetTeamNumber
/*  O O O (1 2 - N) */  0x009f406f  // NewTreesMng4
/*  - O O (1 - - -) */  0x009f4866  // GV_StrCode("プレイヤーＣ３イベントプラグイン起動") PL_COM_StartC3EventPlugin
/*  - O O (1 2 - -) */  0x009f4aa0  // GV_StrCode("ジ・エンドエリア設定") COM_SetTheEndArea
/*  - O O (1 - - -) */  0x009ff2c6  // GV_StrCode("ＨＩＮＤ２フラグセット") COM_SetHind2Flags
/*  - O O (1 2 - -) */  0x009ff6eb  // GV_StrCode("スプリンクラー管理") NewSprinklerMng_s081a
/*  - O O (- 2 - -) */  0x00a066ac  // GV_StrCode("ＤＵＥＬロード") NewDuelLoad
/*  O O O (1 2 - N) */  0x00a0b247  // GV_StrCode("プレイヤーステータスＯＲ") PL_COM_GetPlayerStatusOr
/*  - O O (1 2 - -) */  0x00a11fd7  // GV_StrCode("たいまつのテンプライトＯＦＦ") COM_DisableTorchTempLight
/*  - O O (1 2 - -) */  0x00a1a4fb  // COM_HideSimpleObject
/*  - O O (1 2 - -) */  0x00a1f82d  // GV_StrCode("ジ・エンド戦闘復帰") COM_ResumeTheEndBattle
/*  - O O (1 2 - -) */  0x00a202d2  // GV_StrCode("見えないツチノコ") NewTuchi
/*  - O O (1 2 - -) */  0x00a2125d  // GV_StrCode("カウントダウンタイマー君") NewTimerCountDown
/*  - O O (1 2 - -) */  0x00a21d45  // GV_StrCode("レーダー・カメラ方向対応") COM_EnableRadarRotation
/*  - O O (- 2 - -) */  0x00a314f7  // GV_StrCode("ＤＵＥＬスクリーン１") NewDuelScreen1
/*  - O O (1 2 - -) */  0x00a314f8  // GV_StrCode("ＤＵＥＬスクリーン２") NewDuelScreen2
/*  O O O (1 2 - N) */  0x00a366ff  // GV_StrCode("スリットライト") NewSlitLight
/*  - O O (1 - - -) */  0x00a3bf7b  // GV_StrCode("メモカ猿ステルスチェック結果取得デュエル全ハイスコアノーマル") COM_GetDuelNormalFirstCount
/*  - O O (1 - - -) */  0x00a3c689  // COM_RequestMortarSupport
/*  - O O (1 2 - -) */  0x00a42bee  // GV_StrCode("弓撃ちトラップ") NewWiredBow
/*  - O O (1 2 - -) */  0x00a47661  // GV_StrCode("大佐背景オブジェ") NewLightObj_S122
/*  - O O (1 2 - -) */  0x00a4a2c3  // GV_StrCode("汎用コリジョン付随") NewAttachCollisionSet
/*  O O O (1 2 - N) */  0x00a56fcf  // GV_StrCode("弾痕エフェクト") NewBulletMark
/*  O O O (1 2 3 -) */  0x00a5b1ec  // GV_StrCode("while") NewGclWhile
/*  - - O (- - - N) */  0x00a63bd9  // GV_StrCode("チームチケット消費") COM_ConsumeTeamTicket
/*  - - O (- - - N) */  0x00a6b60b  // GV_StrCode("オンライン落とさないアイテム設定") COM_SetOnlineNoDropItems
/*  - O O (1 - - -) */  0x00a72bc6  // GV_StrCode("武器・アイテム保存しないフラグセット") GM_COM_InventorySkipWriteback
/*  - O O (1 2 - -) */  0x00a7593d  // GV_StrCode("ＤＵＥＬタイマー停止") COM_StopDuelTimer
/*  - - O (- - - N) */  0x00a7f286  // GV_StrCode("オンライン無線音声マネージャ") NewRadioVoiceMan
/*  - O O (1 2 - -) */  0x00a833fe  // GV_StrCode("Ａリソース設定") COM_ManageTextResources
/*  - O O (1 2 3 -) */  0x00a85df0  // GV_StrCode("ねずみ捕り初期化") COM_InitRatTraps
/*  - - O (- - - N) */  0x00a8e328  // GV_StrCode("最高得点者取得") COM_GetHighestScorer
/*  - - O (- - - N) */  0x00a8e8ac  // GV_StrCode("最低得点者取得") COM_GetLowestScorer
/*  O O O (1 2 - -) */  0x00a900fe  // GV_StrCode("カメラチェック") NewCameraCheck
/*  - O O (1 - - -) */  0x00a934ea  // GV_StrCode("メタルギアアシッドリンク読み込み情報取得") COM_GetAcidLinkInfo
/*  - O O (1 - - -) */  0x00a97d6f  // GV_StrCode("両開きドア") NewGate_s043a (Ponizovje Warehouse's exterior doors)
/*  - O O (1 - - -) */  0x00a99275  // COM_SetWaterPathEnabled
/*  O - - (- - - -) */  0x00a9b595  // GV_StrCode("滴り血エフェクト") NewDropBlood
/*  - O O (1 - - -) */  0x00aacac8  // GV_StrCode("ムササビ") NewYMMusasabi [Flying squirrel]
/*  - O O (1 2 - -) */  0x00aaf706  // GV_StrCode("猿セーブロード設定") COM_SetApeSaveLoad
/*  O O O (1 - - -) */  0x00ab3f7c  // GV_StrCode("川の水飛沫") NewRiverSplash_Gcl
/*  - - O (- 2 - -) */  0x00ab55dc  // GV_StrCode("シークレットシアターモード") COM_EnableSecretTheaterMode
/*  O O O (1 2 3 N) */  0x00ab5a2a  // GV_StrCode("常駐リソース設定") NewResidentResourceSet
/*  - - O (- - - N) */  0x00ab73fd  // GV_StrCode("オンライン落下死カメラマネージャ") NewFallCameraManager
/*  O O O (1 2 - -) */  0x00ab8ce6  // NewRiverbBaseMultiTexPrim_Gcl
/*  - O O (1 2 - -) */  0x00abab99  // GV_StrCode("ドリルエフェクト") NewShagoDrillEff
/*  - O O (1 2 - N) */  0x00abd4e4  // GV_StrCode("木々のフォグ設定") NewFogGas
/*  - O O (1 2 - -) */  0x00ac4ee8  // GV_StrCode("ランダム初期化") COM_RandomInit
/*  - O O (1 2 - -) */  0x00ac684a  // GV_StrCode("たいまつのテンプライトＯＮ") COM_EnableTorchTempLight
/*  - O O (1 2 - -) */  0x00ac82f9  // GV_StrCode("ジ・エンド音声ストリーム設定") COM_SetTheEndVoxStream
/*  - - O (- - 3 -) */  0x00acc699  // GV_StrCode("メニューマン文字列設定") COM_SetMenuManStrings
/*  - O O (1 - - -) */  0x00ad6f9c  // COM_IsAttackUnitActive
/*  - O O (1 - - -) */  0x00adc02a  // GV_StrCode("カイルOPカメラ固定") COM_FixKyleOPCamera
/*  - O O (1 - - -) */  0x00af1f08  // GV_StrCode("メモカ再ロードゲーム") NewMcReload
/*  - - O (- - - N) */  0x00af33b6  // COM_AddOnlineCameraView
/*  - O O (1 2 - -) */  0x00af44a8  // COM_CheckWoundTreatmentState
/*  - O O (1 2 - -) */  0x00b00c01  // GV_StrCode("パーソナル重傷数") COM_CountActiveWounds
/*  - O O (1 2 - N) */  0x00b101ec  // GV_StrCode("プレイヤー充電池使用変化量セット") PL_COM_SetBatteryRates
/*  - - O (- - - N) */  0x00b121a2  // GV_StrCode("ＢＬＵＥチームスキン取得") COM_GetBlueTeamFaction
/*  - - O (- 2 - -) */  0x00b13b94
/*  - O O (1 2 - -) */  0x00b19a58  // GV_StrCode("デュエルモード用ゲームオーバー設定") GM_COM_SetDuelGameOver
/*  - O O (1 2 - -) */  0x00b2f7ee  // GV_StrCode("メモカチェックバーチャスミッションセーブ数取得") COM_GetVirtuousSaveCount
/*  - - O (- - - N) */  0x00b38a65  // GV_StrCode("雪フェードイン表示") COM_FadeInSnow
/*  O O O (1 2 - -) */  0x00b3a94e  // NewSandFlowingSearchHumanSegment
/*  - O O (1 2 - -) */  0x00b3ba87  // GV_StrCode("プレイヤージ・フィアープラグイン起動") PL_COM_StartTheFearPlugin
/*  - O O (1 - - -) */  0x00b3f1b7  // GV_StrCode("影投影モデル設置") NewShadowProjectionScreenSet
/*  - O O (1 2 - -) */  0x00b4a39d  // GV_StrCode("大佐戦オセロット") NewYMVsThunderOcelot
/*  - O O (1 - - -) */  0x00b4d338  // COM_SetWalkEvaHidingPlace
/*  O O O (1 2 - -) */  0x00b57eca  // GV_StrCode("ＳＥ再生") COM_SePlay
/*  - O O (1 - - -) */  0x00b58481  // GV_StrCode("メモカセーブ確認") NewSaveBreak
/*  - O O (1 2 - -) */  0x00b61cc0  // GV_StrCode("シャゴ戦カメラ") NewShagoBattleCameraSet
/*  - O O (1 - - -) */  0x00b687e8  // GV_StrCode("メンテナンスクルー登録") COM_RegisterMaintenanceCrew
/*  - O O (1 2 - -) */  0x00b6e94e  // GV_StrCode("窓ガラス非表示") COM_HideWindowGlass
/*  - O O (1 - - -) */  0x00b712e6  // GV_StrCode("ＨＩＮＤ２強制発見") COM_ForceHind2Detection
/*  O O O (1 2 - -) */  0x00b74a98  // GV_StrCode("敵兵視界ＯＮ") COM_EnableEnemyVision
/*  - O O (1 2 - N) */  0x00b7f7d1  // GV_StrCode("観葉植物") NewYMFoliagePlant
/*  - O O (1 2 - -) */  0x00b916d4  // COM_RegisterOcelotHornetNest
/*  - O O (1 2 - -) */  0x00b91a2d  // GV_StrCode("遠景モデル設置パラメータ変更") COM_SetFarSceneModelParameters
/*  - O O (1 2 - -) */  0x00b96482  // COM_SetRippleBounds
/*  - O O (1 - - -) */  0x00b97d41  // GV_StrCode("敵兵メモリーリセット") ENEMEM_GclReset
/*  - - O (- - - N) */  0x00b9cd73  // GV_StrCode("オンラインきのこマネージャ") NewOnlineMushRoomMan
/*  - O O (1 2 - -) */  0x00b9da1d  // GV_StrCode("ステージ雨しぶき") NewStageRainSplush
/*  - O O (1 - - -) */  0x00b9e1f4  // COM_GetEnemyUnitType
/*  - O - (- - - -) */  0x00b9f944  // GV_StrCode("アシッドリンクメニュー設定") COM_SetAcidLinkMenu
/*  O O O (1 2 - N) */  0x00ba3a38  // GV_StrCode("マップシステム") NewMapSystem
/*  - O O (1 2 - -) */  0x00bae1be  // GV_StrCode("デモシアタープレート") NewTheaterPlate
/*  - O O (1 - - -) */  0x00baf651  // GV_StrCode("ＳＥ停止") GM_Sd3DPlayStop
/*  - - O (- - - N) */  0x00bce74e  // GV_StrCode("オンライン壊れ格子付き窓一括設置") NewNetworkBrkWindowAll
/*  O O O (1 2 3 N) */  0x00bcf6ff  // GV_StrCode("３Ｄ音響音声設定") COM_Set3DVoiceParameters
/*  - O O (1 2 - -) */  0x00bd400b  // GV_StrCode("影管理") NewShadowControl
/*  O O O (1 2 - N) */  0x00bd8d95  // GV_StrCode("汎用当たり君") NewSetCollision
/*  O O O (1 - - -) */  0x00beb908  // NewRiverSplash2_Gcl
/*  O O O (1 2 - -) */  0x00bf0504  // GV_StrCode("木漏れ日投影") NewSunlightProjectionObjectSet
/*  - - O (1 2 3 N) */  0x00bf051f  // GV_StrCode("プログラム改変チェック") COM_CheckProgramIntegrity
/*  - - O (- - - N) */  0x00bf76c9  // GV_StrCode("オンライン奪取アイテム") NewOnlineItemChara2
/*  - O O (1 2 - -) */  0x00c075b9  // GV_StrCode("グレネードトラップ") NewWiredGrn
/*  - - O (- - - N) */  0x00c08865  // GV_StrCode("ゲームホスト？") COM_IsHost
/*  - O O (1 2 - -) */  0x00c090b1  // GV_StrCode("標準振り子トラップ") NewWiredPendulum_DefParam
/*  - O O (1 - - -) */  0x00c19aa4  // COM_SetWalkEvaCliffJumpTrigger
/*  - O O (1 2 - -) */  0x00c1f2f3  // GV_StrCode("カメラ前花びら舞い") NewPetalView_gcl
/*  O - - (- - - -) */  0x00c2d9fe  // GV_StrCode("vibsel") NewPadVibSel
/*  - O O (1 2 - -) */  0x00c392d3  // GV_StrCode("映り込み水面") NewWaterSurface
/*  O O O (1 - - -) */  0x00c3ec86  // GV_StrCode("ドアアンロック") COM_DoorUnlock
/*  O O O (1 2 - -) */  0x00c3f409  // COM_NotifyEnemiesOfRollingDrum
/*  O O O (1 2 - -) */  0x00c44d8b  // GV_StrCode("敵兵状態取得") COM_GetEnemyStatus
/*  - O O (1 - - -) */  0x00c455c8  // COM_GetActorTransform
/*  - O O (1 - - -) */  0x00c5162b  // GV_StrCode("武器・アイテムスロットクリア") GM_COM_InventorySlotClear
/*  - O O (1 2 - -) */  0x00c51848  // GV_StrCode("ペイン戦難易度ペインダメージセット") COM_SetPainDamageParams
/*  - O O (1 2 - -) */  0x00c53ae7  // GV_StrCode("オブジェクト一括オフ") COM_DisablePutObjects
/*  - O O (1 2 - N) */  0x00c53b05  // GV_StrCode("オブジェクト一括オン") COM_EnablePutObjects
/*  - O O (1 2 - -) */  0x00c65d9f  // NewWeaponDshk_Gcl
/*  - O O (1 2 - -) */  0x00c6fdfc  // GV_StrCode("パーソナル管理") COM_InitPersonalRegistry
/*  - O O (1 - - -) */  0x00c70c04  // GV_StrCode("水面関連ＯＮ") COM_EnableWaterSurfaceEffect
/*  - O O (1 - - -) */  0x00c710c6  // GV_StrCode("プレイヤー梯子") PL_COM_Ladder
/*  O O O (1 2 3 N) */  0x00c74f97  // GV_StrCode("配列セット") NewArraySet
/*  O O O (1 2 - -) */  0x00c78563  // GV_StrCode("フードの所持数") GM_COM_InventoryFoodNum
/*  O O O (1 - - -) */  0x00c7f9ca  // COM_BridgeSetupStub
/*  O O O (1 2 - -) */  0x00c851b0  // GV_StrCode("ＢＧＭスタート") COM_BgmStart
/*  O O O (1 2 - N) */  0x00c885a5  // GV_StrCode("マップマテリアル設定") COM_SetMapMaterial
/*  - O O (1 2 - -) */  0x00c88764  // GV_StrCode("スリットライトフェード") NewSlitLightFade
/*  - - O (- - - N) */  0x00c8e303  // NewOnlineGameSupervisor
/*  O O O (1 2 3 -) */  0x00c8e3fd  // GV_StrCode("フェード") NewFadeInOutSet
/*  - - O (- - - N) */  0x00c8e80a  // GV_StrCode("オンラインアイテムファクトリ登録") COM_RegisterOnlineItemFactory
/*  - O O (1 2 - N) */  0x00c8fb44  // GV_StrCode("ステージ環境place") COM_GetStageEnvironmentPlace
/*  - O O (1 - - -) */  0x00c9af4c  // GV_StrCode("ハゲタカコマンダー") NewHagetakaMng [Vulture]
/*  O O O (1 2 - N) */  0x00c9bbe9  // GV_StrCode("モーションＳＥ差替え設定") NewSetExchangeSeCode
/*  - O O (1 2 - -) */  0x00ca337e  // GV_StrCode("自然地形落とし穴") NewPitfall_Nature
/*  - O O (1 2 - -) */  0x00ca3e5b  // GV_StrCode("汎用モデルＵＶアニメーション表示") COM_ShowGenericModelUVAnimation
/*  - O O (1 - - -) */  0x00ca91c4  // GV_StrCode("スペシャルモードフォトアルバム設定") COM_SetSpecialModePhotoAlbum
/*  - O O (1 - - -) */  0x00cafda9  // GV_StrCode("後方支援基地迫撃砲無し") NewAppuiBase_NoMortar
/*  - O O (1 - - -) */  0x00cb1834  // GV_StrCode("ジョニー") NewJohnny
/*  - O O (1 2 - -) */  0x00cb3fd9  // GV_StrCode("メモカ猿ステルスチェック結果取得デュエルプレイ済") COM_GetDuelInitResult
/*  - O O (1 - - -) */  0x00cbfca6  // GV_StrCode("メインタイトル設定") COM_SetMainTitle
/*  - O O (1 - - -) */  0x00cc2e24  // GV_StrCode("強制警戒解除") COM_ForcedAlertCancel
/*  - O O (1 2 - -) */  0x00cc5a5a  // GV_StrCode("シャゴ戦カメラ再セット") COM_ResetShagoBattleCamera
/*  O O O (1 2 - -) */  0x00cc9a2b  // GV_StrCode("壊れ格子付き窓一括設置") NewBrkWindowAll
/*  - - O (- - - N) */  0x00ccbefe  // GV_StrCode("オンラインメニュー") NewOnlineMenu
/*  - O O (1 2 - -) */  0x00ccd7f9  // GV_StrCode("ペイン戦難易度調整君") NewPainBattle
/*  O O O (1 2 3 N) */  0x00cd646f  // GV_StrCode("武器・アイテム管理") GM_InventoryDaemonStart
/*  - O O (1 2 - -) */  0x00cda34c  // GV_StrCode("大佐座標X") COM_GetColonelX
/*  - O O (1 2 - -) */  0x00cda34e  // GV_StrCode("大佐座標Z") COM_GetColonelZ
/*  - O O (1 - - -) */  0x00cdd822  // GV_StrCode("鉄橋爆破") NewBridgeS171
/*  - O O (1 2 - -) */  0x00cde39f  // COM_CanOcelotUnitAssist
/*  - O O (1 - - -) */  0x00ce2d79  // GV_StrCode("滑走路シャゴホッド") NewRunwayShagohodSet
/*  O O O (1 2 - N) */  0x00cf9028  // GV_StrCode("壁張り付き血") NewWallBlood
/*  - O O (1 - - -) */  0x00d00676  // GV_StrCode("プレイヤー梯子設定") PL_COM_SetLadder
/*  - O O (1 - - -) */  0x00d05ba0  // GV_StrCode("水面キャラ移動のしぶき処理あり") COM_EnableCharacterSplash
/*  - O O (1 - - -) */  0x00d0cf49  // GV_StrCode("迫撃砲発射可能チェック") COM_CanFireMortar
/*  - O O (1 - - -) */  0x00d0f729  // GV_StrCode("メタルギアアシッドリンク設定") COM_SetMetalGearAcidLink
/*  - O O (1 - - -) */  0x00d0fb6d  // GV_StrCode("水面キャラ移動のしぶき処理なし") COM_DisableCharacterSplash
/*  - O O (1 2 - -) */  0x00d110ce  // GV_StrCode("オプションモード設定") COM_SetOptionMode
/*  - O O (1 2 - -) */  0x00d17a99  // GV_StrCode("プレイヤー吊り上げ罠開始") PL_COM_StartSnare
/*  - O O (1 2 - -) */  0x00d19e27  // GV_StrCode("パイプ特殊エフェクト起動") NewPipeGasSmoke_SetGcl
/*  - O O (1 2 - -) */  0x00d25d5a  // GV_StrCode("メモカチェック最大クリアカウント数取得") COM_GetMaxSaveClearCount
/*  - O O (1 - - -) */  0x00d29bb4  // GV_StrCode("ジョニーボイスセット") COM_SetJohnnyVox
/*  - O O (1 2 - N) */  0x00d2bd87  // GV_StrCode("風制御") NewWindMan
/*  O O O (1 2 - -) */  0x00d30863  // GV_StrCode("StreamStop") NewStreamStop
/*  - O O (1 2 - -) */  0x00d4381c  // GV_StrCode("ゾーンシステム") NewZoneSystem
/*  - O O (1 2 - -) */  0x00d45cf1  // GV_StrCode("無線癒しラジオ設定") COM_SetHealingRadio
/*  - O O (1 2 - -) */  0x00d46f76  // NewWeaponZu23_Gcl
/*  - O O (1 2 - -) */  0x00d4b51a  // GV_StrCode("オセロット山猫兵") NewOceLynxSoldier
/*  - - O (- - - N) */  0x00d4d8a5  // GV_StrCode("オンラインプレイヤー梯子設定") PL_COM_SetOnlineLadder
/*  - - O (- - - N) */  0x00d4ea76  // GV_StrCode("ＨＵＤ") NewHeadUpDisplay
/*  - O O (1 2 - -) */  0x00d517fe  // GV_StrCode("ボーナスアイテム取得画面") NewBonusItemScreen
/*  O O O (1 2 - -) */  0x00d5545b  // GV_StrCode("右スティックカメラ設定") COM_SetCameraRightStick
/*  - O O (1 - - -) */  0x00d5cb81  // GV_StrCode("壊れエフェクトプラグイン・電源パネル") NewBrkEffectPlugin_BrokenBattery
/*  - O O (1 - - -) */  0x00d61bf6  // GV_StrCode("メタルギアアシッドリンク") NewPSPAcidLink
/*  - O O (1 2 - -) */  0x00d65266  // GV_StrCode("振り子トラップ2") NewWiredPendulum2
/*  - O O (1 2 - -) */  0x00d6fd05  // GV_StrCode("プレイヤー大佐戦プラグイン起動") PL_COM_StartColonelBattlePlugin
/*  - O O (1 - - -) */  0x00d73a9c  // GV_StrCode("敵兵対エヴァ戦闘行動登録") COM_RegisterAntiEvaCombatActions
/*  - O O (1 2 - -) */  0x00d7b646  // GV_StrCode("オプションモード") NewOptionsForMainMenu
/*  - O O (1 2 - -) */  0x00d8361e  // GV_StrCode("絶対時間取得") COM_GetAbsoluteTime
/*  - O O (1 - - -) */  0x00d8714a  // COM_HasJohnnyReceivedFood
/*  O O O (1 2 - N) */  0x00d8cb74  // GV_StrCode("描画スキップ設定") COM_SetDrawSkip
/*  - O O (1 - - -) */  0x00d8d32f  // GV_StrCode("シナリオクレイモア") NewBulletClaymoreGcl
/*  O O O (1 2 - N) */  0x00d8fd67  // GV_StrCode("グレアフィルター") NewGlareFilterEffectSet
/*  - O O (1 - - N) */  0x00d9046e  // GV_StrCode("雪フェードアウト消え") COM_FadeOutSnow
/*  - O O (1 2 - -) */  0x00d98b39  // GV_StrCode("メモカ猿ステルスチェック設定") COM_SetMcCheckApe
/*  - O O (1 - - -) */  0x00d9b7de  // GV_StrCode("ＨＩＮＤ２視界情報セット") COM_SetHind2Vision
/*  - O O (1 2 - -) */  0x00da2917  // GV_StrCode("大佐電気率") COM_GetColonelChargePercent
/*  - O O (1 - - -) */  0x00da9244  // GV_StrCode("部屋内グラーニン") NewGlarnin
/*  O O O (1 2 - -) */  0x00da97fb  // GV_StrCode("トラップ切り替え") GM_COM_TrapSwitchCommand
/*  - - O (- - 3 -) */  0x00daad6b  // GV_StrCode("ＤＩＳＣ３ディスプレイ") NewD3Display [Disc 3 menu screen]
/*  - O O (1 2 - -) */  0x00dac400  // GV_StrCode("対ペイン蜂カモフラ設定") COM_SetPainBeeCamoModifiers
/*  - O O (1 - - -) */  0x00daed21  // GV_StrCode("徒歩エヴァ橋壊れた") COM_WalkEvaBridgeBroken
/*  O O O (1 2 3 N) */  0x00daf423  // GV_StrCode("３Ｄ音響ソース設定") COM_Set3DSoundSource
/*  - - O (- - - N) */  0x00db4ee7  // GV_StrCode("オンラインＢＧＭジングル登録") COM_RegisterOnlineBgmJingle
/*  - O O (1 - - -) */  0x00dbb521  // GV_StrCode("洞窟カメラ設定") COM_SetCaveCamera
/*  - - O (- - - N) */  0x00dc2db5  // GV_StrCode("オンラインレーダー") NewOnlineRadarMan
/*  O O O (1 2 3 N) */  0x00dc83c5  // GV_StrCode("ロードサウンドパック") GM_LoadSoundPack
/*  - O O (1 - - -) */  0x00dd173e  // GV_StrCode("室内ＧＲＵ兵登録101シェイプアップ") COM_RegisterIndoorGRU_s101a
/*  - - O (- 2 - -) */  0x00dd5eb6  // GV_StrCode("アクターＭＧ１") NewActorMGLocal1
/*  - - O (- 2 - -) */  0x00dd5eb7  // GV_StrCode("アクターＭＧ２") NewActorMGLocal2
/*  O O O (1 2 - N) */  0x00dde914  // GV_StrCode("フォグ設定") NewFogSet
/*  O O O (1 2 3 N) */  0x00de07c0  // GV_StrCode("フォント初期化") NewFontInit
/*  - O O (1 - - -) */  0x00de2c60  // GV_StrCode("動植物全捕獲チェック") COM_HasCapturedAll48Species
/*  - O O (1 - - -) */  0x00de545a  // GV_StrCode("犬コマンダー") NewDogMng
/*  - O O (1 2 - -) */  0x00deb2a3  // GV_StrCode("汎用壊れ物表示") COM_ShowGenericBreakable
/*  O O O (1 2 - -) */  0x00dec9e1  // NewFragmentsGame
/*  - O O (1 - - -) */  0x00decc26  // GV_StrCode("コンコン兵") NewKnockEnemy
/*  - O O (1 2 - -) */  0x00dee2e0  // GV_StrCode("ドア倒れセット") COM_SetDoorFallStub
/*  - O O (1 2 - -) */  0x00df1d9c  // GV_StrCode("ペイントンプソン所持チェック") COM_HasPainThompson
/*  O O O (1 2 - -) */  0x00df4cae  // GV_StrCode("アイテムボックス") NewItemBox
/*  - O O (1 2 - -) */  0x00e002ea  // GV_StrCode("オオバコ採集") COM_RecordPlantainCollection  // Chinese plantain = styptic. Thanks para-medic.
/*  O O O (1 2 - -) */  0x00e08648  // GV_StrCode("サバビュー") NewCharaViewer
/*  O O O (1 2 - -) */  0x00e0dbba  // GV_StrCode("２Ｄスプライト表示") NewYM2DSprite
/*  - O O (1 2 - -) */  0x00e0f9c7  // GV_StrCode("ペイン戦難易度蜂カモフラ有効度セット") COM_SetPainBeeCamoEffectiveness
/*  - O O (1 2 - -) */  0x00e22b51  // GV_StrCode("流砂限定マテリアルセット") COM_SetCliffSandFlowMaterials
/*  O O O (1 - - -) */  0x00e2808c  // GV_StrCode("フェイズ変更監視") NewPhaseChangeCheck
/*  O O O (1 2 - -) */  0x00e29adb  // GV_StrCode("シナリオデモ開始") GM_COM_ScenarioDemoStart
/*  - O O (1 - - -) */  0x00e387af  // GV_StrCode("皆殺しコマンド") COM_KillAllInBox
/*  - O O (1 2 - -) */  0x00e44f0c  // GV_StrCode("死体トラップＩＮ") COM_CheckEnemyCorpseInTrigger
/*  - O O (1 - - -) */  0x00e4750f  // GV_StrCode("VecResize") NewGclResizeVector
/*  - - O (- - - N) */  0x00e4b84a  // GV_StrCode("オンラインプレイヤー") NewNetworkPlayer
/*  - O O (1 - - -) */  0x00e5619d  // GV_StrCode("敵兵生存人数") COM_GetLivingEnemyCount
/*  - O O (1 - - -) */  0x00e5dfd7  // GV_StrCode("カイルOPサウンド登録") COM_RegisterKyleOPSound
/*  O O O (1 2 - N) */  0x00e5fd50  // GV_StrCode("麻酔弾マネージャ") NewAnestheticManager
/*  - O O (1 2 - -) */  0x00e764b2  // COM_GetPainHivePosition
/*  - O O (1 2 3 N) */  0x00e76d74  // GV_StrCode("解析封じ変数移動") NewGclVariableMove
/*  - O O (1 2 - -) */  0x00e78c6d  // GV_StrCode("メモカセーブゲーム設定") COM_SetMemoryCardSaveGame
/*  - O O (1 - - -) */  0x00e7939b  // GV_StrCode("迫撃砲支援攻撃したかチェック") COM_HasAppuiBaseFiredMortar
/*  O O O (1 2 - -) */  0x00e79927  // GV_StrCode("シナリオデモ終了") GM_COM_ScenarioDemoEnd
/*  - - O (- 2 - N) */  0x00e7a1d7  // GV_StrCode("ＥＬＦ起動") COM_LaunchElf
/*  - O O (1 - - -) */  0x00e81436  // GV_StrCode("敵兵椅子ダメージ行動登録") COM_RegisterChairDamageActions
/*  O O O (1 2 - -) */  0x00e82679  // GV_StrCode("プレイヤードアプラグイン起動") PL_COM_StartDoorPlugin
/*  - O O (1 2 - -) */  0x00e84f76  // GV_StrCode("マズルライト範囲設定") NewMuzzle_LightSet
/*  - O O (1 - - -) */  0x00e923a5  // GV_StrCode("プレイヤーステータスＡＮＤ") PL_COM_GetPlayerStatusAnd
/*  - O O (1 - - -) */  0x00e93330  // GV_StrCode("サイドカー敵兵") NewSideCarEnemy
/*  O O O (1 2 - -) */  0x00e96d82  // GV_StrCode("無線システム") NewRadio
/*  - - O (1 2 - -) */  0x00e99d79  // GV_StrCode("平行カメラ無効") COM_ParallelCameraDisable
/*  - - O (- - - N) */  0x00e9cacf  // GV_StrCode("スペシャルスキン使用取得") COM_UsesUniqueCharacters
/*  - - O (1 2 - -) */  0x00e9fd79  // GV_StrCode("平行カメラ有効") COM_ParallelCameraEnable
/*  - O O (1 2 - -) */  0x00ea1854  // GV_StrCode("銃取り出しカットイン開始") COM_StartPainGunDrawCutIn
/*  O O O (1 2 - -) */  0x00eacdac  // GV_StrCode("ゲームオーバー無線音声設定") COM_SetGameOverRadioVox
/*  - - O (- - - N) */  0x00eaf7bb  // GV_StrCode("オンラインローカルプレイヤーモデルＩＤ取得") PL_COM_GetOnlinePlayerModel
/*  - O O (1 2 - -) */  0x00eb0f77  // COM_IsFuryInLaterPhase
/*  - O O (1 2 - -) */  0x00eb2429  // GV_StrCode("プレイヤー銃座プラグイン起動") PL_COM_StartTurretPlugin
/*  - O - (- - - -) */  0x00eb660a  // GV_StrCode("パッドプロック") NewPadExec
/*  O O O (1 2 - -) */  0x00eb72e4  // GV_StrCode("ドラム缶") NewYMDrum
/*  - O O (1 2 - -) */  0x00eb837a  // GV_StrCode("プレイヤー水中プラグイン起動") PL_COM_StartUnderwaterPlugin
/*  - O O (1 - - -) */  0x00eb98e0  // GV_StrCode("ブラーエフェクト") NewBlur
/*  - O O (1 - - -) */  0x00ec3235  // GV_StrCode("プレイヤー梯子プラグイン起動") PL_COM_StartLadderPlugin
/*  O O O (1 2 3 -) */  0x00ec341f  // GV_StrCode("武器・アイテムフラグ変更") GM_COM_InventoryChangeFlags
/*  - O O (1 - - -) */  0x00ec94ca  // GV_StrCode("水面きらきらエフェクト") NewKiraWaterSurface [Kirari]
/*  O O O (1 2 - -) */  0x00ed0fa0  // GV_StrCode("プレイヤー木の枝設定") PL_COM_SetTreeBranch
/*  - O O (1 - - -) */  0x00ed1c87  // GV_StrCode("ロードスロット") NewLoadSlot
/*  - O O (1 2 - -) */  0x00edbf7a  // GV_StrCode("正式版タイトル") NewTitle
/*  - O O (1 - - -) */  0x00edd516  // GV_StrCode("洞窟カメラの情報取得") COM_GetCaveCameraInfo
/*  - O O (1 2 - -) */  0x00edda6d  // COM_SetSandFlowingSearchHumanScn
/*  - - O (1 2 3 -) */  0x00ee47ad  // GV_StrCode("起動モード取得") COM_GetStartupMode
/*  - O O (1 2 - -) */  0x00ef16a0  // GV_StrCode("銃取り出しカットイン終了") COM_EndPainGunDrawCutIn
/*  O O O (1 2 - -) */  0x00ef8aaf  // GV_StrCode("サバビュー字幕") COM_SetSurvivalViewerText
/*  - - O (1 2 3 -) */  0x00f02397  // GV_StrCode("起動モード設定") COM_SetStartupMode
/*  - O O (1 2 - N) */  0x00f10849  // GV_StrCode("エフェクト部品小ガラスプラグイン") NewBrkEffectPlugin_SmallGlass
/*  - - O (- - 3 -) */  0x00f1745e  // GV_StrCode("メニューマン言語設定初期化") COM_InitMenuManLanguageSettings
/*  O O O (1 2 - -) */  0x00f19dce  // GV_StrCode("サバビュー設定") COM_SetCharaView
/*  - O O (1 - - -) */  0x00f2dfcd  // GV_StrCode("load_restart") NewLoadRestart
/*  - O O (1 2 - -) */  0x00f32f4e  // GV_StrCode("敵兵トラップＩＮ") COM_CheckEnemyInTrigger
/*  - - O (- - - N) */  0x00f3658f  // GV_StrCode("プレイヤーリスポーン設定") PL_COM_SetPlayerRespawn
/*  - - O (1 2 - -) */  0x00f4cdf7  // GV_StrCode("メモカチェックＭＧＳ３が好きフラグ取得") COM_GetLikeMGS3Flag
/*  - O O (1 2 - -) */  0x00f526ea  // GV_StrCode("ペイン") NewBossPain
/*  - O O (1 2 - -) */  0x00f53bd3  // GV_StrCode("プレイヤースタミナ加算") PL_COM_StaminaAdd
/*  O O O (1 2 - -) */  0x00f552a3  // GV_StrCode("蜂の巣") NewHornet
/*  - O O (1 2 - -) */  0x00f5ade7  // GV_StrCode("ステージ環境weather") COM_GetStageEnvironmentWeather
/*  - O O (1 2 - -) */  0x00f63a97  // GV_StrCode("ジ・エンド専用オウムストリーム設定") COM_SetTheEndParrotVoxStream
/*  - O O (1 - - -) */  0x00f66375  // GV_StrCode("ＦＰ描画クリップ") COM_SetFPSoldierHideDistance
/*  - - O (- - - N) */  0x00f69343  // GV_StrCode("オンラインダミープレイヤー") NewNetworkDummyPlayer
/*  - O O (1 2 - -) */  0x00f6a218  // GV_StrCode("ザ・ボス音声ストリーム設定") COM_SetTheBossVoxStream
/*  - O O (1 - - -) */  0x00f6ef99  // GV_StrCode("メインメニュー") NewMainMenu
/*  - - O (- - - N) */  0x00f74d93  // GV_StrCode("武器制限取得") COM_GetWeaponRestrictions
/*  - - O (- - - N) */  0x00f75d58  // GV_StrCode("オンラインＢＧＭマネージャ") NewOnlineBgmManager
/*  - O O (1 - - -) */  0x00f7a440  // GV_StrCode("室内ＧＲＵ兵登録") COM_RegisterIndoorGRUSoldier
/*  - O O (1 2 - -) */  0x00f817d3  // GV_StrCode("プレイヤースタミナ減算") PL_COM_StaminaDec
/*  - O O (1 - - -) */  0x00f8675e  // GV_StrCode("無線ドアランプ") NewMusenDoorLight
/*  - O O (1 2 - -) */  0x00f88982  // GV_StrCode("メッセージウィンドウ") NewYMMessageWindow
/*  - O O (1 2 - -) */  0x00f8e4bc  // GV_StrCode("警報機") NewAlarmObject
/*  - O O (1 2 - -) */  0x00f8fbb2  // GV_StrCode("カッコン採集") COM_RecordArrowrootCollection  // Amur Kudzu / arrowroot = cold medicine
/*  - - O (- - - N) */  0x00faa832  // GV_StrCode("ＤＮＡＳ改変検知") COM_DetectDnasTampering
/*  - O O (1 2 - -) */  0x00fac9cf  // GV_StrCode("プレイヤージ・ボスプラグイン起動") PL_COM_StartTheBossPlugin
/*  - O O (1 2 - -) */  0x00fafbcd  // GV_StrCode("ステージ環境天候変更") GM_COM_SetEnvStage_SetWeather
/*  O O O (1 2 - -) */  0x00fb50d6  // GV_StrCode("底なし沼") NewMarshSurface
/*  - O O (1 - - -) */  0x00fb8044  // GV_StrCode("ライコフ少佐") NewMajorRaikov
/*  O O O (1 2 - -) */  0x00fbbdba  // GV_StrCode("プレイヤードアセットアップ") PL_COM_SetDoorTarget
/*  O O O (1 2 - -) */  0x00fbeb7f  // GV_StrCode("ゲームオーバーチェック") GM_COM_IsGameOver
/*  - O O (1 - - -) */  0x00fc9315  // GV_StrCode("CDDAダンプ") NewCDDADump
/*  - - O (- - - N) */  0x00fca54f  // GV_StrCode("ネットワークランダム") COM_NetworkRandom
/*  - O O (1 2 - -) */  0x00fd6b3f  // GV_StrCode("アイテム数") GM_COM_InventoryItemNum
/*  - O O (1 2 - -) */  0x00fd6c92  // GV_StrCode("敵兵メモリーステージリセット") ENEMEM_GclStageReset
/*  - O O (1 - - -) */  0x00fddbab  // GV_StrCode("カイルOPカメラパス設定") COM_SetKyleOPCameraPath
/*  - O O (1 - - -) */  0x00fe6730  // GV_StrCode("sound_test") NewSoundTest
/*  - O O (1 2 - -) */  0x00fe950a  // GV_StrCode("オセロット戦山猫停止") COM_StopOcelotUnit
/*  - O O (1 - - -) */  0x00ff40ce  // GV_StrCode("自然環境マン") NewEnvironmentMan
/*  O O O (1 2 - N) */  0x00ff46e5  // GV_StrCode("暫定版迷彩服カモフラ値設定") COM_SetUniformCamoValues
/*  - - O (- - - N) */  0x00ff7af1  // GV_StrCode("オンラインプレイヤー梯子プラグイン起動") PL_COM_StartOnlineLadderPlugin
/*  - O O (1 2 - -) */  0x00ff8e39  // GV_StrCode("ペイン戦難易度蜂初期化セット") COM_SetPainBeeInitParams
/*  O O O (1 2 - N) */  0x00ffbe20  // GV_StrCode("土跳弾エフェクト起動") COM_StartSoilRicochetEffect
/*  - O O (1 2 3 -) */  0x00ffbece  // GV_StrCode("MOVIE再生") NewMpegPssMovieStr
/*  - O O (1 2 - -) */  0x00ffecfd  // GV_StrCode("ペイン戦難易度プレイヤー状態認知セット") COM_SetPainPlayerStatePerception

/*--- Polygon Demo Charas ---*/
/*  O O O (1 - - -) */  0x01000000  // NewCrossFade_Demo_0000Launch
/*  O O O (1 2 - -) */  0x01000001  // NewScrContrast_Demo_0001Launch
/*  O O O (1 - - -) */  0x01000002  // NewScrConblur_Demo_0002Launch
/*  O O O (1 - - -) */  0x01000003  // NewFarFocusEffect_Demo_0003Launch
/*  O O O (1 - - -) */  0x01000004  // NewNearFocusEffect_Demo_0004Launch
/*  O O O (1 - - -) */  0x01000005  // NewFadeInOut_Demo_0005Launch
/*  O O O (1 - - -) */  0x01000006  // NewScrBlur_Demo_0006Launch
/*  O O O (1 - - -) */  0x01000007  // NewSightScope_Demo_0007Launch
/*  O O O (1 - - -) */  0x01000008  // NewEffectGlareControl_Demo_0008Launch
/*  O O O (1 - - -) */  0x01000009  // NewCrossFadeCustom_Demo_0009Launch
/*  O O O (1 - - -) */  0x0100000a  // NewScrGoggles_Demo_000aLaunch
/*  - O O (1 - - -) */  0x0100000b  // NewEffectScreenDrop_Demo_000bLaunch
/*  - O O (1 - - -) */  0x0100000c  // NewMonochromaticEffect_Demo_000cLaunch
/*  O O O (1 - - -) */  0x0100000d  // NewScreenNoize1_Demo_000dLaunch
/*  - O O (1 - - -) */  0x01000501  // NewPainBeeCameraFront_Demo_0501Launch
/*  - O O (1 - - -) */  0x01000502  // NewPainBeeStickToCamera_Demo_0502Launch
/*  O O O (1 - - -) */  0x01000503  // NewFragmentsView_Demo_0503Launch
/*  - O O (1 - - -) */  0x01000504  // NewScrShimmer_Demo_0504Launch
/*  - O O (1 - - -) */  0x01000505  // NewPetalView_Demo_0505Launch
/*  - O O (1 - - -) */  0x01000506  // NewThermalMode_Demo_0506Launch
/*  - O O (1 - - -) */  0x01000507  // NewNightVisionMode_Demo_0507Launch
/*  - O O (1 - - -) */  0x01000508  // NewGillySuitSpiral_Demo_0508Launch
/*  O O O (1 - - -) */  0x01000800  // NewDispTex2DEffect_Demo_0800Launch
/*  O O O (1 - - -) */  0x01000801  // NewLayoutAnime_Demo_0801Launch
/*  O O O (1 - - -) */  0x01000802  // NewLayoutAnime3D_Demo_0802Launch
/*  - O O (1 - - -) */  0x01000804  // NewDragnovScope_Demo_0804Launch
/*  - O O (1 - - -) */  0x01000805  // NewSetViewportBGColor_Demo_0805Launch
/*  - O O (1 - - -) */  0x01000806  // NewBlackObiEffect_Demo_0806Launch
/*  - O O (1 - - -) */  0x01000807  // NewUnderWaterEffect_Demo_0807Launch
/*  - O O (1 - - -) */  0x01000808  // NewOxidizedSilverDispEft_Demo_0808Launch
/*  - O O (1 - - -) */  0x01000809  // NewConsciousnessMuzzyEft_Demo_0809Launch
/*  - O O (1 - - -) */  0x0100080a  // NewSubjectViewTearsEft_Demo_080aLaunch
/*  - O O (1 - - -) */  0x0100080b  // NewEgoSecretCameraEft_Demo_080bLaunch
/*  - O O (1 - - -) */  0x0100080d  // NewDropCamWaterMng_Demo_080dLaunch
/*  O O O (1 - - -) */  0x01001000  // NewEquipSnakeNormal_Demo_1000Launch
/*  O O O (1 - - -) */  0x01001001  // NewEffectEyeControl_Demo_1001Launch
/*  - O O (1 - - -) */  0x01001002  // NewEquipFearNormal_Demo_1002Launch
/*  - O O (1 - - -) */  0x01001003  // NewEquipEnemyNormal_Demo_1003Launch
/*  O O O (1 - - -) */  0x01001004  // NewEquipSnakeHalo_Demo_1004Launch
/*  O O O (1 - - -) */  0x01001005  // NewEquipZeroNormal_Demo_1005Launch
/*  O O O (1 - - -) */  0x01001006  // NewEffectVanimeControl_Demo_1006Launch
/*  O O O (1 - - -) */  0x01001007  // NewEquipMedicNormal_Demo_1007Launch
/*  O O O (1 - - -) */  0x01001008  // NewEffectLinkModelDemoSklLink_Demo_1008Launch
/*  O O O (1 - - -) */  0x01001009  // NewEffectVanimeControl_Demo_1009Launch
/*  O O O (1 - - -) */  0x0100100a  // NewReflectRenderObject_Demo_100aLaunch
/*  O O O (1 - - -) */  0x0100100b  // NewEquipKGBNormal_Demo_100bLaunch
/*  - O O (1 - - -) */  0x0100100c  // NewEquipEveNormal_Demo_100cLaunch
/*  O O O (1 - - -) */  0x0100100e  // NewEffectVanimeControl_Demo_100eLaunch
/*  O O O (1 - - -) */  0x0100100f  // NewEffectSling_Demo_100fLaunch
/*  O O O (1 - - -) */  0x01001010  // NewEquipLmsNormal_Demo_1010Launch
/*  - O O (1 - - -) */  0x01001011  // NewEquipBosNormal_Demo_1011Launch
/*  - O O (1 - - -) */  0x01001012  // NewPutBossMant_Demo_1012Launch
/*  - O O (1 - - -) */  0x01001013  // NewPutThunderCoat_Demo_1013Launch
/*  - O O (1 - - -) */  0x01001014  // NewEquipIvnNormal_Demo_1014Launch
/*  O O O (1 - - -) */  0x01001015  // NewEffectVanimeControl_Demo_1015Launch
/*  O O O (1 - - -) */  0x01001016  // NewEffectVanimeControl_Demo_1016Launch
/*  O O O (1 - - -) */  0x01001017  // NewEffectSling_Demo_1017Launch
/*  - O O (1 - - -) */  0x01001018  // NewEquipHorseNormal_Demo_1018Launch
/*  - O O (1 - - -) */  0x01001019  // NewEquipOcelotNormal_Demo_1019Launch
/*  - O O (1 - - -) */  0x0100101a  // NewPutHair_Part_Demo_101aLaunch
/*  - O O (1 - - -) */  0x0100101b  // NewEquipSokolofNormal_Demo_101bLaunch
/*  - O O (1 - - -) */  0x0100101c  // NewEquipSpetsnazNormal_Demo_101cLaunch
/*  O O O (1 - - -) */  0x0100101d  // NewEffectVanimeControl_Demo_101dLaunch
/*  - O O (1 - - -) */  0x0100101e  // NewEffectVanimeControl_Demo_101eLaunch
/*  O O O (1 - - -) */  0x0100101f  // NewEffectVanimeControl_Demo_101fLaunch
/*  O O O (1 - - -) */  0x01001020  // NewSunlightProjectionObject_Demo_1020Launch
/*  O O O (1 - - -) */  0x01001021  // NewEffectAddShdw_Demo_1021Launch
/*  - O O (1 - - -) */  0x01001022  // NewEquipHorseBridle_Demo_1022Launch
/*  O O O (1 - - -) */  0x01001023  // NewPutHair_Part2_Demo_1023Launch
/*  O O O (1 - - -) */  0x01001024  // NewPutHair_Part2_Demo_1024Launch
/*  - O O (1 - - -) */  0x01001025  // NewEneEyeAnim_Demo_1025Launch
/*  - O O (1 - - -) */  0x01001026  // NewEffectWire_Demo_1026Launch
/*  - O O (1 - - -) */  0x01001027  // NewEffectDependSP_Demo_1027Launch
/*  - O O (1 - - -) */  0x01001028  // NewPutChain_Demo_1028Launch
/*  - O O (1 - - -) */  0x01001201  // NewBodyPlasma_Demo_1201Launch
/*  - O O (1 - - -) */  0x01001202  // NewWine_Demo_1202Launch
/*  - O O (1 - - -) */  0x01001203  // NewPlasmaCircle_Demo_1203Launch
/*  - O O (1 - - -) */  0x01001204  // NewNecklace_Demo_1204Launch
/*  - O O (1 - - -) */  0x01001205  // NewEvaHairManager_Demo_1205Launch
/*  - O O (1 - - -) */  0x01001206  // NewEvaSideCarHairManager_Demo_1206Launch
/*  - O O (1 - - -) */  0x01001501  // NewFireForCharaLight_Demo_1501Launch
/*  - O O (1 - - -) */  0x01001502  // NewTaisaBlitz_Demo_1502Launch
/*  - O O (1 - - -) */  0x01001503  // NewBulletPunch_Demo_1503Launch
/*  - O O (1 - - -) */  0x01001504  // NewSplushChara_Demo_1504Launch
/*  - O O (1 - - -) */  0x01001505  // NewBikeSmoke_Demo_1505Launch
/*  - O O (1 - - -) */  0x01001506  // NewRainDropForChara_Demo_1506Launch
/*  - O O (1 - - -) */  0x01001507  // NewPainBeeModelForm_Demo_1507Launch
/*  - O O (1 - - -) */  0x01001508  // NewEquipSorrowNormal_Demo_1508Launch
/*  - O O (1 - - -) */  0x01001509  // NewEquipSorrowCoat_Demo_1509Launch
/*  - O O (1 - - -) */  0x0100150a  // NewEquipBossVR_Demo_150aLaunch
/*  - O O (1 - - -) */  0x0100150b  // NewEquipEveTac_Demo_150bLaunch
/*  - O O (1 - - -) */  0x0100150c  // NewEquipEveNaked_Demo_150cLaunch
/*  - O O (1 - - -) */  0x0100150d  // NewEquipThunderNormal_Demo_150dLaunch
/*  - O O (1 - - -) */  0x0100150e  // NewPainBeeModelForm_sprite_Demo_150eLaunch
/*  - O O (1 - - -) */  0x0100150f  // NewEffectVanimeControl2_Demo_150fLaunch
/*  - O O (1 - - -) */  0x01001510  // NewEffectVanimeControl2_Demo_1510Launch
/*  - O O (1 - - -) */  0x01001511  // NewEffectVanimeControl2_Demo_1511Launch
/*  - O O (1 - - -) */  0x01001512  // NewEquipBosEnding_Demo_1512Launch
/*  - O O (1 - - -) */  0x01001513  // NewEquipFPHSoldier_Demo_1513Launch
/*  - O O (1 - - -) */  0x01001514  // NewEquipFPHEffects_Demo_1514Launch
/*  - O O (1 - - -) */  0x01001515  // NewEffectVanimeControl2_Demo_1515Launch
/*  - O O (1 - - -) */  0x01001516  // NewEffectVanimeControl2_Demo_1516Launch
/*  - O O (1 - - -) */  0x01001518  // NewEffectVanimeControl2_Demo_1518Launch
/*  - O O (1 - - -) */  0x01001519  // NewEffectVanimeControl2_Demo_1519Launch
/*  - O O (1 - - -) */  0x0100151a  // NewEffectVanimeControl2_Demo_151aLaunch
/*  - O O (1 - - -) */  0x0100151b  // NewEquipBridgeBandana_Demo_151bLaunch
/*  - O O (1 - - -) */  0x0100151c  // NewEffectVanimeControl2_Demo_151cLaunch
/*  - O O (1 - - -) */  0x0100151d  // NewEquipPainNormal_Demo_151dLaunch
/*  - O O (1 - - -) */  0x0100151e  // NewFallWaterSpread_Demo_151eLaunch
/*  - O O (1 - - -) */  0x0100151f  // NewEffectVanimeControl2_Demo_151fLaunch
/*  - O O (1 - - -) */  0x01001520  // NewCameraOnlyInvisible_Demo_1520Launch
/*  - O O (1 - - -) */  0x01001521  // NewEquipRaidenHalo_Demo_1521Launch
/*  - O O (1 - - -) */  0x01001522  // NewEffectVanimeControl2_Demo_1522Launch
/*  - O O (1 - - -) */  0x01001523  // NewEffectVanimeControl3_Demo_1523Launch
/*  - O O (1 - - -) */  0x01001524  // NewEffectVanimeControl2_Demo_1524Launch
/*  - O O (1 - - -) */  0x01001525  // NewEquipSnakeTorture_Demo_1525Launch
/*  - O O (1 - - -) */  0x01001526  // NewEquipFuryNormal_Demo_1526Launch
/*  - O O (1 - - -) */  0x01001527  // NewEquipWaterBubble_Demo_1527Launch
/*  - O O (1 - - -) */  0x01001528  // NewEquipEveBike_Demo_1528Launch
/*  - O O (1 - - -) */  0x01001529  // NewEffectVanimeControl_Demo_1529Launch
/*  - O O (1 - - -) */  0x0100152a  // NewEquipBackPackOnRHand_Demo_152aLaunch
/*  - O O (1 - - -) */  0x0100152b  // NewEquipThunderGrove_Demo_152bLaunch
/*  - O O (1 - - -) */  0x0100152c  // NewEquipEveHalfNaked_Demo_152cLaunch
/*  - O O (1 - - -) */  0x0100152d  // NewEffectVanimeControl2_Demo_152dLaunch
/*  - O O (1 - - -) */  0x0100152e  // NewEquipBossVinylRightHand_Demo_152eLaunch
/*  - O O (1 - - -) */  0x0100152f  // NewEquipFearArrow_Demo_152fLaunch
/*  - O O (1 - - -) */  0x01001530  // NewEffectVanimeControl2_Demo_1530Launch
/*  - O O (1 - - -) */  0x01001531  // NewEffectVanimeControl2_Demo_1531Launch
/*  - O O (1 - - -) */  0x01001533  // NewEquipEveHardHair_Demo_1533Launch
/*  - O O (1 - - -) */  0x01001534  // NewEquipEveHairNoSim_Demo_1534Launch
/*  - O O (1 - - -) */  0x01001535  // NewVRRiverCoverModel_Demo_1535Launch
/*  - O O (1 - - -) */  0x01001536  // NewThuCoatBurning_Demo_1536Launch
/*  - O O (1 - - -) */  0x01001537  // NewEffectVanimeControl2_ShagoPara_Demo_1537Launch
/*  - O O (1 - - -) */  0x01001538  // NewEffectVanime_CureBandana_Demo_1538Launch
/*  - O O (1 - - -) */  0x01001539  // NewEquipSnakeCureBandana_Demo_1539Launch
/*  - O O (1 - - -) */  0x0100153a  // NewEffectVanime_ShagoPara2_Demo_153aLaunch
/*  - O O (1 - - -) */  0x0100153b  // NewBikeTailLight_Demo_153bLaunch
/*  - O O (1 - - -) */  0x0100153d  // NewEquipBossHair_NoSim_Demo_153dLaunch
/*  - O O (1 - - -) */  0x0100153e  // NewEquipIndoorNormal_Demo_153eLaunch
/*  - O O (1 - - -) */  0x0100153f  // NewRainDropForChara2_Demo_153fLaunch
/*  - O O (1 - - -) */  0x01001540  // NewEquipEveHairNakedNoSim_Demo_1540Launch
/*  - O O (1 - - -) */  0x01001541  // NewEquipIvanRichHair_Demo_1541Launch
/*  - O O (1 - - -) */  0x01001542  // NewEquipThunderTurnCoat_Demo_1542Launch
/*  - O O (1 - - -) */  0x01001543  // NewMirrorObjRegist_Demo_1543Launch
/*  - O O (1 - - -) */  0x01001544  // NewEffectVanimeControl2_Demo_1544Launch
/*  - O O (1 - - -) */  0x01001545  // NewEquipEveShoulderHair_Demo_1545Launch
/*  - O O (1 - - -) */  0x01001613  // NewEquipThunderCoat_Demo_1613Launch
/*  - O O (1 - - -) */  0x01001800  // NewMuzzleFlash_Demo_1800Launch
/*  - O O (1 - - -) */  0x01001801  // NewModelSemiTransparent_Demo_1801Launch
/*  - O O (1 - - -) */  0x01001802  // NewModelAfterImage_Demo_1802Launch
/*  O O O (1 - - -) */  0x01001803  // NewCargoLightEffect_Demo_1803Launch
/*  - O O (1 - - -) */  0x01001804  // NewGunSmoke_Demo_1804Launch
/*  - O O (1 - - -) */  0x01001805  // NewShagoMuzzleFlash_Demo_1805Launch
/*  - O O (1 - - -) */  0x01001806  // NewSorrowSmokeEffect_Demo_1806Launch
/*  - O O (1 - - -) */  0x01001807  // NewAOK_VAnime_Demo_1807Launch
/*  - O O (1 - - -) */  0x01001808  // NewOptcmfEffect_Demo_1808Launch
/*  - O O (1 - - -) */  0x01001809  // NewMotorcycleSmoke_Demo_1809Launch
/*  - O O (1 - - -) */  0x0100180a  // NewShadowScreenEft_Demo_180aLaunch
/*  - O O (1 - - -) */  0x0100180b  // NewModelEgoVisible_Demo_180bLaunch
/*  - O O (1 - - -) */  0x0100180c  // NewWhiteBreathEffect_Demo_180cLaunch
/*  - O O (1 - - -) */  0x0100180d  // NewTextureProject_Demo_180dLaunch
/*  - O O (1 - - -) */  0x0100180e  // NewShadowModelLink_Demo_180eLaunch
/*  - O O (1 - - -) */  0x0100180f  // NewFlameDischargeAspirationEft_Demo_180fLaunch
/*  - O O (1 - - -) */  0x01001811  // NewEquipEVEDownHair_Demo_1811Launch
/*  - O O (1 - - -) */  0x01002000  // NewEffectCall_Bombs_Demo_2000Launch
/*  - O O (1 - - -) */  0x01002001  // NewEffectCall_Davy_Demo_2001Launch
/*  O O O (1 - - -) */  0x01002002  // NewBaseCigarFire_Demo_2002Launch
/*  O O O (1 - - -) */  0x01002003  // NewGunshipBlinker_Demo_2003Launch
/*  O O O (1 - - -) */  0x01002004  // NewFogGas_Demo_2004Launch
/*  O O O (1 - - -) */  0x01002006  // NewCharaGasFlow_Demo_2006Launch
/*  O O O (1 - - -) */  0x01002007  // NewCigarEffect2_Demo_2007Launch
/*  - O O (1 - - -) */  0x0100200a  // NewNuclearBombCore_Demo_200aLaunch
/*  O O O (1 - - -) */  0x0100200c  // NewEffectPointLightMeshTex_Demo_200cLaunch
/*  - O O (1 - - -) */  0x0100200e  // NewAnmtex_Demo_200eLaunch
/*  O O O (1 - - -) */  0x0100200f  // NewEffectStrataSmokeControl_Demo_200fLaunch
/*  - O O (1 - - -) */  0x01002010  // NewEffectCallNoseSmoke_Demo_2010Launch
/*  - O O (1 - - -) */  0x01002011  // NewEffectCall_Prop_Demo_2011Launch
/*  - O O (1 - - -) */  0x01002012  // NewEffectFireSingleControl_Demo_2012Launch
/*  - O O (1 - - -) */  0x01002013  // NewBird_Mng_Demo_2013Launch
/*  - O O (1 - - -) */  0x01002014  // NewEffectThunderElectricity_Demo_2014Launch
/*  - O O (1 - - -) */  0x01002015  // NewEffectBulletSlow_Demo_2015Launch
/*  - O O (1 - - -) */  0x01002016  // NewEffectSpredLineSprtDummy_Demo_2016Launch
/*  - O O (1 - - -) */  0x01002204  // NewPlasmaFloor_Demo_2204Launch
/*  - O O (1 - - -) */  0x01002501  // NewPainBeeFarCrowd_Demo_2501Launch
/*  - O O (1 - - -) */  0x01002502  // NewPainBeeMiddleGroup_Demo_2502Launch
/*  - O O (1 - - -) */  0x01002503  // NewFireThrower_Demo_2503Launch
/*  - O O (1 - - -) */  0x01002504  // NewShockWaveControler_Demo_2504Launch
/*  - O O (1 - - -) */  0x01002505  // NewSplushEffectSet_Demo_2505Launch
/*  O O O (1 - - -) */  0x01002506  // NewSphereSmoke_Demo_2506Launch
/*  O O O (1 - - -) */  0x01002507  // NewFragmentsBound_Demo_2507Launch
/*  - O O (1 - - -) */  0x01002508  // NewMarshRing_Demo_2508Launch
/*  - O O (1 - - -) */  0x01002509  // NewFallenLeaves_Demo_2509Launch
/*  - O O (1 - - -) */  0x01002510  // NewSingleWaterRing_Demo_2510Launch
/*  - O O (1 - - -) */  0x01002511  // NewEffectStrataSmokeControl2_Demo_2511Launch
/*  - O O (1 - - -) */  0x01002512  // NewAurora2_Demo_2512Launch
/*  - O O (1 - - -) */  0x01002513  // NewPetalOne_Demo_2513Launch
/*  - O O (1 - - -) */  0x01002514  // NewPetalBossBody_Demo_2514Launch
/*  - O O (1 - - -) */  0x01002515  // NewSparkLine_Demo_2515Launch
/*  - O O (1 - - -) */  0x01002516  // NewGeneralSmoke2_Demo_2516Launch
/*  - O O (1 - - -) */  0x01002517  // NewFuelDrop_Demo_2517Launch
/*  - O O (1 - - -) */  0x01002518  // NewFragmentsBound_RoofOnly_Demo_2518Launch
/*  - O O (1 - - -) */  0x01002519  // NewFragmentsBound_DeadBee_Demo_2519Launch
/*  - O O (1 - - -) */  0x0100251a  // NewSparkLine2_Demo_251aLaunch
/*  - O O (1 - - -) */  0x0100251b  // NewSparkLineSingle_Demo_251bLaunch
/*  - O O (1 - - -) */  0x0100251c  // NewFuryFireThrowerSeed_Demo_251cLaunch
/*  - O O (1 - - -) */  0x0100251d  // NewSplushBig_Demo_251dLaunch
/*  - O O (1 - - -) */  0x0100251e  // NewSplushEffectSetBound_Demo_251eLaunch
/*  - O O (1 - - -) */  0x0100251f  // NewFragmentsBound_HighPolyBee_Demo_251fLaunch
/*  - O O (1 - - -) */  0x01002520  // NewPlasmaPosPos_Demo_2520Launch
/*  - O O (1 - - -) */  0x01002521  // NewEmitWaterBubble_Demo_2521Launch
/*  - O O (1 - - -) */  0x01002522  // NewTorch_Demo_2522Launch
/*  - O O (1 - - -) */  0x01002523  // NewCampFire_Demo_2523Launch
/*  - O O (1 - - -) */  0x01002524  // NewSphereSmoke2_Demo_2524Launch
/*  - O O (1 - - -) */  0x01002526  // NewTortureHangRope_Demo_2526Launch
/*  - O O (1 - - -) */  0x01002527  // NewPhotoSynthesis_Demo_2527Launch
/*  - O O (1 - - -) */  0x01002528  // NewFragmentsBound_govewood_Demo_2528Launch
/*  - O O (1 - - -) */  0x01002529  // NewMonsterExplosion_Demo_2529Launch
/*  - O O (1 - - -) */  0x0100252a  // NewNapalmBombBelt_Demo_252aLaunch
/*  - O O (1 - - -) */  0x0100252c  // NewTireTrace_Demo_252cLaunch
/*  - O O (1 - - -) */  0x0100252d  // NewSorrowTimer_Demo_252dLaunch
/*  - O O (1 - - -) */  0x0100252e  // NewWigWave_Demo_252eLaunch
/*  - O O (1 - - -) */  0x0100252f  // NewMatchFire_Demo_252fLaunch
/*  - O O (1 - - -) */  0x01002530  // NewSmithBurning2_Demo_2530Launch
/*  O O O (1 - - -) */  0x01002800  // NewLensFlareEffectNeo_Demo_2800Launch
/*  - O O (1 - - -) */  0x01002801  // NewBulletSCAR_Demo_2801Launch
/*  - O O (1 - - -) */  0x01002802  // NewBloodEffect_Demo_2802Launch
/*  - O O (1 - - -) */  0x01002804  // NewSearchLightEft_Demo_2804Launch
/*  - O O (1 - - -) */  0x01002806  // NewBloodEffectSet_Demo_2806Launch
/*  - O O (1 - - -) */  0x01002807  // NewSlitSingle_Demo_2807Launch
/*  - O O (1 - - -) */  0x01002808  // NewLightning_Demo_2808Launch
/*  - O O (1 - - -) */  0x01002809  // NewShagoVulcanRicochet_Demo_2809Launch
/*  - O O (1 - - -) */  0x0100280a  // NewIncontinenceEffect_Demo_280aLaunch
/*  - O O (1 - - -) */  0x0100280b  // NewAfterBunerEffect_Demo_280bLaunch
/*  - O O (1 - - -) */  0x0100280c  // NewBulletSCAR2_Demo_280cLaunch
/*  - O O (1 - - -) */  0x0100280d  // NewTmpLight_Demo_280dLaunch
/*  - O O (1 - - -) */  0x0100280e  // NewGhostSmokeEffect_Demo_280eLaunch
/*  - O O (1 - - -) */  0x0100280f  // NewElectronicCode_Demo_280fLaunch
/*  - O O (1 - - -) */  0x01002810  // NewShagoSmoke_Demo_2810Launch
/*  - O O (1 - - -) */  0x01002811  // NewGeneralSmoke_Demo_2811Launch
/*  - O O (1 - - -) */  0x01002812  // NewSpotLightEft_Demo_2812Launch
/*  - O O (1 - - -) */  0x01002813  // NewSorrowWorld3_Demo_2813Launch
/*  - O O (1 - - -) */  0x01002815  // NewFireDragonEffect_Demo_2815Launch
/*  - O O (1 - - -) */  0x01002816  // NewMusenkiEft_Demo_2816Launch
/*  - O O (1 - - -) */  0x01002817  // NewRopeEft_Demo_2817Launch
/*  - O O (1 - - -) */  0x01002818  // NewSandWindEft_Demo_2818Launch
/*  - O O (1 - - -) */  0x01002819  // NewWaterStainEft_Demo_2819Launch
/*  - O O (1 - - -) */  0x0100281a  // NewFogGas2_Demo_281aLaunch
/*  - O O (1 - - -) */  0x01003d00  // NewActiveDoll_Demo_3d00Launch
/*  - O O (1 - - -) */  0x0100f500  // NewUtilCallActOnCreateFrame_Demo_f500Launch
/*  - O O (1 - - -) */  0x0100f501  // NewPetalColorChange_Demo_f501Launch
/*  - O O (1 - - -) */  0x0100f502  // NewEffectPutPoly_Demo_f502Launch
/*  - O O (1 - - -) */  0x0100f503  // NewSnaDefRebind_Demo_f503Launch
/*  - O O (1 - - -) */  0x0100f504  // NewYMFPVOneEye_Demo_f504Launch
/*  - O O (1 - - -) */  0x0100f505  // NewSnaDefDependCover_Demo_f505Launch
/*  O O O (1 - - -) */  0x0100ff01  // NewEffectCallProc_Demo_ff01Launch
/*  O O O (1 - - -) */  0x0100ff03  // NewFrameRateControl_Demo_ff03Launch
/*  O O O (1 2 - -) */  0x0100ff05  // NewDemoEffectInitialize_ff05Launch
/*  O O O (1 - - -) */  0x0100ff08  // NewDivScreen_Demo_ff08Launch
/*  O O O (1 - - -) */  0x0100ff09  // NewFogAnimDemo_ff09Launch
/*  O O O (1 - - -) */  0x0100ff0a  // NewEffectWindMan_Demo_ff0aLaunch
/*  O O O (1 - - -) */  0x0100ff0b  // NewEffectWindMan_Demo_ff0bLaunch
/*  O O O (1 - - -) */  0x0100ff0c  // NewEffectFPVControl_Demo_ff0cLaunch
/*  - O O (1 2 - -) */  0x0100ff0d  // NewEffectMeshVisInv_ff0dLaunch
/*  O O O (1 2 - -) */  0x0100ff0e  // NewEffectVibControl_Demo_ff0eLaunch
/*  O O O (1 - - -) */  0x0100ff0f  // NewEffectRateControl_Demo_ff0fLaunch
/*  O O O (1 - - -) */  0x0100ff10  // NewEffectDummyInfo_Demo_ff10Launch
/*  - O O (1 - - -) */  0x0100ff11  // NewEffectTempLightControl_Demo_ff11Launch
/*  - O O (1 - - -) */  0x0100ff13  // NewEffectRainControl_Demo_ff13Launch
/*  O O O (1 - - -) */  0x0100ff14  // NewEffectPutPoly_Demo_ff14Launch
/*  - O O (1 - - -) */  0x0100ff16  // NewRealtimeLink_Demo_ff16Launch
/*  - O O (1 - - -) */  0x0100ff17  // NewRealtimeCameraLink_Demo_ff17Launch
/*  O O O (1 2 - -) */  0x0100fff2  // GlobalEffect_SetEnvRange_fff2Launch
/*  O O O (1 2 - -) */  0x0100fff3  // DM_ChangeAmbient_fff3Launch
/*  O O O (1 - - -) */  0x0100fff4  // DM_ChangeParallel_fff4Launch
/*  O O O (1 - - -) */  0x0100fff5  // DM_SetClipParam_fff5Launch
/*  O O O (1 - - -) */  0x0110ff12  // NewEffectShadowControl_Demo_ff12Launch
/*  - O O (1 - - -) */  0x0140ff04  // NewEffectDummyPoint_Demo_ff04Launch
/*  - O O (1 - - -) */  0x01f0f506  // NewMirrorObjControl_Demo_f506Launch

/*--- 0x02 Charas ---*/
/*  O O O (1 2 - N) */  0x0203737f  // NewSoilRicochet
/*  O O O (1 2 - N) */  0x0204443e  // NewSparkRicochet
/*  - O O (1 2 - N) */  0x022134b7  // NewPipeSparkRicochet
/*  - O O (1 2 - -) */  0x02269716  // NewPipeGasSmoke2
/*  - O O (1 2 - -) */  0x02456e88  // NewSprinklerCall_s081a
/*  - O O (- 2 - -) */  0x02675751  // NewSaruBulletHitWall
/*  - O O (1 2 - -) */  0x0267973f  // NewTheBoss_FlowerRicochet
/*  O O O (1 2 - N) */  0x026b7d08  // NewWaterRicochet
/*  - O O (1 2 - N) */  0x027bd9dd  // NewBulletMarkColor26
/*  O O O (1 2 - N) */  0x027f461f  // NewBulletMarkColor04
/*  O O O (1 2 - N) */  0x027f4620  // NewBulletMarkColor05
/*  O O O (1 2 - N) */  0x027f4621  // NewBulletMarkColor06
/*  O O O (1 2 - N) */  0x027f4622  // NewBulletMarkColor07
/*  - O O (1 2 - -) */  0x027fb217  // NewSoilRicochetWithSandSmoke
/*  O O O (1 2 - N) */  0x0281d9dd  // NewBulletMarkColor25
/*  O O O (1 2 - -) */  0x028a9405  // NewMudWaterRicochet
/*  O O O (1 2 - N) */  0x02914e5e  // NewBulletMarkColor15
/*  - O O (1 2 - N) */  0x02914e5f  // NewBulletMarkColor16
/*  - O O (1 2 - -) */  0x02994e5e  // NewBulletMarkColor17
/*  - O O (1 2 - N) */  0x02994e5f  // NewBulletMarkColor18
/*  - O O (1 2 - N) */  0x02994e60  // NewBulletMarkColor19
/*  - O O (1 2 - N) */  0x029bd9de  // NewBulletMarkColor14
/*  O O O (1 2 - N) */  0x02bb757f  // NewWoodRicochet
/*  O O O (1 2 - N) */  0x02c2489d  // NewBulletMarkColor08
/*  O O O (1 2 - N) */  0x02c2489e  // NewBulletMarkColor09
/*  O O O (1 2 - N) */  0x02c2489f  // NewBulletMarkColor10
/*  O O O (1 2 - N) */  0x02df898d  // NewWaterMudSomkeRicochet
/*  - O O (1 2 - N) */  0x02e4dd9e  // NewBulletMarkColor23
/*  O O O (1 2 - N) */  0x02f25bf9  // NewConcreteRicochet
/*  O O O (1 2 - N) */  0x02fc4a1c  // NewBulletMarkColor24
/*  O O O (1 2 - N) */  0x02fd6fd5  // NewLeafRicochet
/*  - O O (1 - - N) */  0x02ff181e  // NewBulletMarkColor00
/*  O O O (1 2 - N) */  0x02ff3ddc  // NewBulletMarkColor12
/*  O O O (1 2 - N) */  0x02ff3ddd  // NewBulletMarkColor13

#endif // 0
#endif // {{{ END OF FILE }}}
