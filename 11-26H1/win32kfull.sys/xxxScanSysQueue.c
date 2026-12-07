/*
 * XREFs of ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callers:
 *     xxxRealInternalGetMessage
 * Callees:
 *     ??$ManualLock@X@?$Win32RawLockedItemBase@UtagQMSG@@$0A@$00$00$00@@QEAAXPEAUtagQMSG@@P6AXPEAX@Z@Z
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??$Win32HM_ExchangeThreadLock@$00@@YAPEAU_HEAD@@PEAU0@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$Win32HMOptionalThreadLock@UtagWND@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagWND@@@Z
 *     ??0?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??0_unnamed_type_list_@tagTLBLOCK@@QEAA@XZ
 *     ??0CManageInScanSysQueueBit@@QEAA@XZ
 *     ??0MenuStateOwnerLockxxxUnlock@@QEAA@PEAUtagMENUSTATE@@@Z
 *     ??0Win32RawLockedW32Thread@@QEAA@PEAU_W32THREAD@@@Z
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ??1CManageInScanSysQueueBit@@QEAA@XZ
 *     ??1MenuStateOwnerLockxxxUnlock@@QEAA@XZ
 *     ??1Win32RawLockedW32Thread@@QEAA@XZ
 *     ?AllocQEntryEx@@YAPEAUtagQMSG@@PEAUtagMLIST@@PEAU1@W4_AllocQEntryPosition@@@Z
 *     ?CanDeliverUIPIRestrictedQMessage@@YA_NAEBUtagQMSG@@PEBUtagPROCESSINFO@@@Z
 *     ?CheckCrossThreadInput@@YAHQEAUtagWND@@PEAUtagQMSG@@PEAH2PEAPEAU2@@Z
 *     ?CheckProcessForeground@@YAJPEAUtagTHREADINFO@@@Z
 *     ?CleanEventMessage@@YAXPEAUtagQMSG@@@Z
 *     ?ClearWakeBit@@YAXPEAUtagTHREADINFO@@IH@Z
 *     ?DeleteHidDataIfAlreadyHandledByGRIB@@YA_NPEAUtagTHREADINFO@@_J@Z
 *     ?Exchange@Win32RawLockedW32Thread@@QEAAXPEAU_W32THREAD@@@Z
 *     ?GeneratePointerMessageFromMouse@@YAHPEAUtagQMSG@@I0PEAUtagWND@@H@Z
 *     ?GetCompositeAppFrameWindowOrSelf@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?GetCompositionInputWindowUIOwner@@YAPEAUtagWND@@PEBU1@@Z
 *     ?GetMiPWindowFlags@@YA_KPEAUtagWND@@@Z
 *     ?IgnoreModalLoop@RawInput@InputTraceLogging@@SAXPEAXPEAUHWND__@@@Z
 *     ?IsCompositeAppOrSelfDisabled@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?IsCompositionInputWindowForHitTest@@YA_NPEAUtagWND@@@Z
 *     ?IsIndependentInputWindow@@YAHPEBUtagWND@@@Z
 *     ?IsOleDragDropCaptureWindow@@YAHPEAUtagWND@@@Z
 *     ?IsPointerMessageTouchpad@@YAHPEAUtagTHREADINFO@@_KG@Z
 *     ?IsThreadDesktopComposed@@YAHPEBUtagTHREADINFO@@@Z
 *     ?PhysicalToLogicalDPIPointWithHitTest@@YAHPEAUtagPOINT@@0PEBU_SUBPIXELS@@PEBUtagWND@@@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RedirectForCapture@Mouse@InputTraceLogging@@SAXPEBUtagQMSG@@PEAUHWND__@@@Z
 *     ?ResetMouseHover@@YAXPEAUtagDESKTOP@@UtagPOINT@@@Z
 *     ?RetrieveMessage@Pointer@InputTraceLogging@@SAXPEBUtagQMSG@@_NW4tagINPUTMESSAGE_RETRIEVE_RETVAL@@@Z
 *     ?ScanSysQueue@Delivery@InputTraceLogging@@SAXPEBUtagQMSG@@PEBUtagMSG@@PEBUtagTHREADINFO@@_N@Z
 *     ?SecondaryHitTest@Mouse@InputTraceLogging@@SAXPEBUtagQMSG@@AEBUtagPOINT@@PEAUtagWND@@@Z
 *     ?SetMiPWakeBit@@YAXPEAUtagTHREADINFO@@@Z
 *     ?SetMiPWindowFlags@@YAXPEAUtagWND@@_K@Z
 *     ?ShouldGenerateMipMessage@@YA_NPEAUtagTHREADINFO@@PEBUtagQMSG@@PEAUtagWND@@H@Z
 *     ?ShouldReceiveTouchpadMessages@@YA_NPEBUtagTHREADINFO@@PEAUHWND__@@@Z
 *     ?SSQResult@RawInput@InputTraceLogging@@SAXPEAXW4SsqResult@12@@Z
 *     ?UnlockWorker@?$Win32RawLockedItemBase@UtagQMSG@@$0A@$00$00$00@@AEAAX_N0@Z
 *     ?UserModeSupportsUserModeScrollBars@NonClient@Scrollbar@@YA_NXZ
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxDCEWindowHitTest@@YAPEAUHWND__@@PEAUtagWND@@I_K_JUtagPOINT@@PEAHW4WindowHitTestOption@@@Z
 *     ?xxxDCEWindowHitTestIndirect@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@_NPEAUtagDCE_WINDOW_HIT_TEST_ARGS@@@Z
 *     ?xxxGetNextSysMsg@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@PEAU1@1@Z
 *     ?xxxImmProcessKey@@YAKPEAUtagQ@@PEAUtagWND@@I_K_J@Z
 *     ?xxxMouseActivate@@YAHPEAUtagTHREADINFO@@PEAUtagWND@@PEBUtagQMSG@@H@Z
 *     ?xxxRetrieveInteractiveControlInputMessage@@YA?AW4tagINPUTMESSAGE_RETRIEVE_RETVAL@@KK@Z
 *     ?xxxSkipSysMsgEx@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@PEAU1@H@Z
 *     ?xxxWindowHitTest@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAHW4WindowHitTestOption@@@Z
 *     ?zzzSetCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     __security_check_cookie
 *     _GetTopLevelWindow
 *     _lambda_9a8c56010d4439f253c20c359e4261ef_::operator()
 *     _PostMessage
 *     _PostTransformableMessage
 *     CheckPwndFilter
 *     DelQEntry
 *     Feature_1062185274__private_IsEnabledDeviceUsageNoInline
 *     Feature_DeliverActivationDespiteStuckSysPeek__private_IsEnabledDeviceUsageNoInline
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     Feature_UserModeNonClientScrollBars2__private_IsEnabledDeviceUsageNoInline
 *     FindNCHitEx
 *     FindTimer
 *     GetAppImeCompatFlags
 *     GetPenDoubleClickTime
 *     GetThreadDesktopWindow
 *     HMValidateHandleNoSecure
 *     HotKeyToWindow
 *     IsHiddenByInputService
 *     IsInsideMenuLoop
 *     IsMenuStarted
 *     IsMiPActive
 *     IsMiPEnabledForWindow
 *     LogInputQueueWakeTransfer
 *     memcmp
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PhysicalToLogicalInPlacePointWithParent
 *     PtiMouseFromQ
 *     PtInRect
 *     SetLastNtError
 *     SetMiPPromotion
 *     SetWakeBit
 *     TransferWakeBit
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 *     WPP_RECORDER_AND_TRACE_SF_dddd
 *     WPP_RECORDER_AND_TRACE_SF_qq
 *     WPP_RECORDER_AND_TRACE_SF_qqq
 *     xxxCallCtfHook
 *     xxxCallHandleMenuMessages
 *     xxxCallMouseHook
 *     xxxClientCallLocalMouseHooks
 *     xxxDefPointerProc
 *     xxxFindNCHitEx
 *     xxxProcessEventMessage
 *     xxxRetrievePointerInputMessage
 *     xxxSendTransformableMessageTimeout
 *     xxxSnapWindow
 *     xxxTrackMouseMove
 *     xxxWindowEvent
 */

__int64 __fastcall xxxScanSysQueue(
        ULONG_PTR a1,
        struct tagMSG *a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        char a6,
        int a7,
        struct tagQMSG **a8)
{
  ULONG_PTR v9; // rdi
  char v10; // bl
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  char v14; // di
  __int64 UserSessionState; // rax
  char v16; // r15
  __int64 v17; // rcx
  int v18; // eax
  unsigned int v19; // eax
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  char v25; // r12
  __int64 v26; // rdi
  __int64 v27; // rbx
  __int64 v28; // rax
  unsigned int v29; // ebx
  struct tagQMSG **i; // rcx
  int v31; // r13d
  __int64 v32; // rdx
  struct tagQMSG *NextSysMsg; // rdi
  __int64 v34; // r8
  __int64 v35; // r9
  char v36; // r12
  unsigned int *v37; // rdx
  __int64 v38; // rax
  int v39; // eax
  __int64 v40; // r8
  __int64 v41; // rdx
  struct _W32THREAD *v42; // rbx
  __int64 v43; // rcx
  __int64 v44; // r9
  char v45; // r12
  __int64 v46; // rdi
  __int64 v47; // rbx
  __int64 v48; // rax
  __int64 v49; // r9
  __int64 v50; // rdx
  __int64 v51; // r8
  __int64 v52; // r9
  char v53; // r12
  __int64 v54; // rax
  char *v55; // rax
  int v56; // eax
  int v57; // ebx
  __int64 *CompositeAppFrameWindowOrSelf; // rdi
  __int64 v59; // rax
  bool v60; // zf
  BOOL v61; // ebx
  __int64 v62; // rdx
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // rdx
  __int64 v66; // rcx
  unsigned int v67; // ecx
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 *v70; // rax
  __int64 v71; // rcx
  __int64 v72; // rcx
  struct tagWND *v73; // rdx
  __int64 v74; // rax
  struct tagWND *v75; // rcx
  __int64 v76; // rcx
  struct tagWND *v77; // rcx
  __int64 v78; // rcx
  struct _W32THREAD *v79; // rbx
  int v80; // eax
  int v81; // eax
  unsigned __int64 v82; // r8
  __int64 v83; // rbx
  ULONG_PTR v84; // r12
  __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 v87; // r8
  unsigned __int64 v88; // rbx
  int v89; // eax
  __int64 v90; // rdx
  int v91; // r13d
  __int64 v92; // rax
  __int64 v93; // rax
  int v94; // r13d
  __int64 v95; // rcx
  __int64 v96; // rdi
  unsigned int v97; // ebx
  __int64 v98; // r8
  __int64 v99; // r9
  __int64 v100; // rax
  __int64 v101; // rcx
  __int64 v102; // rdx
  __int64 v103; // r9
  ULONG_PTR v104; // rdx
  __int64 v105; // r8
  __int64 v106; // r9
  char v107; // r12
  __int64 v108; // rax
  ULONG_PTR v109; // rbx
  __int64 v110; // rdx
  void *v111; // r8
  unsigned __int64 v112; // rdx
  __int64 v113; // rcx
  __int64 v114; // rax
  __int64 v115; // rdx
  __int64 v116; // rax
  __int64 v117; // rcx
  int v118; // edx
  HWND *v119; // rdx
  __int64 v120; // rdx
  struct _W32THREAD *v121; // r13
  int v122; // eax
  __int64 v123; // r9
  __int64 v124; // rbx
  void (**v125)(void); // rcx
  int v126; // r13d
  unsigned int v127; // r12d
  int v128; // eax
  __int64 v129; // rdx
  __int64 v130; // r8
  struct tagWND *v131; // rcx
  unsigned __int8 v132; // bl
  int v133; // ebx
  struct tagWND *v134; // rax
  __int64 v135; // rdx
  __int64 v136; // rcx
  __int64 v137; // rbx
  int v138; // eax
  int v139; // eax
  const struct tagQMSG *v140; // rdx
  struct tagTHREADINFO *v141; // rcx
  struct tagWND *v142; // r10
  struct tagWND *v143; // r10
  _DWORD *v144; // rax
  _DWORD *v145; // rax
  unsigned int MouseKeyFlags; // eax
  __int64 *v147; // rax
  __int64 v148; // rcx
  __int64 v149; // rdx
  __int64 v150; // rcx
  bool v151; // zf
  __int32 v152; // eax
  __int32 v153; // eax
  __int32 v154; // eax
  struct tagWND *v155; // r9
  bool v156; // al
  int v157; // r13d
  __int64 v158; // rax
  HWND *v159; // rdx
  __int64 v160; // rdx
  __int64 v161; // rcx
  __int64 v162; // r8
  __int64 v163; // r9
  struct tagWND *v164; // rbx
  unsigned int v165; // r8d
  unsigned int v166; // r9d
  HWND v167; // rax
  int v168; // ebx
  struct tagWND *v169; // rax
  __int64 v170; // rdx
  __int64 v171; // rdx
  __int64 v172; // r8
  __int64 v173; // r9
  __int64 v174; // rcx
  int v175; // ebx
  __int64 v176; // rdx
  __int64 v177; // rcx
  struct tagWND *v178; // rax
  __int64 v179; // r8
  __int64 v180; // rax
  struct tagWND *v181; // r9
  __int64 v182; // r8
  __int64 v183; // r9
  char v184; // di
  char v185; // bl
  __int64 v186; // rax
  __int64 v187; // rdx
  __int64 v188; // rcx
  __int64 v189; // rbx
  __int64 v190; // rax
  __int64 v191; // rdx
  POINT v192; // rbx
  __int64 v193; // rcx
  int v194; // edx
  struct tagWND *v195; // rdx
  __int64 v196; // rcx
  LONG v197; // eax
  __int64 v199; // rcx
  LONG v200; // eax
  __int64 v201; // rdx
  __int64 v202; // r8
  __int64 v203; // r9
  __int64 v204; // rcx
  BOOL v205; // edi
  __int64 v206; // rdx
  Scrollbar::NonClient *v207; // rcx
  __int64 v208; // r8
  __int64 v209; // r9
  unsigned int NCHit; // eax
  __int64 v211; // r9
  __int64 v212; // r8
  int v213; // eax
  __int64 v214; // rdx
  __int64 v215; // r8
  __int64 v216; // r9
  int v217; // r13d
  __int64 v218; // rax
  char v219; // cl
  int v220; // eax
  unsigned int v221; // eax
  __int64 v222; // rcx
  __int64 v223; // rax
  __int64 v224; // rcx
  __int64 v225; // kr20_8
  __int64 v226; // r8
  __int64 v227; // r9
  __int64 v228; // kr28_8
  __int64 v229; // r8
  __int64 v230; // r9
  __int64 v231; // kr30_8
  __int64 v232; // r8
  __int64 v233; // r9
  __int64 v234; // rcx
  int v235; // eax
  int v236; // ecx
  int TouchTimeFromCPLValue; // eax
  int v238; // eax
  __int64 *v239; // rax
  __int64 v240; // rcx
  __int64 v241; // rdx
  __int64 v242; // rcx
  struct tagWND *v243; // rbx
  __int64 v244; // rdx
  struct tagWND *CompositionInputWindowUIOwner; // rcx
  __int64 v246; // r8
  __int64 v247; // r9
  const struct tagWND *TopLevelWindow; // rax
  __int64 v249; // rdx
  __int64 v250; // r8
  __int64 v251; // rdx
  __int64 v252; // r8
  __int64 v253; // r9
  const struct tagQMSG *v254; // rdx
  __int64 v255; // r8
  __int128 v256; // xmm12
  __int128 v257; // xmm13
  __int128 v258; // xmm14
  __int128 v259; // xmm15
  int v260; // r12d
  struct tagTHREADINFO *v261; // rcx
  __int64 v262; // rcx
  unsigned int *v263; // rax
  _DWORD *v264; // rax
  __int64 v265; // r8
  __int64 v266; // r9
  __int64 v267; // r15
  __int64 v268; // rax
  __int64 v269; // rax
  struct tagWND *v270; // rbx
  __int64 v271; // rdx
  struct tagQ **v272; // rcx
  __int64 v273; // rax
  __int128 v274; // xmm6
  __int128 v275; // xmm7
  __int128 v276; // xmm8
  __int128 v277; // xmm9
  __int128 v278; // xmm10
  __int128 v279; // xmm11
  __int64 v280; // rdx
  struct tagWND *v281; // rcx
  __int64 v282; // rax
  __int64 v283; // rdx
  __int64 v284; // rax
  int v285; // r13d
  unsigned __int64 v286; // rcx
  __int64 v287; // rax
  __int64 v288; // rcx
  const struct tagQMSG *v289; // r8
  __int64 v290; // rbx
  struct tagTHREADINFO *v291; // rcx
  __int64 v292; // r9
  __int64 v293; // rcx
  int v294; // ebx
  __int64 v295; // r9
  struct tagWND *v296; // rcx
  int v297; // ebx
  int v298; // ebx
  int v299; // ebx
  __int64 v300; // r8
  __int64 v301; // rdx
  __int64 MiPWindowFlags; // rax
  __int64 v303; // r8
  __int64 v304; // r9
  int v305; // edx
  __int64 v306; // r9
  int v307; // eax
  __int64 v308; // r8
  int InteractiveControlInputMessage; // eax
  ULONG_PTR v310; // rdx
  char v311; // bl
  struct tagMSG *v312; // r13
  _QWORD *v313; // rax
  __int64 v314; // r8
  __int64 v315; // r9
  int v316; // ecx
  unsigned int *v317; // rax
  __int64 v318; // rdx
  __int64 v319; // rdx
  unsigned __int64 v320; // rax
  __int64 v321; // rdx
  __int64 v322; // rdx
  __int64 v323; // rdx
  __int64 v324; // rdx
  __int64 v325; // rdx
  __int64 v326; // rdx
  __int64 v327; // rdx
  __int64 v328; // rdx
  __int64 v329; // rdx
  char v330; // r15
  char v331; // r12
  __int64 v332; // rax
  __int64 v333; // rbx
  __int64 v334; // r12
  __int64 v335; // r15
  __int64 v336; // rdi
  __int64 v337; // rdx
  __int64 v338; // rdx
  __int64 v339; // rdx
  __int64 v340; // rdx
  __int64 v341; // rdx
  __int64 v342; // rdx
  __int64 v343; // rdx
  __int64 v344; // rdx
  __int64 v345; // rdx
  unsigned __int64 v346; // [rsp+28h] [rbp-740h]
  unsigned int v347[2]; // [rsp+70h] [rbp-6F8h] BYREF
  struct tagWND *ThreadDesktopWindow; // [rsp+78h] [rbp-6F0h] BYREF
  int v349; // [rsp+80h] [rbp-6E8h] BYREF
  int v350; // [rsp+84h] [rbp-6E4h]
  BOOL v351; // [rsp+88h] [rbp-6E0h]
  unsigned int v352; // [rsp+8Ch] [rbp-6DCh]
  bool v353; // [rsp+90h] [rbp-6D8h]
  POINT pt; // [rsp+98h] [rbp-6D0h] BYREF
  void *v355; // [rsp+A0h] [rbp-6C8h] BYREF
  unsigned __int64 v356; // [rsp+A8h] [rbp-6C0h] BYREF
  int v357; // [rsp+B0h] [rbp-6B8h] BYREF
  int v358; // [rsp+B4h] [rbp-6B4h] BYREF
  int v359; // [rsp+B8h] [rbp-6B0h]
  bool v360; // [rsp+BCh] [rbp-6ACh]
  bool v361; // [rsp+BDh] [rbp-6ABh]
  _BYTE v362[2]; // [rsp+BEh] [rbp-6AAh] BYREF
  unsigned int v363; // [rsp+C0h] [rbp-6A8h]
  int v364; // [rsp+C4h] [rbp-6A4h]
  int v365; // [rsp+C8h] [rbp-6A0h]
  int v366; // [rsp+CCh] [rbp-69Ch]
  ULONG_PTR v367; // [rsp+D0h] [rbp-698h]
  struct tagQMSG *v368; // [rsp+D8h] [rbp-690h]
  struct tagQMSG **v369; // [rsp+E0h] [rbp-688h]
  __int64 v370; // [rsp+E8h] [rbp-680h]
  __int64 v371; // [rsp+F0h] [rbp-678h]
  int v372[2]; // [rsp+F8h] [rbp-670h]
  int v373; // [rsp+100h] [rbp-668h]
  int v374; // [rsp+104h] [rbp-664h]
  struct _W32THREAD *v375; // [rsp+108h] [rbp-660h]
  __int128 v376; // [rsp+110h] [rbp-658h]
  struct _W32THREAD *v377; // [rsp+120h] [rbp-648h]
  struct tagTHREADINFO *v378; // [rsp+128h] [rbp-640h]
  struct _W32THREAD *v379; // [rsp+130h] [rbp-638h]
  int v380; // [rsp+138h] [rbp-630h]
  int v381; // [rsp+13Ch] [rbp-62Ch]
  int v382; // [rsp+140h] [rbp-628h]
  ULONG_PTR v383[3]; // [rsp+148h] [rbp-620h] BYREF
  __int64 v384; // [rsp+160h] [rbp-608h]
  ULONG_PTR v385; // [rsp+168h] [rbp-600h]
  ULONG_PTR v386; // [rsp+170h] [rbp-5F8h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+178h] [rbp-5F0h] BYREF
  struct tagMSG *v388; // [rsp+1A0h] [rbp-5C8h]
  ULONG_PTR v389; // [rsp+1B8h] [rbp-5B0h]
  __int64 v390; // [rsp+1C0h] [rbp-5A8h]
  char v391[8]; // [rsp+1C8h] [rbp-5A0h] BYREF
  __int64 v392; // [rsp+1D0h] [rbp-598h] BYREF
  __int64 *v393; // [rsp+1D8h] [rbp-590h] BYREF
  _QWORD v394[4]; // [rsp+1E0h] [rbp-588h] BYREF
  RECT rc; // [rsp+200h] [rbp-568h] BYREF
  ULONG_PTR v396; // [rsp+210h] [rbp-558h]
  ULONG_PTR v397; // [rsp+218h] [rbp-550h]
  ULONG_PTR v398; // [rsp+220h] [rbp-548h]
  ULONG_PTR v399; // [rsp+228h] [rbp-540h]
  struct tagMSG *v400; // [rsp+230h] [rbp-538h]
  ULONG_PTR v401[2]; // [rsp+238h] [rbp-530h] BYREF
  ULONG_PTR v402[2]; // [rsp+248h] [rbp-520h] BYREF
  int v403; // [rsp+258h] [rbp-510h]
  void (*v404[3])(void); // [rsp+260h] [rbp-508h] BYREF
  void (*v405[3])(void); // [rsp+278h] [rbp-4F0h] BYREF
  void (*v406[3])(void); // [rsp+290h] [rbp-4D8h] BYREF
  void (*v407[3])(void); // [rsp+2A8h] [rbp-4C0h] BYREF
  void (*v408[3])(void); // [rsp+2C0h] [rbp-4A8h] BYREF
  void (*v409[6])(void); // [rsp+2D8h] [rbp-490h] BYREF
  ULONG_PTR v410[2]; // [rsp+308h] [rbp-460h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+318h] [rbp-450h] BYREF
  ULONG_PTR v412[2]; // [rsp+328h] [rbp-440h] BYREF
  ULONG_PTR v413[3]; // [rsp+338h] [rbp-430h] BYREF
  __int128 v414; // [rsp+350h] [rbp-418h] BYREF
  __m256i v415; // [rsp+360h] [rbp-408h]
  __int128 v416; // [rsp+380h] [rbp-3E8h] BYREF
  __int128 v417; // [rsp+390h] [rbp-3D8h]
  __int128 v418; // [rsp+3A0h] [rbp-3C8h] BYREF
  __int128 v419; // [rsp+3B0h] [rbp-3B8h]
  __m256i v420; // [rsp+3C0h] [rbp-3A8h] BYREF
  __int128 v421; // [rsp+3E0h] [rbp-388h] BYREF
  __int128 v422; // [rsp+3F0h] [rbp-378h]
  __int128 v423; // [rsp+400h] [rbp-368h]
  __int64 v424[2]; // [rsp+410h] [rbp-358h] BYREF
  __int128 v425; // [rsp+420h] [rbp-348h]
  __int64 v426; // [rsp+430h] [rbp-338h]
  _BYTE v427[48]; // [rsp+440h] [rbp-328h] BYREF
  __int128 v428; // [rsp+470h] [rbp-2F8h]
  __int128 v429; // [rsp+480h] [rbp-2E8h]
  __int128 v430; // [rsp+490h] [rbp-2D8h]
  __int128 v431; // [rsp+4A0h] [rbp-2C8h]
  __m256i v432; // [rsp+4B0h] [rbp-2B8h]
  __int128 v433; // [rsp+4D0h] [rbp-298h]
  __int128 v434; // [rsp+4E0h] [rbp-288h]
  __int128 v435; // [rsp+4F0h] [rbp-278h]
  __int128 v436; // [rsp+500h] [rbp-268h] BYREF
  __m256i v437; // [rsp+510h] [rbp-258h]
  __int128 v438; // [rsp+530h] [rbp-238h]
  __int128 v439; // [rsp+540h] [rbp-228h]
  __int128 v440; // [rsp+550h] [rbp-218h]
  __int128 v441; // [rsp+560h] [rbp-208h]
  __int128 v442; // [rsp+570h] [rbp-1F8h]
  _OWORD v443[4]; // [rsp+580h] [rbp-1E8h] BYREF
  _OWORD v444[12]; // [rsp+5C0h] [rbp-1A8h] BYREF

  v359 = a4;
  *(_QWORD *)v372 = a3;
  v388 = a2;
  v385 = a1;
  v389 = a1;
  v400 = a2;
  v378 = (struct tagTHREADINFO *)a1;
  v399 = a1;
  v397 = a1;
  v396 = a1;
  v398 = a1;
  v9 = a1;
  v386 = a1;
  v383[2] = (ULONG_PTR)a2;
  v390 = a3;
  v382 = a4;
  v369 = a8;
  *(__int64 *)((char *)&v420.m256i_i64[1] + 4) = 0xFFFFFFFFLL;
  v420.m256i_i32[5] = 0;
  v420.m256i_i64[3] = 0LL;
  v347[0] = 0;
  v356 = 0LL;
  v355 = 0LL;
  pt = 0LL;
  v357 = 0;
  v358 = 0;
  *(_OWORD *)v424 = 0LL;
  v425 = 0LL;
  v426 = 0LL;
  v380 = 0;
  v10 = 1;
  v349 = a6 & 1;
  v373 = 0;
  v352 = 0;
  v351 = 0;
  v353 = 0;
  v367 = 0LL;
  *a8 = 0LL;
  if ( (unsigned int)Feature_DeliverActivationDespiteStuckSysPeek__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( a7 == 0x2000
      && *(_QWORD *)(*(_QWORD *)(a1 + 464) + 104LL)
      && _bittest64((const signed __int64 *)(a1 + 1360), 0x24u) )
    {
      goto LABEL_4;
    }
  }
  else if ( a7 == 0x2000 && *(_QWORD *)(*(_QWORD *)(v9 + 464) + 104LL) )
  {
LABEL_4:
    EtwTraceInputQueueLockedPeekRecursion();
    return 0LL;
  }
  v374 = 0;
  v364 = 0;
  v350 = 0;
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 464) + 88LL) )
  {
    v16 = 1;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v10 = 0;
    }
    v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v11, v12, v13);
      WPP_RECORDER_AND_TRACE_SF_qqq(
        WPP_GLOBAL_Control->Logger,
        v10,
        v14,
        *(void **)(UserSessionState + 70528),
        4u,
        v346,
        0x1Eu,
        (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids);
    }
    *(_QWORD *)(*(_QWORD *)(a1 + 464) + 88LL) = a1;
    v16 = 1;
    **(_DWORD **)(a1 + 480) |= 1u;
    v9 = a1;
  }
  if ( (a7 & 0x1C07) != 0 )
  {
    v17 = *(_QWORD *)(v9 + 464);
    v18 = *(_DWORD *)(v17 + 556);
    if ( v349 )
    {
      v19 = v18 & 0xFFFFFBFF;
    }
    else
    {
      v19 = v18 | 0x400;
    }
    *(_DWORD *)(v17 + 556) = v19;
  }
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 464) + 88LL) != a1 )
  {
    EtwTraceInputQueueLocked();
    return 2LL;
  }
  v370 = 0LL;
  v384 = 0LL;
  v379 = 0LL;
  v375 = 0LL;
  v377 = 0LL;
  v371 = 0LL;
  Win32RawLockedW32Thread::Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v405, 0LL);
  Win32RawLockedW32Thread::Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v404, 0LL);
  Win32RawLockedW32Thread::Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v409, 0LL);
  Win32RawLockedW32Thread::Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v408, 0LL);
  Win32RawLockedW32Thread::Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v407, 0LL);
  v392 = 0LL;
  Win32RawLockedW32Thread::Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v406, 0LL);
  v393 = 0LL;
  Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(v402, a1, 0LL);
  v394[0] = &v392;
  v394[1] = v406;
  v394[2] = &v393;
  v394[3] = v402;
  ThreadDesktopWindow = 0LL;
  Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(v383, a1, 0LL);
  CManageInScanSysQueueBit::CManageInScanSysQueueBit((CManageInScanSysQueueBit *)v362, v21);
LABEL_26:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
    || (v25 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v25 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v16 = 0;
  }
  if ( v25 || v16 )
  {
    v26 = *(_QWORD *)(a1 + 464);
    v27 = *(_QWORD *)(v26 + 104);
    v28 = W32GetUserSessionState(WPP_GLOBAL_Control, v22, v23, v24);
    WPP_RECORDER_AND_TRACE_SF_qq(
      WPP_GLOBAL_Control->Logger,
      v25,
      v16,
      *(void **)(v28 + 70528),
      5u,
      0x12u,
      0x1Fu,
      (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids,
      v26,
      v27);
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 464) + 104LL) = 0LL;
LABEL_37:
  v16 = 1;
LABEL_38:
  v29 = v352;
LABEL_39:
  LOBYTE(i) = v351;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        do
        {
          while ( 1 )
          {
            while ( 1 )
            {
              while ( 1 )
              {
                while ( 1 )
                {
                  while ( 1 )
                  {
                    v31 = (**(_DWORD **)(a1 + 512) >> 9) & 1;
                    v403 = v31;
                    v32 = *(_QWORD *)(a1 + 464);
                    if ( *(_QWORD *)(v32 + 104) )
                    {
                      if ( !(_BYTE)i )
                      {
                        v351 = ((v29 - 1) & 0xFFFFFFFD) == 0;
                        v353 = ((v29 - 1) & 0xFFFFFFFD) == 0;
                      }
                    }
                    else
                    {
                      v352 = 0;
                      v351 = 0;
                      v353 = 0;
                    }
                    v363 = 0;
                    v356 = 0LL;
                    v365 = 0;
                    v366 = 0;
                    NextSysMsg = xxxGetNextSysMsg(
                                   (struct tagTHREADINFO *)a1,
                                   *(struct tagQMSG **)(v32 + 104),
                                   (struct tagQMSG *)&v414);
                    v368 = NextSysMsg;
                    LODWORD(i) = (_DWORD)WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                      || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
                      || (v36 = 1, WPP_GLOBAL_Control->Level < 5u) )
                    {
                      v36 = 0;
                    }
                    v37 = &WPP_RECORDER_INITIALIZED;
                    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                    {
                      v16 = 0;
                    }
                    if ( v36 || v16 )
                    {
                      v38 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v34, v35);
                      NextSysMsg = v368;
                      WPP_RECORDER_AND_TRACE_SF_qqq(
                        WPP_GLOBAL_Control->Logger,
                        v36,
                        v16,
                        *(void **)(v38 + 70528),
                        5u,
                        v346,
                        0x20u,
                        (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids);
                    }
                    *(_QWORD *)(*(_QWORD *)(a1 + 464) + 104LL) = NextSysMsg;
                    if ( !NextSysMsg )
                    {
                      v29 = v352;
                      goto LABEL_76;
                    }
                    v39 = DWORD1(v419);
                    if ( (BYTE4(v419) & 0x20) == 0 )
                    {
                      break;
                    }
                    if ( (unsigned int)Feature_1062185274__private_IsEnabledDeviceUsageNoInline() )
                    {
                      v16 = 1;
                      v29 = v352;
                      LOBYTE(i) = v351;
                      if ( (WORD2(v419) & 0x100) != 0 )
                      {
                        continue;
                      }
                    }
                    i = v369;
                    *v369 = NextSysMsg;
                    *((_DWORD *)NextSysMsg + 25) |= 0x100u;
                    v349 = 0;
                    v39 = DWORD1(v419);
                    if ( (DWORD1(v419) & 0x8000000) != 0 )
                    {
                      *((_DWORD *)*i + 25) |= 0x8000000u;
                      v39 = DWORD1(v419);
                    }
                    break;
                  }
                  if ( (v39 & 0x2000) == 0 )
                  {
                    break;
                  }
                  v29 = v352;
                  v16 = 1;
                  if ( *((_QWORD *)&v419 + 1) == a1 )
                  {
                    v29 = 1;
                  }
                  v352 = v29;
                  LOBYTE(i) = 1;
                  v351 = (int)i;
                  v353 = 1;
                }
                LOBYTE(i) = v351;
                if ( (v39 & 0x10000) == 0 )
                {
                  break;
                }
                v16 = 1;
                v29 = v352;
                if ( *((_QWORD *)&v419 + 1) == a1 )
                {
                  v29 = 3;
                  v352 = 3;
                  goto LABEL_39;
                }
              }
              if ( (_DWORD)v419 == 4 && v351 )
              {
                DeferSysPeekMsg(a1, 3LL);
                goto LABEL_37;
              }
              v29 = v352;
              if ( (v39 & 0x4000) == 0 )
              {
                break;
              }
              v16 = 1;
              if ( *((_QWORD *)&v419 + 1) == a1 )
              {
                v29 = 2;
                v352 = 2;
              }
            }
            if ( (unsigned int)ShouldDeferMessage(v352, (__int64)&v414) )
            {
              v29 = 3;
              DeferSysPeekMsg(a1, 3LL);
              v352 = 3;
              v16 = 1;
              goto LABEL_39;
            }
LABEL_76:
            if ( !*(_QWORD *)(*(_QWORD *)(a1 + 464) + 104LL) )
            {
              if ( a7 == 0x2000 )
              {
                ClearWakeBit((struct tagTHREADINFO *)a1, 0x2000, 0);
              }
              goto LABEL_821;
            }
            Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v383, (__int64)v37);
            v16 = 1;
            ThreadDesktopWindow = (struct tagWND *)HMValidateHandleNoSecure(v415.m256i_i32[0], 1);
            Win32HM_LockIntoThread<1>(a1, (__int64)ThreadDesktopWindow, (__int64 *)v383);
            v41 = (unsigned int)v419;
            if ( !(_DWORD)v419 )
            {
              break;
            }
            if ( (_DWORD)v419 == 4 )
            {
              LOBYTE(i) = v351;
              if ( *(_QWORD *)(*(_QWORD *)(a1 + 464) + 104LL) != *(_QWORD *)(*(_QWORD *)(a1 + 464) + 40LL) )
              {
                continue;
              }
            }
            if ( (_DWORD)v419 != 9 || v415.m256i_i32[2] != 96 )
            {
              goto LABEL_89;
            }
            for ( i = (struct tagQMSG **)*((_QWORD *)&v414 + 1);
                  i && IsHiddenByInputService((__int64)i);
                  i = (struct tagQMSG **)i[1] )
            {
              ;
            }
            v60 = i == 0LL;
            LOBYTE(i) = v351;
            if ( v60 )
            {
LABEL_89:
              v42 = (struct _W32THREAD *)*((_QWORD *)&v419 + 1);
              if ( *((_QWORD *)&v419 + 1) && *((_QWORD *)&v419 + 1) != v396 )
              {
                v43 = *(_QWORD *)(a1 + 464);
                if ( *(_QWORD *)(*((_QWORD *)&v419 + 1) + 464LL) != v43 )
                {
                  CleanEventMessage(*(struct tagQMSG **)(v43 + 104), (struct tagQMSG *)v41, v40, v35);
                  DelQEntry(*(_QWORD *)(a1 + 464) + 40LL, *(_QWORD *)(*(_QWORD *)(a1 + 464) + 104LL), 1LL, v44);
                  goto LABEL_26;
                }
                Win32RawLockedW32Thread::Exchange((Win32RawLockedW32Thread *)v409, *((struct _W32THREAD **)&v419 + 1));
                lambda_9a8c56010d4439f253c20c359e4261ef_::operator()((__int64)v394, v42, 0LL);
                v375 = v42;
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
                  || (v45 = 1, WPP_GLOBAL_Control->Level < 5u) )
                {
                  v45 = 0;
                }
                if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                  || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                {
                  v16 = 0;
                }
                if ( v45 || v16 )
                {
                  v46 = *(_QWORD *)(a1 + 464);
                  v47 = *(_QWORD *)(v46 + 104);
                  v48 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v34, v35);
                  WPP_RECORDER_AND_TRACE_SF_qq(
                    WPP_GLOBAL_Control->Logger,
                    v45,
                    v16,
                    *(void **)(v48 + 70528),
                    5u,
                    0x12u,
                    0x21u,
                    (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids,
                    v46,
                    v47);
                }
                *(_QWORD *)(*(_QWORD *)(a1 + 464) + 104LL) = 0LL;
                goto LABEL_821;
              }
              EtwTraceRetrieveQueueEventMessage(*(_QWORD *)(*(_QWORD *)(a1 + 464) + 104LL));
              DelQEntry(*(_QWORD *)(a1 + 464) + 40LL, *(_QWORD *)(*(_QWORD *)(a1 + 464) + 104LL), 1LL, v49);
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
                || (v53 = 1, WPP_GLOBAL_Control->Level < 5u) )
              {
                v53 = 0;
              }
              if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
              {
                v16 = 0;
              }
              if ( v53 || v16 )
              {
                v54 = W32GetUserSessionState(WPP_GLOBAL_Control, v50, v51, v52);
                WPP_RECORDER_AND_TRACE_SF_qq(
                  WPP_GLOBAL_Control->Logger,
                  v53,
                  v16,
                  *(void **)(v54 + 70528),
                  5u,
                  0x12u,
                  0x22u,
                  (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids);
              }
              *(_QWORD *)(*(_QWORD *)(a1 + 464) + 104LL) = 0LL;
              xxxProcessEventMessage(a1, (__int64)&v414);
              v16 = 1;
              goto LABEL_26;
            }
          }
          LOBYTE(i) = v351;
        }
        while ( a7 == 0x2000 );
        v34 = v415.m256i_u32[2];
        v347[0] = v415.m256i_u32[2];
        if ( v415.m256i_i32[2] > 0x24Au )
        {
          if ( v415.m256i_i32[2] > 0x2EDu )
          {
            if ( v415.m256i_i32[2] == 750 || v415.m256i_i32[2] == 751 || v415.m256i_i32[2] == 752 )
            {
LABEL_779:
              if ( v359 || a5 != -1 )
              {
                if ( v359 <= a5 )
                {
                  if ( v415.m256i_i32[2] < (unsigned int)v359 || v415.m256i_i32[2] > a5 )
                  {
                    v307 = 0;
                    goto LABEL_788;
                  }
                }
                else
                {
                  if ( v415.m256i_i32[2] >= a5 && v415.m256i_i32[2] <= (unsigned int)v359 )
                  {
                    goto LABEL_821;
                  }
                  v307 = 1;
LABEL_788:
                  if ( !v307 )
                  {
                    goto LABEL_821;
                  }
                }
              }
              if ( !(unsigned int)IsInsideMenuLoop(a1) )
              {
                if ( v349 )
                {
                  xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v414, 1LL, v35);
                }
                if ( !ThreadDesktopWindow )
                {
                  ThreadDesktopWindow = *(struct tagWND **)(*(_QWORD *)(a1 + 464) + 136LL);
                }
                v355 = (void *)v415.m256i_i64[3];
                v356 = v415.m256i_u64[2];
                InteractiveControlInputMessage = xxxRetrieveInteractiveControlInputMessage(
                                                   v415.m256i_u16[8],
                                                   v415.m256i_u16[9],
                                                   v308,
                                                   v35);
                if ( InteractiveControlInputMessage == 1 )
                {
                  goto LABEL_350;
                }
                if ( InteractiveControlInputMessage == 2 )
                {
                  goto LABEL_821;
                }
              }
              goto LABEL_282;
            }
            v152 = v415.m256i_i32[2] - 753;
            v151 = v415.m256i_i32[2] == 753;
          }
          else
          {
            if ( v415.m256i_i32[2] == 749 )
            {
              goto LABEL_779;
            }
            if ( v415.m256i_i32[2] == 593 || v415.m256i_i32[2] == 594 || v415.m256i_i32[2] == 595 )
            {
LABEL_417:
              v126 = v363;
              v127 = v359;
LABEL_744:
              if ( (((_DWORD)v421 - 2) & 0xFFFFFFCF) == 0 && (_DWORD)v421 != 50 )
              {
                v347[0] = v34;
                v355 = (void *)v415.m256i_i64[3];
                v356 = v415.m256i_u64[2];
LABEL_747:
                if ( v349 )
                {
                  if ( (unsigned int)IsMiPActive(a1, 0LL) && v126 )
                  {
                    if ( ThreadDesktopWindow )
                    {
                      v293 = *(_QWORD *)ThreadDesktopWindow;
                    }
                    else
                    {
                      v293 = 0LL;
                    }
                    *(_QWORD *)(*(_QWORD *)(a1 + 1536) + 48LL) = v293;
                    v300 = *(_QWORD *)(a1 + 1536);
                    v301 = *(unsigned int *)(v300 + 36);
                    if ( (v301 & 0x400000) != 0 && (*((_DWORD *)ThreadDesktopWindow + 95) & 0x40000000) == 0 )
                    {
                      LODWORD(v301) = v301 & 0xFFBFFFFF;
                      *(_DWORD *)(v300 + 36) = v301;
                    }
                    MiPWindowFlags = GetMiPWindowFlags(ThreadDesktopWindow, v301, v300, v292);
                    SetMiPWindowFlags(ThreadDesktopWindow, MiPWindowFlags & 0xFFFFFFFFFFFFFFFEuLL, v303, v304);
                    if ( ((v415.m256i_i32[2] - 578) & 0xFFFFFFFB) != 0 )
                    {
                      if ( ((v415.m256i_i32[2] - 579) & 0xFFFFFFFB) == 0 )
                      {
                        **(_DWORD **)(a1 + 1536) &= ~8u;
                      }
                    }
                    else
                    {
                      v305 = 0;
                      if ( v415.m256i_i32[2] == 578 )
                      {
                        v305 = 8;
                      }
                      **(_DWORD **)(a1 + 1536) = v305 | **(_DWORD **)(a1 + 1536) & 0xFFFFFFF7;
                    }
                  }
                  else
                  {
                    xxxSkipSysMsgEx(v291, (struct tagQMSG *)&v414, 1LL, v292);
                  }
                }
                if ( (unsigned int)IsPointerMessageTouchpad(
                                     (struct tagTHREADINFO *)a1,
                                     v415.m256i_i64[3],
                                     (unsigned __int16)v126,
                                     v35) )
                {
                  if ( !v349 && !ShouldReceiveTouchpadMessages((const struct tagTHREADINFO *)a1, v415.m256i_i64[0]) )
                  {
                    xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v414, 1LL, v306);
                  }
                  if ( v347[0] == 595 )
                  {
                    v355 = (void *)-1LL;
                  }
                }
                goto LABEL_350;
              }
              EtwTraceBeginPointerMessageRetrieve((__int64)NextSysMsg, v415.m256i_u16[8]);
              v444[0] = *(_OWORD *)NextSysMsg;
              v444[1] = *((_OWORD *)NextSysMsg + 1);
              v444[2] = *((_OWORD *)NextSysMsg + 2);
              v444[3] = *((_OWORD *)NextSysMsg + 3);
              v444[4] = *((_OWORD *)NextSysMsg + 4);
              v444[5] = *((_OWORD *)NextSysMsg + 5);
              v444[6] = *((_OWORD *)NextSysMsg + 6);
              v444[7] = *((_OWORD *)NextSysMsg + 7);
              v444[8] = *((_OWORD *)NextSysMsg + 8);
              v444[9] = *((_OWORD *)NextSysMsg + 9);
              v444[10] = *((_OWORD *)NextSysMsg + 10);
              v444[11] = *((_OWORD *)NextSysMsg + 11);
              v294 = xxxRetrievePointerInputMessage(
                       a1,
                       *(__int64 *)v372,
                       v127,
                       a5,
                       1,
                       0,
                       &v349,
                       NextSysMsg,
                       (__int64 *)&ThreadDesktopWindow,
                       v347,
                       &v356,
                       (unsigned __int64 *)&v355,
                       &v357,
                       v369);
              InputTraceLogging::Pointer::RetrieveMessage((__int64)v444, 0, v294, v295);
              EtwTraceEndPointerMessageRetrieve((__int64)v444, v415.m256i_u16[8], v415.m256i_u32[2]);
              v296 = ThreadDesktopWindow;
              if ( ThreadDesktopWindow )
              {
                Win32HM_ExchangeThreadLock<1>((__int64)ThreadDesktopWindow, (__int64)v383);
              }
              v297 = v294 - 1;
              if ( !v297 )
              {
                goto LABEL_747;
              }
              v298 = v297 - 1;
              if ( !v298 )
              {
                if ( v357 )
                {
                  v124 = *((_QWORD *)ThreadDesktopWindow + 2);
                  v371 = v124;
                  v125 = v407;
LABEL_405:
                  Win32RawLockedW32Thread::Exchange((Win32RawLockedW32Thread *)v125, (struct _W32THREAD *)v124);
                  lambda_9a8c56010d4439f253c20c359e4261ef_::operator()(
                    (__int64)v394,
                    (struct _W32THREAD *)v124,
                    (__int64)ThreadDesktopWindow);
                }
                goto LABEL_821;
              }
              v299 = v298 - 1;
              if ( v299 )
              {
                *v369 = 0LL;
                if ( v299 == 1 )
                {
                  goto LABEL_38;
                }
              }
              else
              {
                xxxDefPointerProc((__int64)v296, v415.m256i_u32[2], v415.m256i_i64[2], v415.m256i_i64[3]);
                *v369 = 0LL;
              }
              goto LABEL_282;
            }
            v152 = v415.m256i_i32[2] - 744;
            v151 = v415.m256i_i32[2] == 744;
          }
          if ( v151 )
          {
            goto LABEL_779;
          }
          v153 = v152 - 1;
          if ( !v153 )
          {
            goto LABEL_779;
          }
          v154 = v153 - 1;
          if ( !v154 || (unsigned int)(v154 - 1) < 2 )
          {
            goto LABEL_779;
          }
          goto LABEL_491;
        }
        if ( v415.m256i_i32[2] == 586 )
        {
          goto LABEL_417;
        }
        if ( v415.m256i_i32[2] <= 0x11Bu )
        {
          break;
        }
        if ( v415.m256i_i32[2] != 522 && v415.m256i_i32[2] != 526 )
        {
          switch ( v415.m256i_i32[2] )
          {
            case 0x238:
              goto LABEL_133;
            case 0x240:
              goto LABEL_129;
            case 0x245:
            case 0x246:
            case 0x247:
            case 0x249:
              goto LABEL_417;
          }
          goto LABEL_491;
        }
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 520), 0, 0) & 0x400) != 0
          && (int)CheckProcessForeground((struct tagTHREADINFO *)a1) < 0 )
        {
          goto LABEL_821;
        }
        if ( (unsigned int)IsInsideMenuLoop(a1) )
        {
          goto LABEL_282;
        }
        if ( (DWORD1(v419) & 0x100000) != 0 )
        {
          v131 = *(struct tagWND **)(*(_QWORD *)(a1 + 464) + 136LL);
          ThreadDesktopWindow = v131;
        }
        else
        {
          if ( !ThreadDesktopWindow
            || (v132 = 1, !IsCompositionInputWindowForHitTest(ThreadDesktopWindow, v129, v130, v35)) )
          {
            v132 = 0;
          }
          if ( v132 )
          {
            if ( (unsigned int)CoreWindowProp::IsCompositeAppOrSelfDisabled(ThreadDesktopWindow, v129, v130, v35) )
            {
              goto LABEL_282;
            }
          }
          else
          {
            ThreadDesktopWindow = (struct tagWND *)GetThreadDesktopWindow(0LL, v129);
          }
          Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(
            BugCheckParameter3,
            (__int64)ThreadDesktopWindow);
          v133 = (unsigned int)xxxDCEWindowHitTest(
                                 ThreadDesktopWindow,
                                 512,
                                 v415.m256i_i64[2],
                                 v415.m256i_i64[3],
                                 (struct tagPOINT)v418,
                                 (__int64)&v358,
                                 4 * (unsigned int)v132 + 9);
          ThreadDesktopWindow = (struct tagWND *)HMValidateHandleNoSecure(v133, 1);
          v134 = (struct tagWND *)HMValidateHandleNoSecure(v133, 1);
          InputTraceLogging::Mouse::SecondaryHitTest(
            (const struct tagQMSG *)&v414,
            (const struct tagPOINT *)&v418,
            v134);
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v135);
          v131 = ThreadDesktopWindow;
        }
        if ( !v131 )
        {
          goto LABEL_282;
        }
        Win32HM_ExchangeThreadLock<1>((__int64)v131, (__int64)v383);
        v136 = *((_QWORD *)ThreadDesktopWindow + 2);
        v357 = v136 != v399;
        if ( v136 != v385 )
        {
          v137 = *((_QWORD *)ThreadDesktopWindow + 2);
          if ( *(_QWORD *)(v137 + 464) != *(_QWORD *)(a1 + 464) )
          {
            goto LABEL_282;
          }
          if ( !v379 )
          {
            v379 = (struct _W32THREAD *)*((_QWORD *)ThreadDesktopWindow + 2);
            Win32RawLockedW32Thread::Exchange((Win32RawLockedW32Thread *)v405, (struct _W32THREAD *)v137);
            lambda_9a8c56010d4439f253c20c359e4261ef_::operator()(
              (__int64)v394,
              (struct _W32THREAD *)v137,
              (__int64)ThreadDesktopWindow);
          }
        }
        v127 = v359;
        v138 = MiPCheckMsgFilter((__int64)NextSysMsg, v347[0], (unsigned int)v359, a5);
        v29 = v352;
        LOBYTE(i) = v351;
        if ( v138 )
        {
          v139 = CheckPwndFilter((__int64)ThreadDesktopWindow, *(__int64 *)v372);
          LOBYTE(i) = v351;
          if ( v139 )
          {
            if ( v357 )
            {
              goto LABEL_821;
            }
            if ( NextSysMsg && (unsigned int)IsMiPActive(a1, (__int64)NextSysMsg) )
            {
              if ( (*((_DWORD *)NextSysMsg + 25) & 0x400) != 0 )
              {
                *(__int64 *)((char *)&v432.m256i_i64[1] + 4) = 0xFFFFFFFFLL;
                v432.m256i_i32[5] = 0;
                v432.m256i_i64[3] = 0LL;
                if ( ShouldGenerateMipMessage(v141, v140, v142)
                  && (unsigned int)GeneratePointerMessageFromMouse(
                                     (struct tagQMSG *)v427,
                                     v347[0],
                                     NextSysMsg,
                                     v143,
                                     v35) )
                {
                  v414 = *(_OWORD *)v427;
                  v415 = *(__m256i *)&v427[16];
                  v416 = v428;
                  v417 = v429;
                  v418 = v430;
                  v419 = v431;
                  v420 = v432;
                  v421 = v433;
                  v422 = v434;
                  v423 = v435;
                  v126 = 1;
                  v363 = 1;
                  if ( v349 )
                  {
                    *((_DWORD *)NextSysMsg + 25) &= ~0x400u;
                  }
                  goto LABEL_743;
                }
                if ( v349 )
                {
                  *((_DWORD *)NextSysMsg + 25) &= ~0x400u;
                  goto LABEL_461;
                }
LABEL_463:
                MouseKeyFlags = GetMouseKeyFlags(*(_QWORD *)(a1 + 464));
                v356 = v415.m256i_i64[2] | MouseKeyFlags;
                v355 = (void *)v415.m256i_i64[3];
                pt.x = v415.m256i_i16[12];
                pt.y = v415.m256i_i16[13];
                PhysicalToLogicalDPIPointWithHitTest(&pt, &pt, 0LL, ThreadDesktopWindow);
                v355 = (void *)((LOWORD(pt.y) << 16) | LOWORD(pt.x));
                *(POINT *)((char *)&v416 + 4) = pt;
                v424[0] = (__int64)pt;
                if ( ThreadDesktopWindow )
                {
                  v424[1] = *(_QWORD *)ThreadDesktopWindow;
                }
                else
                {
                  v424[1] = 0LL;
                }
                LODWORD(v425) = 0;
                *((_QWORD *)&v425 + 1) = *((_QWORD *)&v417 + 1);
                LODWORD(v426) = v415.m256i_i32[4];
                if ( !v349 || (v364 = 1, !(unsigned int)xxxCallCtfHook(7LL, 0LL, v347[0], (__int128 *)v424)) )
                {
                  v147 = *(__int64 **)(a1 + 496);
                  v148 = *v147;
                  v149 = (unsigned int)(*(_DWORD *)(a1 + 712) | *(_DWORD *)(*v147 + 16));
                  if ( ((*(_WORD *)(a1 + 712) | *(_WORD *)(*v147 + 16)) & 0x100) == 0
                    || (v364 = 1, !xxxCallMouseHook(v347[0], (__int64)v424, v349)) )
                  {
                    if ( (unsigned int)PsGetWin32KFilterSet(v148, v149) != 5
                      || (v150 = *((_QWORD *)PtiCurrent() + 64), v360 = 0, !(v360 = *(_QWORD *)(v150 + 248) != 0LL))
                      || !xxxClientCallLocalMouseHooks(v347[0], (__int64)v424, v349) )
                    {
                      if ( !v364
                        || !v349
                        || ((*(_BYTE *)(a1 + 712) | *(_BYTE *)(**(_QWORD **)(a1 + 496) + 16LL)) & 0x40) == 0 )
                      {
                        goto LABEL_350;
                      }
                      v112 = v347[0];
                      v111 = v424;
                      v113 = 6LL;
                      goto LABEL_349;
                    }
                  }
                }
LABEL_282:
                v91 = v350;
                goto LABEL_283;
              }
              if ( !v349 )
              {
                goto LABEL_463;
              }
              if ( (unsigned int)IsMiPMouseMessage(*((unsigned int *)NextSysMsg + 6)) )
              {
                if ( (unsigned int)IsGenuineMouseInput((__int64)NextSysMsg + 144) )
                {
                  v144 = *(_DWORD **)(a1 + 1536);
                  if ( v144 )
                  {
                    if ( (*v144 & 2) == 0 && (*v144 & 4) == 0 )
                    {
                      goto LABEL_678;
                    }
                  }
                }
                v145 = *(_DWORD **)(a1 + 1536);
                if ( v145 )
                {
                  *v145 &= ~2u;
                }
              }
            }
LABEL_461:
            if ( v349 )
            {
              xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v414, 1LL, v35);
            }
            goto LABEL_463;
          }
        }
      }
      if ( v415.m256i_i32[2] != 283 )
      {
        break;
      }
LABEL_129:
      if ( !ThreadDesktopWindow )
      {
        goto LABEL_282;
      }
      v55 = (char *)*((_QWORD *)ThreadDesktopWindow + 5);
      if ( v55[20] < 0 || v55[19] < 0 || (v55[31] & 0x18) != 0x10 )
      {
        goto LABEL_282;
      }
LABEL_133:
      v355 = (void *)v415.m256i_i64[3];
      v356 = v415.m256i_u64[2];
      if ( !ThreadDesktopWindow )
      {
        goto LABEL_282;
      }
      if ( (unsigned int)CheckCrossThreadInput(
                           (struct tagTHREADINFO **)ThreadDesktopWindow,
                           NextSysMsg,
                           &v357,
                           &v349,
                           v369) )
      {
        goto LABEL_821;
      }
      if ( v357 )
      {
        goto LABEL_282;
      }
      if ( !v359 && a5 == -1 )
      {
        goto LABEL_422;
      }
      if ( v359 <= a5 )
      {
        if ( v347[0] >= v359 && v347[0] <= a5 )
        {
          goto LABEL_422;
        }
        v56 = 0;
        goto LABEL_421;
      }
      if ( v347[0] >= a5 )
      {
        LOBYTE(i) = v351;
        if ( v347[0] <= v359 )
        {
          continue;
        }
      }
      v56 = 1;
LABEL_421:
      LOBYTE(i) = v351;
      if ( v56 )
      {
LABEL_422:
        v128 = CheckPwndFilter((__int64)ThreadDesktopWindow, *(__int64 *)v372);
        LOBYTE(i) = v351;
        if ( v128 )
        {
          goto LABEL_407;
        }
      }
    }
    if ( v415.m256i_i32[2] == 35 )
    {
      break;
    }
    switch ( v415.m256i_i32[2] )
    {
      case 0xFE:
        goto LABEL_133;
      case 0xFF:
        v355 = (void *)v415.m256i_i64[3];
        v356 = v415.m256i_u64[2];
        if ( !DeleteHidDataIfAlreadyHandledByGRIB((struct tagTHREADINFO *)a1, v415.m256i_i64[3]) )
        {
          ThreadDesktopWindow = 0LL;
          v115 = 0LL;
          if ( v355 )
          {
            v116 = HMValidateHandleNoSecure((int)v355, 18);
            v115 = v116;
            if ( v116 )
            {
              ThreadDesktopWindow = *(struct tagWND **)(v116 + 24);
            }
          }
          if ( ThreadDesktopWindow
            || (v117 = *(_QWORD *)(a1 + 464), (ThreadDesktopWindow = *(struct tagWND **)(v117 + 136)) != 0LL)
            || (ThreadDesktopWindow = *(struct tagWND **)(v117 + 144)) != 0LL )
          {
            if ( v115 && *(_QWORD *)(v115 + 16) != *((_QWORD *)ThreadDesktopWindow + 2) )
            {
              v381 = 0x20000;
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10689);
            }
            Win32HM_ExchangeThreadLock<1>((__int64)ThreadDesktopWindow, (__int64)v383);
            if ( (unsigned int)CheckCrossThreadInput(
                                 (struct tagTHREADINFO **)ThreadDesktopWindow,
                                 NextSysMsg,
                                 &v357,
                                 &v349,
                                 v369) )
            {
              v118 = 0;
LABEL_371:
              InputTraceLogging::RawInput::SSQResult((__int64)v355, v118);
              goto LABEL_821;
            }
            if ( !v357 )
            {
              goto LABEL_383;
            }
            if ( *(_QWORD *)(*((_QWORD *)ThreadDesktopWindow + 2) + 464LL) == *(_QWORD *)(a1 + 464) )
            {
              if ( (unsigned int)IsInsideMenuLoop(a1) )
              {
                v119 = *(HWND **)(**(_QWORD **)(a1 + 640) + 8LL);
              }
              else
              {
                v120 = *(_QWORD *)(a1 + 704);
                if ( v120 )
                {
                  v119 = *(HWND **)(v120 + 16);
                }
                else
                {
                  v119 = 0LL;
                }
              }
              if ( v119 )
              {
                InputTraceLogging::RawInput::IgnoreModalLoop(v355, *v119);
              }
              if ( !v377 )
              {
                v121 = (struct _W32THREAD *)*((_QWORD *)ThreadDesktopWindow + 2);
                v377 = v121;
                Win32RawLockedW32Thread::Exchange((Win32RawLockedW32Thread *)v408, v121);
                lambda_9a8c56010d4439f253c20c359e4261ef_::operator()((__int64)v394, v121, (__int64)ThreadDesktopWindow);
              }
LABEL_383:
              if ( v359 || a5 != -1 )
              {
                if ( v359 > a5 )
                {
                  if ( v347[0] < a5 || v347[0] > v359 )
                  {
                    v122 = 1;
                    goto LABEL_392;
                  }
                  goto LABEL_399;
                }
                if ( v347[0] < v359 || v347[0] > a5 )
                {
                  v122 = 0;
LABEL_392:
                  if ( !v122 )
                  {
LABEL_399:
                    InputTraceLogging::RawInput::SSQResult((__int64)v355, 2);
                    goto LABEL_39;
                  }
                }
              }
              if ( !(unsigned int)CheckPwndFilter((__int64)ThreadDesktopWindow, *(__int64 *)v372) )
              {
                goto LABEL_399;
              }
              if ( v357 )
              {
                v118 = 3;
                goto LABEL_371;
              }
              if ( v349 )
              {
                xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v414, 1LL, v123);
              }
              InputTraceLogging::RawInput::SSQResult((__int64)v355, 4);
LABEL_350:
              if ( memcmp((const void *)(a1 + 788), (char *)&v416 + 4, 8uLL) )
              {
                _InterlockedOr((volatile signed __int32 *)(a1 + 520), 0x100000u);
              }
              if ( NextSysMsg && ((BYTE4(v419) & 0x20) != 0 || (DWORD1(v419) & 0x8000000) != 0) )
              {
                if ( *((_DWORD *)NextSysMsg + 6) == 512 )
                {
                  if ( ThreadDesktopWindow )
                  {
                    v114 = *(_QWORD *)ThreadDesktopWindow;
                  }
                  else
                  {
                    v114 = 0LL;
                  }
                  *((_QWORD *)NextSysMsg + 2) = v114;
                  *((_DWORD *)NextSysMsg + 25) |= 0x200u;
                }
                *((_QWORD *)NextSysMsg + 8) = v355;
              }
              *(_DWORD *)(a1 + 788) = DWORD1(v416);
              v310 = v386;
              *(_DWORD *)(v386 + 792) = DWORD2(v416);
              *(_DWORD *)(v310 + 796) = *(_DWORD *)(*((_QWORD *)ThreadDesktopWindow + 5) + 288LL);
              *(_QWORD *)(a1 + 800) = v418;
              *(_DWORD *)(a1 + 600) = v416;
              *(_QWORD *)(*(_QWORD *)(a1 + 464) + 568LL) = *((_QWORD *)&v417 + 1);
              if ( v347[0] == 514 || v347[0] == 162 )
              {
                *(_QWORD *)(a1 + 808) = v418;
              }
              *(_QWORD *)(*(_QWORD *)(a1 + 464) + 96LL) = 1LL;
              *(_QWORD *)(a1 + 608) = 1LL;
              tagTHREADINFO::UpdateLastInputData(a1, (__int64)&v414);
              **(_DWORD **)(a1 + 480) &= ~8u;
              **(_QWORD **)(a1 + 512) &= 0x7FFFFFFFuLL;
              v311 = v365;
              v312 = v388;
              if ( v349 )
              {
                v313 = *(_QWORD **)(a1 + 512);
                if ( (BYTE4(v419) & 1) != 0 )
                {
                  *v313 |= 0x1000uLL;
                }
                else
                {
                  *v313 &= ~0x1000uLL;
                }
              }
              TransferWakeBit(a1, v347[0]);
              ClearWakeBit((struct tagTHREADINFO *)a1, 31751, 1);
              v316 = v349;
              if ( v349 )
              {
                if ( v363 )
                {
                  v317 = *(unsigned int **)(a1 + 1536);
                  if ( v317 )
                  {
                    v318 = *v317;
                    if ( (v318 & 1) != 0 && (v318 & 4) != 0 )
                    {
                      SetMiPWakeBit((struct tagTHREADINFO *)a1, v318, v314, v315);
                      v316 = v349;
                    }
                  }
                }
              }
              v319 = 0LL;
              if ( ThreadDesktopWindow )
              {
                v319 = *(_QWORD *)ThreadDesktopWindow;
              }
              v400->hwnd = (HWND)v319;
              v312->message = v347[0];
              v320 = v356;
              if ( (v311 & 2) != 0 )
              {
                v320 = 229LL;
              }
              v312->wParam = v320;
              v312->lParam = (LPARAM)v355;
              v312->time = v416;
              v312->pt = *(POINT *)((char *)&v416 + 4);
              LOBYTE(v315) = v316 != 0;
              InputTraceLogging::Delivery::ScanSysQueue(
                (const struct tagQMSG *)&v414,
                v312,
                (const struct tagTHREADINFO *)a1,
                v315);
              if ( v349 )
              {
                EtwTraceInputProcessDelay(a1);
                *(_DWORD *)(*(_QWORD *)(a1 + 464) + 576LL) = (SharedUserData.TickCountQuad
                                                            * SharedUserData.TickCountMultiplier) >> 24;
              }
              EtwTraceRetrieveInputMessage((__int64)v312);
              CManageInScanSysQueueBit::~CManageInScanSysQueueBit((CManageInScanSysQueueBit *)v362, v321);
              Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v383, v322);
              Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v402, v323);
              Win32RawLockedW32Thread::~Win32RawLockedW32Thread(v406, v324);
              Win32RawLockedW32Thread::~Win32RawLockedW32Thread(v407, v325);
              Win32RawLockedW32Thread::~Win32RawLockedW32Thread(v408, v326);
              Win32RawLockedW32Thread::~Win32RawLockedW32Thread(v409, v327);
              Win32RawLockedW32Thread::~Win32RawLockedW32Thread(v404, v328);
              Win32RawLockedW32Thread::~Win32RawLockedW32Thread(v405, v329);
              return 1LL;
            }
          }
          else
          {
            InputTraceLogging::RawInput::SSQResult((__int64)v355, 0);
          }
        }
        goto LABEL_282;
      case 0x100:
        goto LABEL_143;
      case 0x101:
        goto LABEL_176;
      case 0x102:
        goto LABEL_200;
      case 0x104:
LABEL_143:
        v374 = 1;
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 520), 0, 0) & 0x400) != 0
          && (int)CheckProcessForeground((struct tagTHREADINFO *)a1) < 0 )
        {
          goto LABEL_821;
        }
        v356 = v415.m256i_u8[16];
        if ( !v349 || (WORD2(v419) & 0x8000) == 0 )
        {
          if ( v356 != 18 )
          {
            *(_DWORD *)(*(_QWORD *)(a1 + 464) + 556LL) &= 0xFFFFFFF3;
          }
          v57 = *(_BYTE *)(*(_QWORD *)(a1 + 464) + 404LL) & 0x10;
          if ( v356 == 44 )
          {
            if ( (*(_BYTE *)(*(_QWORD *)(a1 + 464) + 404LL) & 0x10) != 0 )
            {
              if ( (*(_DWORD *)(a1 + 916) & 0x10) == 0 )
              {
                goto LABEL_154;
              }
            }
            else if ( (*(_DWORD *)(a1 + 916) & 0x20) == 0 )
            {
LABEL_154:
              xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v414, 1LL, v35);
              if ( !v57 && (v415.m256i_i32[6] & 0xFF0000) != 0x10000LL )
              {
                CompositeAppFrameWindowOrSelf = *(__int64 **)(*(_QWORD *)(*(_QWORD *)(a1 + 488) + 8LL) + 24LL);
                goto LABEL_159;
              }
              v59 = *(_QWORD *)(a1 + 464);
              CompositeAppFrameWindowOrSelf = *(__int64 **)(v59 + 144);
              v60 = CompositeAppFrameWindowOrSelf == 0LL;
              if ( CompositeAppFrameWindowOrSelf )
              {
                CompositeAppFrameWindowOrSelf = (__int64 *)CoreWindowProp::GetCompositeAppFrameWindowOrSelf(
                                                             *(const struct tagWND **)(v59 + 144),
                                                             v22,
                                                             v23,
                                                             v24);
LABEL_159:
                v60 = CompositeAppFrameWindowOrSelf == 0LL;
              }
              if ( !v60 )
              {
                v61 = DWORD1(v421) != 1;
                Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(
                  v410,
                  a1,
                  (__int64)CompositeAppFrameWindowOrSelf);
                xxxSnapWindow(CompositeAppFrameWindowOrSelf, v61);
                Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v410, v62);
              }
              goto LABEL_26;
            }
          }
          if ( *(_DWORD *)(W32GetUserSessionState(16LL, v41, v34, v35) + 17320)
            && (!*(_DWORD *)(W32GetUserSessionState(v64, v63, v34, v35) + 15716)
             || (*(_BYTE *)(W32GetUserSessionState(v66, v65, v34, v35) + 15712) & 2) == 0) )
          {
            LOBYTE(v34) = *(_BYTE *)(*(_QWORD *)(a1 + 464) + 404LL);
            v67 = v356 | 0x400;
            if ( (v34 & 0x10) == 0 )
            {
              v67 = v356;
            }
            v68 = v67;
            LODWORD(v68) = v67 | 0x200;
            if ( (v34 & 4) == 0 )
            {
              v68 = v67;
            }
            v69 = (unsigned int)v68;
            LODWORD(v69) = v68 | 0x100;
            if ( (v34 & 1) == 0 )
            {
              v69 = (unsigned int)v68;
            }
            v70 = (__int64 *)HotKeyToWindow(v69, v68, v34, v35);
            v35 = (__int64)v70;
            if ( v70 )
            {
              if ( *(_QWORD *)(a1 + 488) == *(_QWORD *)(v70[2] + 488) )
              {
                PostTransformableMessage(*(struct tagWND **)(*(_QWORD *)(a1 + 464) + 144LL), 0x112u, 0xF150uLL, *v70, 0);
LABEL_678:
                xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v414, 1LL, v35);
                goto LABEL_26;
              }
            }
          }
        }
        if ( v356 == 231 )
        {
          *(_WORD *)(a1 + 914) = v415.m256i_i16[9];
          v415.m256i_i64[2] = 231LL;
        }
        goto LABEL_176;
      case 0x105:
LABEL_176:
        v71 = v415.m256i_i64[2];
        v356 = v415.m256i_u8[16];
        if ( v415.m256i_u8[16] == 231LL )
        {
          v71 = 231LL;
        }
        v415.m256i_i64[2] = v71;
        if ( !v349 || (WORD2(v419) & 0x8000) == 0 )
        {
          if ( *(_DWORD *)(W32GetUserSessionState(v71, 231LL, v34, v35) + 15288) )
          {
            if ( (GetAppImeCompatFlags(0LL) & 0x800000) == 0 && v415.m256i_i8[26] == 41 )
            {
              if ( v349 )
              {
                v72 = *(_QWORD *)(a1 + 464);
                if ( (*(_BYTE *)(v72 + 404) & 0x15) == 0
                  && (*(_BYTE *)(v72 + 422) & 0x40) == 0
                  && (*(_BYTE *)(v72 + 423) & 1) == 0 )
                {
                  if ( (ThreadDesktopWindow = *(struct tagWND **)(v72 + 136), (v73 = ThreadDesktopWindow) == 0LL)
                    && (ThreadDesktopWindow = *(struct tagWND **)(v72 + 144), (v73 = ThreadDesktopWindow) == 0LL)
                    || *((_QWORD *)v73 + 2) == a1 )
                  {
                    xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v414, 1LL, v35);
                    if ( !v374 && ThreadDesktopWindow )
                    {
                      *(_QWORD *)v427 = *(_QWORD *)ThreadDesktopWindow;
                      *(_QWORD *)&v427[8] = 80LL;
                      memset(&v427[16], 0, 32);
                      xxxCallCtfHook(3LL, 0LL, 1LL, (__int128 *)v427);
                    }
                    goto LABEL_26;
                  }
                }
              }
            }
          }
        }
        if ( v356 == 121 )
        {
          v347[0] |= 4u;
        }
        if ( (*(_BYTE *)(*(_QWORD *)(a1 + 464) + 404LL) & 4) != 0 && v356 == 27 )
        {
          v347[0] |= 4u;
        }
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 520), 0, 0) & 8) == 0 )
        {
          v415.m256i_i64[3] &= ~0x2000000uLL;
        }
LABEL_200:
        v356 = v415.m256i_u8[16];
        v74 = *(_QWORD *)(a1 + 464);
        v75 = *(struct tagWND **)(v74 + 136);
        ThreadDesktopWindow = v75;
        if ( !*(_QWORD *)(v74 + 136) )
        {
          v75 = *(struct tagWND **)(v74 + 144);
          ThreadDesktopWindow = v75;
          if ( !v75 )
          {
            goto LABEL_282;
          }
          if ( v347[0] - 256 <= 3 )
          {
            v347[0] += 4;
          }
        }
        Win32HM_ExchangeThreadLock<1>((__int64)v75, (__int64)v383);
        v76 = *((_QWORD *)ThreadDesktopWindow + 2);
        v357 = v76 != v397;
        if ( v76 != v385 )
        {
          if ( *(_QWORD *)(*((_QWORD *)ThreadDesktopWindow + 2) + 464LL) != *(_QWORD *)(a1 + 464) )
          {
            goto LABEL_282;
          }
          if ( (unsigned int)IsInsideMenuLoop(a1) )
          {
            v77 = *(struct tagWND **)(**(_QWORD **)(a1 + 640) + 8LL);
          }
          else
          {
            v78 = *(_QWORD *)(a1 + 704);
            if ( v78 )
            {
              v77 = *(struct tagWND **)(v78 + 16);
            }
            else
            {
              v77 = 0LL;
            }
          }
          if ( v77 )
          {
            ThreadDesktopWindow = v77;
            v357 = *((_QWORD *)v77 + 2) != v398;
            Win32HM_ExchangeThreadLock<1>((__int64)v77, (__int64)v383);
          }
          if ( !v379 )
          {
            v79 = (struct _W32THREAD *)*((_QWORD *)ThreadDesktopWindow + 2);
            v379 = v79;
            Win32RawLockedW32Thread::Exchange((Win32RawLockedW32Thread *)v405, v79);
            lambda_9a8c56010d4439f253c20c359e4261ef_::operator()((__int64)v394, v79, (__int64)ThreadDesktopWindow);
          }
        }
        if ( !v359 && a5 == -1 )
        {
          goto LABEL_225;
        }
        if ( v359 <= a5 )
        {
          if ( v347[0] >= v359 && v347[0] <= a5 )
          {
            goto LABEL_225;
          }
          v80 = 0;
          goto LABEL_224;
        }
        if ( v347[0] < a5 || (v29 = v352, LOBYTE(i) = v351, v347[0] > v359) )
        {
          v80 = 1;
LABEL_224:
          v29 = v352;
          LOBYTE(i) = v351;
          if ( v80 )
          {
LABEL_225:
            v81 = CheckPwndFilter((__int64)ThreadDesktopWindow, *(__int64 *)v372);
            v29 = v352;
            LOBYTE(i) = v351;
            if ( v81 )
            {
              if ( v357 )
              {
                goto LABEL_821;
              }
              if ( v349 )
              {
                if ( (WORD2(v419) & 0x8000) != 0 )
                {
                  goto LABEL_249;
                }
                if ( !(unsigned int)IsInsideMenuLoop(a1) )
                {
                  if ( v356 == 93 && v347[0] == 257 )
                  {
                    if ( ThreadDesktopWindow )
                    {
                      v82 = *(_QWORD *)ThreadDesktopWindow;
                    }
                    else
                    {
                      v82 = 0LL;
                    }
                    PostTransformableMessage(ThreadDesktopWindow, 0x7Bu, v82, -1LL, 0);
                  }
                  if ( v356 == 112 && v347[0] == 256 )
                  {
                    PostMessage(ThreadDesktopWindow, 77LL, 0LL, 0LL);
                  }
                }
              }
              if ( v356 == 16 )
              {
                v83 = v415.m256i_i32[6] & 0x1000000;
                if ( !v374
                  && (*(_BYTE *)(*(_QWORD *)(a1 + 464) + 440LL) & (unsigned __int8)((unsigned int)v83 != 0LL ? 1 : 4)) != 0
                  && (unsigned int)IsDesktopApp(*(_QWORD *)(a1 + 456))
                  && (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 520), 0, 0) & 8) == 0 )
                {
                  v415.m256i_i64[2] = (v83 != 0) + 160LL;
                  goto LABEL_678;
                }
              }
              v380 = (1 << (2 * (v356 & 3))) & *(unsigned __int8 *)(((unsigned __int64)(unsigned __int8)v356 >> 2)
                                                                  + *(_QWORD *)(a1 + 464)
                                                                  + 400);
              if ( v380 )
              {
                if ( !v349 )
                {
                  goto LABEL_255;
                }
                if ( NextSysMsg )
                {
                  *((_QWORD *)NextSysMsg + 5) |= 0x40000000uLL;
                }
              }
LABEL_249:
              if ( !v349 )
              {
                goto LABEL_255;
              }
              if ( (WORD2(v419) & 0x8000) != 0 || !NextSysMsg || (*(_DWORD *)(a1 + 1360) & 0x10000000) == 0 )
              {
                xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v414, 1LL, v35);
LABEL_255:
                v84 = v367;
                goto LABEL_256;
              }
              v84 = (ULONG_PTR)xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v414, 0LL, v35);
              v367 = v84;
LABEL_256:
              v355 = (void *)v415.m256i_i64[3];
              v356 = v415.m256i_u64[2];
              if ( v380 )
              {
                v355 = (void *)(v415.m256i_i64[3] | 0x40000000);
              }
              if ( v347[0] == 257 || v347[0] == 261 )
              {
                v355 = (void *)((unsigned __int64)v355 | 0x80000000);
              }
              if ( (*(_BYTE *)(*(_QWORD *)(a1 + 464) + 404LL) & 0x10) != 0 )
              {
                v355 = (void *)((unsigned __int64)v355 | 0x20000000);
              }
              if ( (unsigned int)IsMenuStarted(a1) )
              {
                v355 = (void *)((unsigned __int64)v355 | 0x10000000);
              }
              if ( (*(_DWORD *)(v85 + 556) & 0x4000) != 0 )
              {
                v355 = (void *)((unsigned __int64)v355 | 0x8000000);
              }
              if ( !v31 && !*(_QWORD *)(W32GetUserSessionState(v86, v85, v87, v35) + 13952)
                || (WORD2(v419) & 0x8000) != 0 )
              {
                goto LABEL_296;
              }
              if ( !v349 )
              {
                goto LABEL_301;
              }
              if ( (unsigned int)IsMenuStarted(a1)
                || (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 520), 0, 0) & 0x2000000) != 0
                || !ThreadDesktopWindow )
              {
LABEL_296:
                if ( !v349 )
                {
LABEL_301:
                  LOBYTE(v88) = v365;
                  goto LABEL_302;
                }
                LODWORD(v88) = v365;
                if ( (WORD2(v419) & 0x8000) != 0 )
                {
                  if ( (DWORD1(v419) & 0x4000000) != 0 )
                  {
                    LODWORD(v88) = 2;
                  }
                  v365 = v88;
                  v366 = v88;
                }
              }
              else
              {
                v88 = v356;
                if ( v356 == 231 )
                {
                  v88 = ((unsigned __int64)*(unsigned __int16 *)(a1 + 914) << 16) | 0xE7;
                }
                tagTHREADINFO::UpdateInputSource(a1, (__int64)&v421);
                tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)BugCheckParameter2);
                if ( v84 )
                {
                  Win32RawLockedItemBase<tagQMSG,0,1,1,1>::ManualLock<void>(BugCheckParameter2, v84);
                }
                v89 = xxxImmProcessKey(*(struct tagQ **)(a1 + 464), ThreadDesktopWindow, v347[0], v88, (__int64)v355);
                LOBYTE(v88) = v89;
                v365 = v89;
                v366 = v89;
                if ( (v89 & 0x11) != 0 )
                {
                  if ( v84 )
                  {
                    Win32RawLockedItemBase<tagQMSG,0,1,1,1>::UnlockWorker(BugCheckParameter2, 0LL, 1);
                    v367 = 0LL;
                  }
                  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(
                    (__int64)BugCheckParameter2,
                    v90);
                  goto LABEL_282;
                }
                if ( v84 )
                {
                  Win32RawLockedItemBase<tagQMSG,0,1,1,1>::UnlockWorker(BugCheckParameter2, 0LL, 0);
                }
                Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(
                  (__int64)BugCheckParameter2,
                  v90);
              }
LABEL_302:
              if ( v349 )
              {
                v350 = 1;
                v94 = 0;
                if ( (WORD2(v419) & 0x8000) == 0 )
                {
                  v95 = *(_QWORD *)(a1 + 464);
                  v96 = *(_QWORD *)(v95 + 568);
                  *(_QWORD *)(v95 + 568) = *((_QWORD *)&v417 + 1);
                  v97 = v88 & 2;
                  tagTHREADINFO::UpdateInputSource(a1, (__int64)&v421);
                  *(_QWORD *)v427 = 0LL;
                  *(_OWORD *)&v427[16] = 0LL;
                  *(_QWORD *)&v427[8] = v355;
                  *(_QWORD *)&v376 = (unsigned int)Feature_WebThreatDefenseToggle__private_featureState;
                  if ( (Feature_WebThreatDefenseToggle__private_featureState & 0x10) == 0 )
                  {
                    LODWORD(v376) = Feature_WebThreatDefenseToggle__private_featureState | 1;
                    wil_details_FeatureReporting_ReportUsageToService(
                      (__int64)&Feature_WebThreatDefenseToggle__private_descriptor,
                      Feature_WebThreatDefenseToggle__private_featureState | 1,
                      3,
                      1LL);
                    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
                      v376,
                      3,
                      (__int64)&Feature_WebThreatDefenseToggle__private_descriptor);
                  }
                  v100 = *(_QWORD *)(a1 + 1376);
                  v101 = *(_QWORD *)(a1 + 456);
                  v102 = *(unsigned int *)(v101 + 276);
                  if ( (v102 & 4) != 0
                    && (_DWORD)v100 == 1
                    && (v100 & 0x500000000LL) != 0
                    && *(_QWORD *)(a1 + 488) != *(_QWORD *)(W32GetUserSessionState(v101, v102, v98, v99) + 64104)
                    && CheckImEnabled() )
                  {
                    *(_WORD *)&v427[16] = 1;
                  }
                  tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)BugCheckParameter2);
                  if ( v367 )
                  {
                    Win32RawLockedItemBase<tagQMSG,0,1,1,1>::ManualLock<void>(BugCheckParameter2, v367);
                  }
                  v94 = xxxCallCtfHook(2LL, v97, v356, (__int128 *)v427);
                  if ( (v427[18] & 1) != 0 )
                  {
                    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 456) + 808LL) & 0x30) == 0x10 )
                    {
                      *(_WORD *)&v427[18] |= 0x10u;
                    }
                    ProcessTranslatedChar((__int64)v427);
                  }
                  *(_QWORD *)(*(_QWORD *)(a1 + 464) + 568LL) = v96;
                  v104 = v367;
                  if ( v367 )
                  {
                    if ( (unsigned int)(v94 - 2) <= 1
                      && (*(_DWORD *)(a1 + 1360) & 0x20000000) == 0
                      && AllocQEntryEx(*(_QWORD *)(a1 + 464) + 40LL, (_DWORD *)v367, 2LL, v103) )
                    {
                      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                        || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
                        || (v107 = 1, WPP_GLOBAL_Control->Level < 5u) )
                      {
                        v107 = 0;
                      }
                      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                      {
                        v16 = 0;
                      }
                      if ( v107 || v16 )
                      {
                        v108 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v105, v106);
                        v109 = v367;
                        WPP_RECORDER_AND_TRACE_SF_qqq(
                          WPP_GLOBAL_Control->Logger,
                          v107,
                          v16,
                          *(void **)(v108 + 70528),
                          5u,
                          v346,
                          0x24u,
                          (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids);
                      }
                      else
                      {
                        v109 = v367;
                      }
                      Win32RawLockedItemBase<tagQMSG,0,1,1,1>::UnlockWorker(BugCheckParameter2, 0LL, 0);
                      *(_QWORD *)(*(_QWORD *)(a1 + 464) + 104LL) = v109;
                      v16 = 1;
                      if ( v94 == 2 )
                      {
                        v29 = 1;
                      }
                      else
                      {
                        v29 = v352;
                        if ( v94 == 3 )
                        {
                          v29 = 2;
                        }
                      }
                      v352 = v29;
                      DeferSysPeekMsg(a1, v29);
                      v367 = 0LL;
                      Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(
                        (__int64)BugCheckParameter2,
                        v110);
                      goto LABEL_39;
                    }
                    v367 = 0LL;
                  }
                  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(
                    (__int64)BugCheckParameter2,
                    v104);
                  NextSysMsg = v368;
                }
                if ( v94 )
                {
                  v91 = 1;
                  goto LABEL_283;
                }
              }
              if ( ((*(_BYTE *)(a1 + 712) | *(_BYTE *)(**(_QWORD **)(a1 + 496) + 16LL)) & 8) == 0 )
              {
                v91 = v350;
LABEL_345:
                if ( !v91 || !v349 || ((*(_BYTE *)(a1 + 712) | *(_BYTE *)(**(_QWORD **)(a1 + 496) + 16LL)) & 0x40) == 0 )
                {
                  goto LABEL_350;
                }
                v111 = v355;
                v112 = v356;
                v113 = 7LL;
LABEL_349:
                xxxCallHook(v113, v112, (__int64)v111, 5LL);
                goto LABEL_350;
              }
              v91 = 1;
              v350 = 1;
              if ( !(unsigned int)xxxCallHook(v349 == 0 ? 3 : 0, v356, (__int64)v355, 2LL) )
              {
                goto LABEL_345;
              }
LABEL_283:
              xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v414, 1LL, v35);
              if ( v364 )
              {
                v92 = *(_QWORD *)(a1 + 496);
                v22 = (unsigned int)(*(_DWORD *)(a1 + 712) | *(_DWORD *)(*(_QWORD *)v92 + 16LL));
                if ( ((*(_BYTE *)(a1 + 712) | *(_BYTE *)(*(_QWORD *)v92 + 16LL)) & 0x40) != 0 )
                {
                  xxxCallHook(6LL, v347[0], (__int64)v424, 5LL);
                }
                v364 = 0;
              }
              if ( v91 )
              {
                v93 = *(_QWORD *)(a1 + 496);
                v22 = (unsigned int)(*(_DWORD *)(a1 + 712) | *(_DWORD *)(*(_QWORD *)v93 + 16LL));
                if ( ((*(_BYTE *)(a1 + 712) | *(_BYTE *)(*(_QWORD *)v93 + 16LL)) & 0x40) != 0 )
                {
                  xxxCallHook(7LL, v356, (__int64)v355, 5LL);
                }
                v350 = 0;
              }
              v29 = v352;
              LOBYTE(i) = v351;
              if ( v349 )
              {
                goto LABEL_26;
              }
            }
          }
        }
        break;
      case 0x119:
        goto LABEL_129;
      default:
LABEL_491:
        pt.x = v415.m256i_i16[12];
        pt.y = v415.m256i_i16[13];
        v358 = 1;
        if ( (BYTE4(v419) & 0x20) == 0 && (DWORD1(v419) & 0x8000000) == 0
          || !ThreadDesktopWindow
          || (v41 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)ThreadDesktopWindow + 2) + 456LL) + 268LL) >> 8,
              LOWORD(v41) = (*(_DWORD *)(*((_QWORD *)ThreadDesktopWindow + 5) + 288LL) >> 8) ^ v41,
              (v41 & 0x1FF) != 0) )
        {
          v155 = ThreadDesktopWindow;
          if ( !ThreadDesktopWindow
            || (v156 = IsCompositionInputWindowForHitTest(
                         ThreadDesktopWindow,
                         v41,
                         v415.m256i_u32[2],
                         (__int64)ThreadDesktopWindow),
                v34 = v415.m256i_u32[2],
                v157 = 1,
                !v156) )
          {
            v157 = 0;
          }
          v373 = v157;
          v158 = *(_QWORD *)(a1 + 464);
          v159 = *(HWND **)(v158 + 128);
          if ( v159 )
          {
            ThreadDesktopWindow = *(struct tagWND **)(v158 + 128);
            InputTraceLogging::Mouse::RedirectForCapture((const struct tagQMSG *)&v414, *v159, v34, (__int64)v155);
          }
          else
          {
            Win32HMOptionalThreadLockAlways<tagMENU>::Win32HMOptionalThreadLockAlways<tagMENU>(v401);
            if ( v157 )
            {
              v164 = ThreadDesktopWindow;
            }
            else
            {
              v164 = *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(
                                                                               v161,
                                                                               v160,
                                                                               v162,
                                                                               v163)
                                                                           + 19840)
                                                               + 488LL)
                                                   + 8LL)
                                       + 24LL);
              Win32HM_LockIntoThread<1>(a1, (__int64)v164, (__int64 *)v401);
            }
            if ( (unsigned int)IsThreadDesktopComposed((const struct tagTHREADINFO *)a1) )
            {
              *(_QWORD *)v427 = v165;
              *(_OWORD *)&v427[8] = *(_OWORD *)&v415.m256i_u64[2];
              *(_QWORD *)&v427[24] = &v358;
              *(_DWORD *)&v427[32] = v166;
              v427[36] = 0;
              *(_WORD *)&v427[37] = 0;
              v427[39] = 0;
              *(_QWORD *)&v427[40] = (char *)&v418 + 8;
              v428 = 0uLL;
              v167 = xxxDCEWindowHitTestIndirect(v164, (POINT)v418, 0, (struct tagDCE_WINDOW_HIT_TEST_ARGS *)v427);
              v168 = (int)v167;
              if ( v167 && (_BYTE)v428 )
              {
                v415.m256i_i64[3] = *(_QWORD *)&v427[16];
                DWORD1(v416) = *(__int16 *)&v427[16];
                DWORD2(v416) = *(__int16 *)&v427[18];
                pt = *(POINT *)((char *)&v416 + 4);
              }
            }
            else
            {
              v168 = xxxWindowHitTest((__int64)v164, pt, &v358, v166);
            }
            v169 = (struct tagWND *)HMValidateHandleNoSecure(v168, 1);
            InputTraceLogging::Mouse::SecondaryHitTest((const struct tagQMSG *)&v414, &pt, v169);
            if ( !v157 )
            {
              Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v401, v170);
            }
            ThreadDesktopWindow = (struct tagWND *)HMValidateHandleNoSecure(v168, 1);
            if ( !ThreadDesktopWindow )
            {
              v174 = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 8LL);
              ThreadDesktopWindow = *(struct tagWND **)(v174 + 24);
              if ( !ThreadDesktopWindow )
              {
                ThreadDesktopWindow = *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(
                                                                                                v174,
                                                                                                v171,
                                                                                                v172,
                                                                                                v173)
                                                                                            + 19840)
                                                                                + 488LL)
                                                                    + 8LL)
                                                        + 24LL);
              }
            }
            v175 = 0;
            if ( (unsigned int)IsMiPActive(a1, 0LL) )
            {
              v177 = *(_QWORD *)(*(_QWORD *)(a1 + 464) + 592LL);
              if ( v177 )
              {
                v178 = (struct tagWND *)ValidateHwnd(v177);
                if ( v178 )
                {
                  v179 = *(_QWORD *)(a1 + 464);
                  v176 = *((_QWORD *)v178 + 2);
                  if ( *(_QWORD *)(v176 + 464) == v179 || *(_QWORD *)(v176 + 456) == *(_QWORD *)(a1 + 456) )
                  {
                    ThreadDesktopWindow = v178;
                    v358 = 1;
                    *(_DWORD *)(v179 + 172) = 0;
                    v175 = 1;
                  }
                }
              }
            }
            if ( !v175 )
            {
              *(_DWORD *)(*(_QWORD *)(v386 + 464) + 172LL) = v358 != 1;
            }
            Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v401, v176);
          }
          if ( ThreadDesktopWindow == *(struct tagWND **)(*(_QWORD *)(a1 + 464) + 128LL) )
          {
            v180 = PtiMouseFromQ(*(_QWORD *)(*((_QWORD *)ThreadDesktopWindow + 2) + 464LL));
            if ( (((unsigned __int16)(*(_DWORD *)(*((_QWORD *)v181 + 5) + 288LL) >> 8) ^ (unsigned __int16)(*(_DWORD *)(*(_QWORD *)(v180 + 456) + 268LL) >> 8)) & 0x1FF) != 0
              || (unsigned int)IsOleDragDropCaptureWindow(v181) )
            {
              pt = (POINT)v418;
              PhysicalToLogicalInPlacePointWithParent(ThreadDesktopWindow, (int *)&pt, (int *)&v418 + 2);
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
                || (v184 = 1, WPP_GLOBAL_Control->Level < 5u) )
              {
                v184 = 0;
              }
              if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                || (v185 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
              {
                v185 = 0;
              }
              if ( v184 || v185 )
              {
                v186 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v182, v183);
                WPP_RECORDER_AND_TRACE_SF_dddd(
                  WPP_GLOBAL_Control->Logger,
                  v184,
                  v185,
                  *(void **)(v186 + 70528),
                  5u,
                  0x14u,
                  0x23u,
                  (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids);
              }
              v355 = (void *)((LOWORD(pt.y) << 16) | LOWORD(pt.x));
              *(POINT *)((char *)&v416 + 4) = pt;
              NextSysMsg = v368;
            }
          }
        }
        Win32HM_ExchangeThreadLock<1>((__int64)ThreadDesktopWindow, (__int64)v383);
        if ( (unsigned int)CheckCrossThreadInput(
                             (struct tagTHREADINFO **)ThreadDesktopWindow,
                             NextSysMsg,
                             &v357,
                             &v349,
                             v369) )
        {
          goto LABEL_821;
        }
        if ( v357 )
        {
          v189 = *((_QWORD *)ThreadDesktopWindow + 2);
          if ( *(_QWORD *)(v189 + 464) != *(_QWORD *)(a1 + 464) )
          {
            goto LABEL_539;
          }
          if ( !v370 )
          {
            v370 = *((_QWORD *)ThreadDesktopWindow + 2);
            v384 = v189;
            Win32RawLockedW32Thread::Exchange((Win32RawLockedW32Thread *)v404, (struct _W32THREAD *)v189);
            lambda_9a8c56010d4439f253c20c359e4261ef_::operator()(
              (__int64)v394,
              (struct _W32THREAD *)v189,
              (__int64)ThreadDesktopWindow);
          }
        }
        else if ( (WORD2(v419) & 0x800) != 0
               && !((unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline()
                  ? CanDeliverUIPIRestrictedQMessage(
                      (const struct tagQMSG *)&v414,
                      *(const struct tagPROCESSINFO **)(*((_QWORD *)ThreadDesktopWindow + 2) + 456LL))
                  : (unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                                       (__int64)&v420,
                                       *(_QWORD *)(*((_QWORD *)ThreadDesktopWindow + 2) + 456LL) + 304LL,
                                       0LL)) )
        {
          EtwTraceUIPIMsgError(
            0LL,
            *(_QWORD *)(*((_QWORD *)ThreadDesktopWindow + 2) + 456LL),
            v347[0],
            v415.m256i_i64[2],
            v415.m256i_i64[3]);
LABEL_539:
          v190 = W32GetUserSessionState(v188, v187, v34, v35);
          zzzSetCursor(*(struct tagCURSOR **)(v190 + 23048), v191);
          goto LABEL_282;
        }
        v192 = pt;
        v193 = *(_QWORD *)(*((_QWORD *)ThreadDesktopWindow + 2) + 464LL);
        v194 = *(_DWORD *)(v193 + 172);
        if ( v194 && (v195 = (struct tagWND *)(unsigned int)(v194 - 2), (_DWORD)v195) )
        {
          if ( (_DWORD)v195 != 1 )
          {
            goto LABEL_560;
          }
          v196 = *((_QWORD *)ThreadDesktopWindow + 5);
          if ( (*(_BYTE *)(v196 + 26) & 0x40) != 0 )
          {
            v197 = *(_DWORD *)(v196 + 96) - pt.x;
          }
          else
          {
            v197 = pt.x - *(_DWORD *)(v196 + 88);
          }
          pt.x = v197;
          v193 = (unsigned int)(pt.y - *(_DWORD *)(*((_QWORD *)ThreadDesktopWindow + 5) + 92LL));
        }
        else
        {
          v195 = ThreadDesktopWindow;
          v199 = *((_QWORD *)ThreadDesktopWindow + 5);
          if ( (*(_BYTE *)(v199 + 26) & 0x40) != 0 )
          {
            v200 = *(_DWORD *)(v199 + 112) - pt.x;
          }
          else
          {
            v200 = pt.x - *(_DWORD *)(v199 + 104);
          }
          pt.x = v200;
          v193 = (unsigned int)(pt.y - *(_DWORD *)(*((_QWORD *)ThreadDesktopWindow + 5) + 108LL));
        }
        pt.y = v193;
LABEL_560:
        if ( !v357
          && *(_QWORD *)(a1 + 464) == *(_QWORD *)(W32GetUserSessionState(v193, v195, ThreadDesktopWindow, v35) + 20344) )
        {
          v204 = *(_QWORD *)(a1 + 488);
          v205 = *(_QWORD *)(v204 + 192) != (_QWORD)ThreadDesktopWindow;
          if ( (unsigned int)Feature_UserModeNonClientScrollBars2__private_IsEnabledDeviceUsageNoInline(
                               v204,
                               v201,
                               v202,
                               v203)
            && Scrollbar::NonClient::UserModeSupportsUserModeScrollBars(v207, v206, v208, v209) )
          {
            NCHit = xxxFindNCHitEx((__int64 *)ThreadDesktopWindow, v358, *(_QWORD *)&pt);
          }
          else
          {
            NCHit = FindNCHitEx(ThreadDesktopWindow, v358, pt);
          }
          if ( v347[0] != 512 || v205 || *(_DWORD *)(*(_QWORD *)(a1 + 488) + 200LL) != NCHit )
          {
            xxxTrackMouseMove(ThreadDesktopWindow, (struct tagWND *)NCHit, v347[0], (__int64)&v421);
          }
          if ( !v205 )
          {
            v212 = *(_QWORD *)(a1 + 488);
            if ( (*(_DWORD *)(v212 + 48) & 0x40) != 0 && (v347[0] != 512 || !PtInRect((const RECT *)(v212 + 204), v192)) )
            {
              ResetMouseHover((struct tagDESKTOP *)v212, v192, v212, v211);
            }
          }
          NextSysMsg = v368;
        }
        v213 = CheckPwndFilter((__int64)ThreadDesktopWindow, *(__int64 *)v372);
        v29 = v352;
        LOBYTE(i) = v351;
        if ( v213 )
        {
          v217 = 0;
          LODWORD(v376) = 0;
          if ( v347[0] == 513 )
          {
            v60 = (unsigned __int8)IsMessageInputSourceTouch((__int64)&v414) == 0;
            v218 = *(_QWORD *)(a1 + 464);
            if ( v60 )
            {
              *(_DWORD *)(v218 + 556) &= ~0x800000u;
            }
            else
            {
              *(_DWORD *)(v218 + 556) |= 0x800000u;
            }
            v219 = IsMessageInputSourcePen((__int64)&v414);
            v214 = *(_QWORD *)(v386 + 464);
            v220 = *(_DWORD *)(v214 + 556);
            if ( v219 )
            {
              v221 = v220 | 0x1000000;
            }
            else
            {
              v221 = v220 & 0xFEFFFFFF;
            }
            *(_DWORD *)(v214 + 556) = v221;
LABEL_593:
            if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)ThreadDesktopWindow + 17) + 8LL) + 8LL) & 8) != 0
              || *(_DWORD *)(*(_QWORD *)(a1 + 464) + 172LL) == 1
              || (unsigned int)IsMenuStarted(a1) )
            {
              v217 = 1;
              LODWORD(v376) = 1;
              v222 = *(_QWORD *)(a1 + 464);
              if ( (unsigned int)v416 <= *(_DWORD *)(v222 + 184)
                && !*(_DWORD *)(W32GetUserSessionState(v222, v214, v215, v216) + 17280) )
              {
                v223 = ThreadDesktopWindow ? *(_QWORD *)ThreadDesktopWindow : 0LL;
                v224 = *(_QWORD *)(a1 + 464);
                if ( v223 == *(_QWORD *)(v224 + 192)
                  && v347[0] == *(_DWORD *)(v224 + 176)
                  && (v347[0] != 523 || v415.m256i_i16[9] == *(_WORD *)(v224 + 180)) )
                {
                  v225 = *(int *)(*(_QWORD *)(W32GetUserSessionState(v224, v214, v215, v216) + 21040) + 2040LL);
                  rc.left = *(_DWORD *)(*(_QWORD *)(a1 + 464) + 200LL) - (((int)v225 - HIDWORD(v225)) >> 1);
                  v228 = *(int *)(*(_QWORD *)(W32GetUserSessionState((unsigned int)rc.left, HIDWORD(v225), v226, v227)
                                            + 21040)
                                + 2044LL);
                  rc.top = *(_DWORD *)(*(_QWORD *)(a1 + 464) + 204LL) - (((int)v228 - HIDWORD(v228)) >> 1);
                  v231 = *(int *)(*(_QWORD *)(W32GetUserSessionState((unsigned int)rc.top, HIDWORD(v228), v229, v230)
                                            + 21040)
                                + 2040LL);
                  rc.right = *(_DWORD *)(*(_QWORD *)(a1 + 464) + 200LL) + (((int)v231 - HIDWORD(v231)) >> 1);
                  rc.bottom = *(_DWORD *)(*(_QWORD *)(a1 + 464) + 204LL)
                            + *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(
                                                        (unsigned int)rc.right,
                                                        HIDWORD(v231),
                                                        v232,
                                                        v233)
                                                    + 21040)
                                        + 2044LL)
                            / 2;
                  if ( PtInRect(&rc, *(POINT *)((char *)&v416 + 4)) )
                  {
                    v347[0] += 2;
                    v217 = 2;
                    LODWORD(v376) = 2;
                  }
                }
              }
            }
            goto LABEL_607;
          }
          if ( v347[0] != 514 )
          {
            if ( v347[0] == 516 )
            {
              goto LABEL_593;
            }
            if ( v347[0] != 517 )
            {
              if ( v347[0] == 519 )
              {
                goto LABEL_593;
              }
              if ( v347[0] != 520 )
              {
                if ( v347[0] != 523 )
                {
                  if ( v347[0] != 524 )
                  {
                    goto LABEL_617;
                  }
                  goto LABEL_607;
                }
                goto LABEL_593;
              }
            }
          }
LABEL_607:
          v234 = *(_QWORD *)(a1 + 464);
          v235 = *(_DWORD *)(v234 + 556);
          if ( (v235 & 8) != 0 )
          {
            *(_DWORD *)(v234 + 556) = v235 | 4;
          }
          if ( v347[0] - 514 <= 0xA )
          {
            v236 = 1097;
            if ( _bittest(&v236, v347[0] - 514) )
            {
              if ( *(_DWORD *)(*(_QWORD *)(a1 + 464) + 184LL) && (((_DWORD)v421 - 4) & 0xFFFFFFFB) == 0 )
              {
                if ( (_DWORD)v421 == 4 )
                {
                  TouchTimeFromCPLValue = GetTouchTimeFromCPLValue(300LL, 180LL, 5LL, 1LL);
                }
                else
                {
                  TouchTimeFromCPLValue = GetPenDoubleClickTime((unsigned int)v421, v214, v215, v216);
                }
                *(_DWORD *)(*(_QWORD *)(a1 + 464) + 184LL) = DWORD2(v423) + TouchTimeFromCPLValue;
              }
            }
          }
LABEL_617:
          if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)ThreadDesktopWindow + 2) + 464LL) + 172LL) == 1 )
          {
            v347[0] -= 352;
            v356 = (unsigned int)v358;
          }
          v238 = MiPCheckMsgFilter((__int64)NextSysMsg, v347[0], (unsigned int)v359, a5);
          LOBYTE(i) = v351;
          if ( v238 )
          {
            if ( v357 )
            {
              goto LABEL_821;
            }
            if ( v347[0] - 512 > 0xE
              || (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 520), 0, 0) & 0x8000) == 0 )
            {
              if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 520), 0, 0) & 0x100000) != 0 )
              {
                _InterlockedAnd((volatile signed __int32 *)(a1 + 520), 0xFFEFFFFF);
                xxxWindowEvent(0x800Bu, 0LL, 0xFFFFFFF7, 0, 1);
              }
              v424[0] = *(_QWORD *)((char *)&v416 + 4);
              if ( ThreadDesktopWindow )
              {
                v424[1] = *(_QWORD *)ThreadDesktopWindow;
              }
              else
              {
                v424[1] = 0LL;
              }
              LODWORD(v425) = v358;
              *((_QWORD *)&v425 + 1) = *((_QWORD *)&v417 + 1);
              LODWORD(v426) = v415.m256i_i32[4];
              if ( v349 )
              {
                if ( v347[0] != 512 && v347[0] != 160 )
                {
                  v364 = 1;
                  if ( (unsigned int)xxxCallCtfHook(7LL, 0LL, v347[0], (__int128 *)v424) )
                  {
                    goto LABEL_282;
                  }
                }
              }
              v239 = *(__int64 **)(a1 + 496);
              v240 = *v239;
              v241 = (unsigned int)(*(_DWORD *)(a1 + 712) | *(_DWORD *)(*v239 + 16));
              if ( ((*(_WORD *)(a1 + 712) | *(_WORD *)(*v239 + 16)) & 0x100) != 0 )
              {
                v364 = 1;
                if ( xxxCallMouseHook(v347[0], (__int64)v424, v349) )
                {
                  goto LABEL_282;
                }
              }
              if ( (unsigned int)PsGetWin32KFilterSet(v240, v241) == 5 )
              {
                v242 = *((_QWORD *)PtiCurrent() + 64);
                v361 = 0;
                v361 = *(_QWORD *)(v242 + 248) != 0LL;
                if ( v361 )
                {
                  if ( xxxClientCallLocalMouseHooks(v347[0], (__int64)v424, v349) )
                  {
                    goto LABEL_282;
                  }
                }
              }
              if ( (*(_DWORD *)(a1 + 1360) & 0x2000LL) == 0 && ((v358 + 2) & 0xFFFFFFFD) == 0 )
              {
                v243 = 0LL;
                if ( v373 )
                {
                  if ( (unsigned int)IsIndependentInputWindow(ThreadDesktopWindow) )
                  {
                    CompositionInputWindowUIOwner = GetCompositionInputWindowUIOwner(
                                                      CompositionInputWindowUIOwner,
                                                      v244,
                                                      v246,
                                                      v247);
                  }
                  TopLevelWindow = (const struct tagWND *)GetTopLevelWindow((__int64)CompositionInputWindowUIOwner);
                  v243 = TopLevelWindow;
                  if ( TopLevelWindow )
                  {
                    v243 = CoreWindowProp::GetCompositeAppFrameWindowOrSelf(TopLevelWindow, v249, v250, v35);
                    Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(v412, a1, (__int64)v243);
                    xxxSendTransformableMessageTimeout(v243, 0x20u, 0, 0, 0LL, 1, 1);
                    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v412, v251);
                  }
                }
                if ( !v243 )
                {
                  xxxSendTransformableMessageTimeout(ThreadDesktopWindow, 0x20u, 0, 0, 0LL, 1, 1);
                }
                if ( *(struct tagQMSG **)(*(_QWORD *)(a1 + 464) + 104LL) == NextSysMsg
                  && NextSysMsg
                  && (unsigned int)IsMiPActive(a1, (__int64)NextSysMsg)
                  && (*((_DWORD *)NextSysMsg + 25) & 0x400) != 0
                  && (unsigned int)IsGenuineMouseInput((__int64)NextSysMsg + 144)
                  && (unsigned int)IsMiPMouseMessage(*((unsigned int *)NextSysMsg + 6)) )
                {
                  *(__int64 *)((char *)&v432.m256i_i64[1] + 4) = 0xFFFFFFFFLL;
                  v432.m256i_i32[5] = 0;
                  v432.m256i_i64[3] = 0LL;
                  GeneratePointerMessageFromMouse(
                    (struct tagQMSG *)v427,
                    v347[0],
                    NextSysMsg,
                    ThreadDesktopWindow,
                    v349);
                  SetMiPPromotion(
                    *((struct tagTHREADINFO **)ThreadDesktopWindow + 2),
                    *(unsigned int *)&v427[24],
                    v252,
                    v253);
                }
                goto LABEL_282;
              }
              if ( *(struct tagQMSG **)(*(_QWORD *)(a1 + 464) + 104LL) != NextSysMsg )
              {
                goto LABEL_821;
              }
              memset_0(v427, 0, 0x60uLL);
              v256 = *(_OWORD *)v427;
              v257 = *(_OWORD *)&v427[16];
              v258 = *(_OWORD *)&v427[32];
              v259 = v428;
              v376 = v429;
              *(_OWORD *)BugCheckParameter2 = v430;
              v260 = 0;
              v436 = v414;
              v437 = v415;
              v438 = v416;
              v439 = v417;
              v440 = v418;
              v441 = v419;
              v261 = (struct tagTHREADINFO *)v443;
              v442 = *(_OWORD *)v420.m256i_i8;
              v443[0] = *(_OWORD *)&v420.m256i_u64[2];
              v443[1] = v421;
              v443[2] = v422;
              v443[3] = v423;
              if ( NextSysMsg && (unsigned int)IsMiPActive(a1, (__int64)NextSysMsg) )
              {
                v437.m256i_i32[2] = v347[0];
                v437.m256i_i64[2] = v356;
                if ( (*((_DWORD *)NextSysMsg + 25) & 0x400) != 0 )
                {
                  *(__int64 *)((char *)&v432.m256i_i64[1] + 4) = 0xFFFFFFFFLL;
                  v432.m256i_i32[5] = 0;
                  v432.m256i_i64[3] = 0LL;
                  if ( ShouldGenerateMipMessage(v261, v254, ThreadDesktopWindow) )
                  {
                    v262 = *(_QWORD *)(a1 + 1536);
                    if ( v262 && (*(_DWORD *)v262 & 1) != 0 )
                    {
                      v256 = *(_OWORD *)(v262 + 24);
                      v257 = *(_OWORD *)(v262 + 40);
                      v258 = *(_OWORD *)(v262 + 56);
                      v259 = *(_OWORD *)(v262 + 72);
                      v376 = *(_OWORD *)(v262 + 88);
                      *(_OWORD *)BugCheckParameter2 = *(_OWORD *)(v262 + 104);
                      v260 = 1;
                    }
                    if ( (unsigned int)GeneratePointerMessageFromMouse(
                                         (struct tagQMSG *)v427,
                                         v347[0],
                                         NextSysMsg,
                                         ThreadDesktopWindow,
                                         v349) )
                    {
                      v414 = *(_OWORD *)v427;
                      v415 = *(__m256i *)&v427[16];
                      v416 = v428;
                      v417 = v429;
                      v418 = v430;
                      v419 = v431;
                      v261 = (struct tagTHREADINFO *)&v420.m256i_u64[2];
                      v420 = v432;
                      v421 = v433;
                      v422 = v434;
                      v423 = v435;
                      v363 = 1;
                      v35 = *(unsigned int *)&v427[24];
                      if ( *(_DWORD *)&v427[24] == 582 && IsMiPEnabledForWindow((__int64)ThreadDesktopWindow) )
                      {
                        if ( v261 )
                        {
                          v261 = *(struct tagTHREADINFO **)ThreadDesktopWindow;
                        }
                        else
                        {
                          v261 = 0LL;
                        }
                        *(_QWORD *)(*(_QWORD *)(a1 + 464) + 592LL) = v261;
                      }
                      else if ( (((_DWORD)v35 - 579) & 0xFFFFFFFB) == 0 )
                      {
                        *(_QWORD *)(*(_QWORD *)(a1 + 464) + 592LL) = 0LL;
                      }
                    }
                  }
                  if ( v349 )
                  {
                    *((_DWORD *)NextSysMsg + 25) &= ~0x400u;
                    goto LABEL_681;
                  }
LABEL_720:
                  v126 = v363;
                  goto LABEL_721;
                }
                if ( !v349 )
                {
                  goto LABEL_720;
                }
                if ( (unsigned int)IsMiPMouseMessage(*((unsigned int *)NextSysMsg + 6)) )
                {
                  if ( (unsigned int)IsGenuineMouseInput((__int64)NextSysMsg + 144) )
                  {
                    v263 = *(unsigned int **)(a1 + 1536);
                    if ( v263 )
                    {
                      v261 = (struct tagTHREADINFO *)*v263;
                      if ( ((unsigned __int8)v261 & 2) == 0 && ((unsigned __int8)v261 & 4) == 0 )
                      {
                        goto LABEL_678;
                      }
                    }
                  }
                  v264 = *(_DWORD **)(a1 + 1536);
                  if ( v264 )
                  {
                    *v264 &= ~2u;
                  }
                }
              }
LABEL_681:
              if ( !v349 )
              {
                goto LABEL_720;
              }
              v267 = W32GetUserSessionState(v261, v254, v255, v35);
              if ( (v437.m256i_i32[2] == 512 || v437.m256i_i32[2] == 160)
                && (ThreadDesktopWindow ? (v268 = *(_QWORD *)ThreadDesktopWindow) : (v268 = 0LL),
                    v268 != *(_QWORD *)(v267 + 17352) && (unsigned int)IsGenuineMouseInput((__int64)NextSysMsg + 144)) )
              {
                v269 = HMValidateHandleNoSecure(*(_QWORD *)(v267 + 17352), 1);
                v270 = (struct tagWND *)v269;
                if ( v269
                  && (unsigned int)IsMiPActive(*(_QWORD *)(v269 + 16), 0LL)
                  && (GetMiPWindowFlags(v270, v271, v265, v266) & 1) == 0 )
                {
                  v272 = (struct tagQ **)*((_QWORD *)v270 + 2);
                  if ( v272 == (struct tagQ **)a1 )
                  {
                    v273 = *(_QWORD *)(a1 + 1536);
                    v274 = *(_OWORD *)(v273 + 24);
                    v275 = *(_OWORD *)(v273 + 40);
                    v276 = *(_OWORD *)(v273 + 56);
                    v277 = *(_OWORD *)(v273 + 72);
                    v278 = *(_OWORD *)(v273 + 88);
                    v279 = *(_OWORD *)(v273 + 104);
                    if ( v260 )
                    {
                      *(_OWORD *)(v273 + 24) = v256;
                      *(_OWORD *)(v273 + 40) = v257;
                      *(_OWORD *)(v273 + 56) = v258;
                      *(_OWORD *)(v273 + 72) = v259;
                      *(_OWORD *)(v273 + 88) = v376;
                      *(_OWORD *)(v273 + 104) = *(_OWORD *)BugCheckParameter2;
                    }
                    memset(&v427[24], 0, 24);
                    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v413, (__int64)v270);
                    FindTimer((__int64)v270, 65523LL, 2LL, 1LL, 0LL);
                    if ( IsMiPEnabledForWindow((__int64)v270) )
                    {
                      xxxSendTransformableMessageTimeout(v281, 0x24Au, 0, 0, 0LL, 1, 0);
                    }
                    if ( v260 )
                    {
                      v282 = *(_QWORD *)(a1 + 1536);
                      *(_OWORD *)(v282 + 24) = v274;
                      *(_OWORD *)(v282 + 40) = v275;
                      *(_OWORD *)(v282 + 56) = v276;
                      *(_OWORD *)(v282 + 72) = v277;
                      *(_OWORD *)(v282 + 88) = v278;
                      *(_OWORD *)(v282 + 104) = v279;
                    }
                    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v413, v280);
                    NextSysMsg = v368;
                  }
                  else
                  {
                    PostEventMessageEx((struct tagTHREADINFO *)v272, v272[58], 21LL, v270, 0, 0LL, 0LL, 0LL);
                  }
                }
                v283 = v363;
                if ( v363 )
                {
                  if ( ThreadDesktopWindow )
                  {
                    v284 = *(_QWORD *)ThreadDesktopWindow;
                  }
                  else
                  {
                    v284 = 0LL;
                  }
                  *(_QWORD *)(v267 + 17352) = v284;
                }
                else
                {
                  *(_QWORD *)(v267 + 17352) = 0LL;
                }
              }
              else
              {
                v283 = v363;
              }
              if ( !(_DWORD)v283 )
              {
                v285 = v217 - 1;
                if ( v285 )
                {
                  if ( v285 == 1 )
                  {
                    *(_DWORD *)(*(_QWORD *)(a1 + 464) + 184LL) = 0;
                  }
                }
                else
                {
                  *(_DWORD *)(*(_QWORD *)(a1 + 464) + 176LL) = v415.m256i_i32[2];
                  v286 = (unsigned __int64)v415.m256i_i64[2] >> 16;
                  *(_WORD *)(*(_QWORD *)(a1 + 464) + 180LL) = v415.m256i_i16[9];
                  v287 = W32GetUserSessionState(v286, v283, v265, v266);
                  *(_DWORD *)(*(_QWORD *)(a1 + 464) + 184LL) = v416 + *(_DWORD *)(v287 + 15728);
                  if ( ThreadDesktopWindow )
                  {
                    v288 = *(_QWORD *)ThreadDesktopWindow;
                  }
                  else
                  {
                    v288 = 0LL;
                  }
                  *(_QWORD *)(*(_QWORD *)(a1 + 464) + 192LL) = v288;
                  *(_QWORD *)(*(_QWORD *)(a1 + 464) + 200LL) = *(_QWORD *)((char *)&v416 + 4);
                }
              }
              v289 = (const struct tagQMSG *)&v436;
              v126 = v363;
              if ( !v363 )
              {
                v289 = (const struct tagQMSG *)&v414;
              }
              if ( (unsigned int)xxxMouseActivate(
                                   (struct tagTHREADINFO *)a1,
                                   (__int64)ThreadDesktopWindow,
                                   v289,
                                   (unsigned int)v358) == 1 )
              {
                v16 = 1;
                goto LABEL_282;
              }
LABEL_721:
              v16 = 1;
              if ( v349 )
              {
                xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v414, 1LL, v35);
                if ( v349 )
                {
                  if ( v364 && ((*(_BYTE *)(a1 + 712) | *(_BYTE *)(**(_QWORD **)(a1 + 496) + 16LL)) & 0x40) != 0 )
                  {
                    xxxCallHook(6LL, v347[0], (__int64)v424, 5LL);
                  }
                }
              }
              v364 = 0;
              v355 = (void *)((LOWORD(pt.y) << 16) | LOWORD(pt.x));
              if ( v347[0] >= 0x200 )
              {
                v356 = (unsigned int)GetMouseKeyFlags(*(_QWORD *)(a1 + 464));
              }
              if ( (v347[0] - 171 <= 2 || v347[0] - 523 <= 2) && !v126 )
              {
                v356 |= v415.m256i_u64[2];
              }
              v290 = *(_QWORD *)(a1 + 640);
              if ( v358 == 5
                && v349
                && v290
                && (*(_DWORD *)(v290 + 8) & 0x100) != 0
                && *(_QWORD *)v290
                && (**(_DWORD **)v290 & 1) != 0 )
              {
                MenuStateOwnerLockxxxUnlock::MenuStateOwnerLockxxxUnlock(
                  (MenuStateOwnerLockxxxUnlock *)v391,
                  *(struct tagTHREADINFO ***)(a1 + 640));
                if ( (unsigned int)xxxCallHandleMenuMessages(
                                     v290,
                                     (__int64 *)ThreadDesktopWindow,
                                     v347[0],
                                     v356,
                                     (unsigned __int64)v355) )
                {
                  MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)v391);
                  goto LABEL_26;
                }
                MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)v391);
              }
              if ( !v126 )
              {
                goto LABEL_350;
              }
              v127 = v359;
LABEL_743:
              LODWORD(v34) = v415.m256i_i32[2];
              goto LABEL_744;
            }
          }
        }
        break;
    }
  }
  v356 = 0LL;
  v355 = (void *)v415.m256i_i64[3];
  if ( !ThreadDesktopWindow || (v124 = *((_QWORD *)ThreadDesktopWindow + 2), v124 == a1) )
  {
    if ( !(unsigned int)MiPCheckMsgFilter((__int64)NextSysMsg, v347[0], (unsigned int)v359, a5) )
    {
      goto LABEL_821;
    }
LABEL_407:
    if ( v349 )
    {
      xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v414, 1LL, v35);
    }
    goto LABEL_350;
  }
  if ( *(_QWORD *)(v124 + 464) != *(_QWORD *)(a1 + 464) )
  {
    goto LABEL_282;
  }
  if ( !v370 )
  {
    v370 = *((_QWORD *)ThreadDesktopWindow + 2);
    v125 = v404;
    goto LABEL_405;
  }
LABEL_821:
  *(_QWORD *)(*(_QWORD *)(a1 + 464) + 96LL) = 0LL;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
    || (v330 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v330 = 0;
  }
  v331 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v330 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v332 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v34, v35);
    WPP_RECORDER_AND_TRACE_SF_qqq(
      WPP_GLOBAL_Control->Logger,
      v330,
      v331,
      *(void **)(v332 + 70528),
      4u,
      v346,
      0x25u,
      (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids);
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 464) + 88LL) = 0LL;
  **(_DWORD **)(a1 + 480) &= ~1u;
  v333 = v370;
  v334 = (__int64)v375;
  v335 = (__int64)v377;
  v336 = v371;
  if ( v379 )
  {
    SetWakeBit((__int64)v379, 16385LL, v34, v35);
    ClearWakeBit((struct tagTHREADINFO *)a1, 16385, 0);
  }
  else if ( !v370 && !v375 && !v377 && !v371 )
  {
    ClearWakeBit((struct tagTHREADINFO *)a1, 31751, (_DWORD)v379 + 1);
    goto LABEL_846;
  }
  if ( v333 )
  {
    SetWakeBit(v333, 16390LL, v34, v35);
    ClearWakeBit((struct tagTHREADINFO *)a1, 16390, 0);
  }
  if ( v335 )
  {
    SetWakeBit(v335, 17408LL, v34, v35);
    ClearWakeBit((struct tagTHREADINFO *)a1, 17408, 0);
  }
  if ( v336 )
  {
    SetWakeBit(v336, 20480LL, v34, v35);
    ClearWakeBit((struct tagTHREADINFO *)a1, 20480, 0);
  }
  if ( v334 )
  {
    SetWakeBit(v334, 8256LL, v34, v35);
    ClearWakeBit((struct tagTHREADINFO *)a1, 0x2000, 0);
  }
  v337 = v392;
  if ( v392 )
  {
    LogInputQueueWakeTransfer(a1, v392, v393);
  }
LABEL_846:
  CManageInScanSysQueueBit::~CManageInScanSysQueueBit((CManageInScanSysQueueBit *)v362, v337);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v383, v338);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v402, v339);
  Win32RawLockedW32Thread::~Win32RawLockedW32Thread(v406, v340);
  Win32RawLockedW32Thread::~Win32RawLockedW32Thread(v407, v341);
  Win32RawLockedW32Thread::~Win32RawLockedW32Thread(v408, v342);
  Win32RawLockedW32Thread::~Win32RawLockedW32Thread(v409, v343);
  Win32RawLockedW32Thread::~Win32RawLockedW32Thread(v404, v344);
  Win32RawLockedW32Thread::~Win32RawLockedW32Thread(v405, v345);
  return 0LL;
}
