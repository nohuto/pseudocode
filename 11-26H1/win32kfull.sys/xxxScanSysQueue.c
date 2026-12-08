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
  char v12; // di
  __int64 UserSessionState; // rax
  char v14; // r15
  __int64 v15; // rcx
  int v16; // eax
  unsigned int v17; // eax
  __int64 v19; // rdx
  __int64 v20; // rdx
  char v21; // r12
  __int64 v22; // rdi
  __int64 v23; // rbx
  __int64 v24; // rax
  unsigned int v25; // ebx
  struct tagQMSG **i; // rcx
  int v27; // r13d
  __int64 v28; // rdx
  struct tagQMSG *NextSysMsg; // rdi
  char v30; // r12
  unsigned int *v31; // rdx
  __int64 v32; // rax
  int v33; // eax
  __int64 v34; // rdx
  struct _W32THREAD *v35; // rbx
  __int64 v36; // rcx
  char v37; // r12
  __int64 v38; // rdi
  __int64 v39; // rbx
  __int64 v40; // rax
  __int64 v41; // rdx
  char v42; // r12
  __int64 v43; // rax
  __int64 v44; // r8
  char *v45; // rax
  int v46; // eax
  int v47; // ebx
  __int64 *CompositeAppFrameWindowOrSelf; // rdi
  __int64 v49; // rax
  bool v50; // zf
  BOOL v51; // ebx
  __int64 v52; // rdx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // rcx
  char v57; // r8
  unsigned int v58; // ecx
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 *v61; // rax
  __int64 v62; // rcx
  __int64 v63; // rcx
  struct tagWND *v64; // rdx
  __int64 v65; // rax
  struct tagWND *v66; // rcx
  __int64 v67; // rcx
  struct tagWND *v68; // rcx
  __int64 v69; // rcx
  struct _W32THREAD *v70; // rbx
  int v71; // eax
  int v72; // eax
  unsigned __int64 v73; // r8
  __int64 v74; // rbx
  ULONG_PTR v75; // r12
  __int64 v76; // rdx
  __int64 v77; // rcx
  int v78; // ebx
  int v79; // eax
  __int64 v80; // rdx
  int v81; // r13d
  __int64 v82; // rax
  __int64 v83; // rax
  int v84; // r13d
  __int64 v85; // rcx
  __int64 v86; // rdi
  unsigned int v87; // ebx
  __int64 v88; // rax
  __int64 v89; // rcx
  __int64 v90; // rdx
  ULONG_PTR v91; // rdx
  char v92; // r12
  __int64 v93; // rax
  ULONG_PTR v94; // rbx
  __int64 v95; // rdx
  void *v96; // r8
  unsigned __int64 v97; // rdx
  __int64 v98; // rcx
  __int64 v99; // rax
  __int64 v100; // rdx
  __int64 v101; // rax
  __int64 v102; // rcx
  int v103; // edx
  HWND *v104; // rdx
  __int64 v105; // rdx
  struct _W32THREAD *v106; // r13
  int v107; // eax
  __int64 v108; // rbx
  void (**v109)(void); // rcx
  int v110; // r13d
  unsigned int v111; // r12d
  int v112; // eax
  __int64 v113; // rdx
  struct tagWND *v114; // rcx
  unsigned __int8 v115; // bl
  int v116; // ebx
  struct tagWND *v117; // rax
  __int64 v118; // rdx
  __int64 v119; // rcx
  __int64 v120; // rbx
  int v121; // eax
  int v122; // eax
  const struct tagQMSG *v123; // rdx
  struct tagTHREADINFO *v124; // rcx
  struct tagWND *v125; // r10
  int v126; // r9d
  struct tagWND *v127; // r10
  _DWORD *v128; // rax
  _DWORD *v129; // rax
  unsigned int MouseKeyFlags; // eax
  __int64 *v131; // rax
  __int64 v132; // rcx
  __int64 v133; // rdx
  __int64 v134; // rcx
  bool v135; // zf
  __int32 v136; // eax
  __int32 v137; // eax
  __int32 v138; // eax
  struct tagWND *v139; // r9
  bool v140; // al
  int v141; // r13d
  __int64 v142; // rax
  HWND *v143; // rdx
  __int64 v144; // rdx
  __int64 v145; // rcx
  struct tagWND *v146; // rbx
  unsigned int v147; // r8d
  unsigned int v148; // r9d
  HWND v149; // rax
  int v150; // ebx
  struct tagWND *v151; // rax
  __int64 v152; // rdx
  __int64 v153; // rdx
  __int64 v154; // rcx
  int v155; // ebx
  __int64 v156; // rdx
  __int64 v157; // rcx
  struct tagWND *v158; // rax
  __int64 v159; // r8
  __int64 v160; // rax
  struct tagWND *v161; // r9
  char v162; // di
  char v163; // bl
  __int64 v164; // rax
  __int64 v165; // rdx
  __int64 v166; // rcx
  __int64 v167; // rbx
  __int64 v168; // rax
  __int64 v169; // rdx
  POINT v170; // rbx
  __int64 v171; // rcx
  int v172; // edx
  struct tagWND *v173; // rdx
  __int64 v174; // rcx
  LONG v175; // eax
  __int64 v177; // rcx
  LONG v178; // eax
  BOOL v179; // edi
  __int64 v180; // rdx
  Scrollbar::NonClient *v181; // rcx
  unsigned int NCHit; // eax
  __int64 v183; // r8
  int v184; // eax
  __int64 v185; // rdx
  int v186; // r13d
  __int64 v187; // rax
  char v188; // cl
  int v189; // eax
  unsigned int v190; // eax
  __int64 v191; // rcx
  __int64 v192; // rax
  __int64 v193; // rcx
  __int64 v194; // kr20_8
  __int64 v195; // kr28_8
  __int64 v196; // kr30_8
  __int64 v197; // rcx
  int v198; // eax
  int v199; // ecx
  int TouchTimeFromCPLValue; // eax
  int v201; // eax
  __int64 *v202; // rax
  __int64 v203; // rcx
  __int64 v204; // rdx
  __int64 v205; // rcx
  struct tagWND *v206; // rbx
  const struct tagWND *CompositionInputWindowUIOwner; // rcx
  const struct tagWND *TopLevelWindow; // rax
  __int64 v209; // rdx
  __int64 v210; // rdx
  const struct tagQMSG *v211; // rdx
  __int128 v212; // xmm12
  __int128 v213; // xmm13
  __int128 v214; // xmm14
  __int128 v215; // xmm15
  int v216; // r12d
  struct tagTHREADINFO *v217; // rcx
  __int64 v218; // rcx
  int v219; // r9d
  unsigned int *v220; // rax
  _DWORD *v221; // rax
  __int64 v222; // r15
  __int64 v223; // rax
  __int64 v224; // rax
  struct tagWND *v225; // rbx
  __int64 v226; // rdx
  struct tagQ **v227; // rcx
  __int64 v228; // rax
  __int128 v229; // xmm6
  __int128 v230; // xmm7
  __int128 v231; // xmm8
  __int128 v232; // xmm9
  __int128 v233; // xmm10
  __int128 v234; // xmm11
  __int64 v235; // rdx
  struct tagWND *v236; // rcx
  __int64 v237; // rax
  __int64 v238; // rdx
  __int64 v239; // rax
  int v240; // r13d
  unsigned __int64 v241; // rcx
  __int64 v242; // rax
  __int64 v243; // rcx
  const struct tagQMSG *v244; // r8
  __int64 v245; // rbx
  struct tagTHREADINFO *v246; // rcx
  __int64 v247; // rcx
  int v248; // ebx
  __int64 v249; // r9
  struct tagWND *v250; // rcx
  int v251; // ebx
  int v252; // ebx
  int v253; // ebx
  __int64 v254; // r8
  __int64 v255; // rdx
  __int64 MiPWindowFlags; // rax
  int v257; // edx
  int v258; // eax
  int InteractiveControlInputMessage; // eax
  ULONG_PTR v260; // rdx
  char v261; // bl
  struct tagMSG *v262; // r13
  _QWORD *v263; // rax
  __int64 v264; // r9
  int v265; // ecx
  _DWORD *v266; // rax
  __int64 v267; // rdx
  unsigned __int64 v268; // rax
  __int64 v269; // rdx
  __int64 v270; // rdx
  __int64 v271; // rdx
  __int64 v272; // rdx
  __int64 v273; // rdx
  __int64 v274; // rdx
  __int64 v275; // rdx
  __int64 v276; // rdx
  __int64 v277; // rdx
  char v278; // r15
  char v279; // r12
  __int64 v280; // rax
  __int64 v281; // rbx
  __int64 v282; // r12
  __int64 v283; // r15
  __int64 v284; // rdi
  __int64 v285; // rdx
  __int64 v286; // rdx
  __int64 v287; // rdx
  __int64 v288; // rdx
  __int64 v289; // rdx
  __int64 v290; // rdx
  __int64 v291; // rdx
  __int64 v292; // rdx
  __int64 v293; // rdx
  unsigned __int64 v294; // [rsp+28h] [rbp-740h]
  unsigned int v295[2]; // [rsp+70h] [rbp-6F8h] BYREF
  struct tagWND *ThreadDesktopWindow; // [rsp+78h] [rbp-6F0h] BYREF
  int v297; // [rsp+80h] [rbp-6E8h] BYREF
  int v298; // [rsp+84h] [rbp-6E4h]
  BOOL v299; // [rsp+88h] [rbp-6E0h]
  unsigned int v300; // [rsp+8Ch] [rbp-6DCh]
  bool v301; // [rsp+90h] [rbp-6D8h]
  POINT pt; // [rsp+98h] [rbp-6D0h] BYREF
  void *v303; // [rsp+A0h] [rbp-6C8h] BYREF
  unsigned __int64 v304; // [rsp+A8h] [rbp-6C0h] BYREF
  int v305; // [rsp+B0h] [rbp-6B8h] BYREF
  int v306; // [rsp+B4h] [rbp-6B4h] BYREF
  int v307; // [rsp+B8h] [rbp-6B0h]
  bool v308; // [rsp+BCh] [rbp-6ACh]
  bool v309; // [rsp+BDh] [rbp-6ABh]
  _BYTE v310[2]; // [rsp+BEh] [rbp-6AAh] BYREF
  unsigned int v311; // [rsp+C0h] [rbp-6A8h]
  int v312; // [rsp+C4h] [rbp-6A4h]
  int v313; // [rsp+C8h] [rbp-6A0h]
  int v314; // [rsp+CCh] [rbp-69Ch]
  ULONG_PTR v315; // [rsp+D0h] [rbp-698h]
  struct tagQMSG *v316; // [rsp+D8h] [rbp-690h]
  struct tagQMSG **v317; // [rsp+E0h] [rbp-688h]
  __int64 v318; // [rsp+E8h] [rbp-680h]
  __int64 v319; // [rsp+F0h] [rbp-678h]
  int v320[2]; // [rsp+F8h] [rbp-670h]
  int v321; // [rsp+100h] [rbp-668h]
  int v322; // [rsp+104h] [rbp-664h]
  struct _W32THREAD *v323; // [rsp+108h] [rbp-660h]
  __int128 v324; // [rsp+110h] [rbp-658h]
  struct _W32THREAD *v325; // [rsp+120h] [rbp-648h]
  struct tagTHREADINFO *v326; // [rsp+128h] [rbp-640h]
  struct _W32THREAD *v327; // [rsp+130h] [rbp-638h]
  int v328; // [rsp+138h] [rbp-630h]
  int v329; // [rsp+13Ch] [rbp-62Ch]
  int v330; // [rsp+140h] [rbp-628h]
  ULONG_PTR v331[3]; // [rsp+148h] [rbp-620h] BYREF
  __int64 v332; // [rsp+160h] [rbp-608h]
  ULONG_PTR v333; // [rsp+168h] [rbp-600h]
  ULONG_PTR v334; // [rsp+170h] [rbp-5F8h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+178h] [rbp-5F0h] BYREF
  struct tagMSG *v336; // [rsp+1A0h] [rbp-5C8h]
  ULONG_PTR v337; // [rsp+1B8h] [rbp-5B0h]
  __int64 v338; // [rsp+1C0h] [rbp-5A8h]
  char v339[8]; // [rsp+1C8h] [rbp-5A0h] BYREF
  __int64 v340; // [rsp+1D0h] [rbp-598h] BYREF
  __int64 *v341; // [rsp+1D8h] [rbp-590h] BYREF
  _QWORD v342[4]; // [rsp+1E0h] [rbp-588h] BYREF
  RECT rc; // [rsp+200h] [rbp-568h] BYREF
  ULONG_PTR v344; // [rsp+210h] [rbp-558h]
  ULONG_PTR v345; // [rsp+218h] [rbp-550h]
  ULONG_PTR v346; // [rsp+220h] [rbp-548h]
  ULONG_PTR v347; // [rsp+228h] [rbp-540h]
  struct tagMSG *v348; // [rsp+230h] [rbp-538h]
  ULONG_PTR v349[2]; // [rsp+238h] [rbp-530h] BYREF
  ULONG_PTR v350[2]; // [rsp+248h] [rbp-520h] BYREF
  int v351; // [rsp+258h] [rbp-510h]
  void (*v352[3])(void); // [rsp+260h] [rbp-508h] BYREF
  void (*v353[3])(void); // [rsp+278h] [rbp-4F0h] BYREF
  void (*v354[3])(void); // [rsp+290h] [rbp-4D8h] BYREF
  void (*v355[3])(void); // [rsp+2A8h] [rbp-4C0h] BYREF
  void (*v356[3])(void); // [rsp+2C0h] [rbp-4A8h] BYREF
  void (*v357[6])(void); // [rsp+2D8h] [rbp-490h] BYREF
  ULONG_PTR v358[2]; // [rsp+308h] [rbp-460h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+318h] [rbp-450h] BYREF
  ULONG_PTR v360[2]; // [rsp+328h] [rbp-440h] BYREF
  ULONG_PTR v361[3]; // [rsp+338h] [rbp-430h] BYREF
  __int128 v362; // [rsp+350h] [rbp-418h] BYREF
  __m256i v363; // [rsp+360h] [rbp-408h]
  __int128 v364; // [rsp+380h] [rbp-3E8h] BYREF
  __int128 v365; // [rsp+390h] [rbp-3D8h]
  __int128 v366; // [rsp+3A0h] [rbp-3C8h] BYREF
  __int128 v367; // [rsp+3B0h] [rbp-3B8h]
  __m256i v368; // [rsp+3C0h] [rbp-3A8h] BYREF
  __int128 v369; // [rsp+3E0h] [rbp-388h] BYREF
  __int128 v370; // [rsp+3F0h] [rbp-378h]
  __int128 v371; // [rsp+400h] [rbp-368h]
  __int64 v372[2]; // [rsp+410h] [rbp-358h] BYREF
  __int128 v373; // [rsp+420h] [rbp-348h]
  __int64 v374; // [rsp+430h] [rbp-338h]
  _BYTE v375[48]; // [rsp+440h] [rbp-328h] BYREF
  __int128 v376; // [rsp+470h] [rbp-2F8h]
  __int128 v377; // [rsp+480h] [rbp-2E8h]
  __int128 v378; // [rsp+490h] [rbp-2D8h]
  __int128 v379; // [rsp+4A0h] [rbp-2C8h]
  __m256i v380; // [rsp+4B0h] [rbp-2B8h]
  __int128 v381; // [rsp+4D0h] [rbp-298h]
  __int128 v382; // [rsp+4E0h] [rbp-288h]
  __int128 v383; // [rsp+4F0h] [rbp-278h]
  __int128 v384; // [rsp+500h] [rbp-268h] BYREF
  __m256i v385; // [rsp+510h] [rbp-258h]
  __int128 v386; // [rsp+530h] [rbp-238h]
  __int128 v387; // [rsp+540h] [rbp-228h]
  __int128 v388; // [rsp+550h] [rbp-218h]
  __int128 v389; // [rsp+560h] [rbp-208h]
  __int128 v390; // [rsp+570h] [rbp-1F8h]
  _OWORD v391[4]; // [rsp+580h] [rbp-1E8h] BYREF
  _OWORD v392[12]; // [rsp+5C0h] [rbp-1A8h] BYREF

  v307 = a4;
  *(_QWORD *)v320 = a3;
  v336 = a2;
  v333 = a1;
  v337 = a1;
  v348 = a2;
  v326 = (struct tagTHREADINFO *)a1;
  v347 = a1;
  v345 = a1;
  v344 = a1;
  v346 = a1;
  v9 = a1;
  v334 = a1;
  v331[2] = (ULONG_PTR)a2;
  v338 = a3;
  v330 = a4;
  v317 = a8;
  *(__int64 *)((char *)&v368.m256i_i64[1] + 4) = 0xFFFFFFFFLL;
  v368.m256i_i32[5] = 0;
  v368.m256i_i64[3] = 0LL;
  v295[0] = 0;
  v304 = 0LL;
  v303 = 0LL;
  pt = 0LL;
  v305 = 0;
  v306 = 0;
  *(_OWORD *)v372 = 0LL;
  v373 = 0LL;
  v374 = 0LL;
  v328 = 0;
  v10 = 1;
  v297 = a6 & 1;
  v321 = 0;
  v300 = 0;
  v299 = 0;
  v301 = 0;
  v315 = 0LL;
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
  v322 = 0;
  v312 = 0;
  v298 = 0;
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 464) + 88LL) )
  {
    v14 = 1;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v10 = 0;
    }
    v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v11);
      WPP_RECORDER_AND_TRACE_SF_qqq(
        WPP_GLOBAL_Control->Logger,
        v10,
        v12,
        *(void **)(UserSessionState + 70528),
        4u,
        v294,
        0x1Eu,
        (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids);
    }
    *(_QWORD *)(*(_QWORD *)(a1 + 464) + 88LL) = a1;
    v14 = 1;
    **(_DWORD **)(a1 + 480) |= 1u;
    v9 = a1;
  }
  if ( (a7 & 0x1C07) != 0 )
  {
    v15 = *(_QWORD *)(v9 + 464);
    v16 = *(_DWORD *)(v15 + 556);
    if ( v297 )
    {
      v17 = v16 & 0xFFFFFBFF;
    }
    else
    {
      v17 = v16 | 0x400;
    }
    *(_DWORD *)(v15 + 556) = v17;
  }
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 464) + 88LL) != a1 )
  {
    EtwTraceInputQueueLocked();
    return 2LL;
  }
  v318 = 0LL;
  v332 = 0LL;
  v327 = 0LL;
  v323 = 0LL;
  v325 = 0LL;
  v319 = 0LL;
  Win32RawLockedW32Thread::Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v353, 0LL);
  Win32RawLockedW32Thread::Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v352, 0LL);
  Win32RawLockedW32Thread::Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v357, 0LL);
  Win32RawLockedW32Thread::Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v356, 0LL);
  Win32RawLockedW32Thread::Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v355, 0LL);
  v340 = 0LL;
  Win32RawLockedW32Thread::Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v354, 0LL);
  v341 = 0LL;
  Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(v350, a1, 0LL);
  v342[0] = &v340;
  v342[1] = v354;
  v342[2] = &v341;
  v342[3] = v350;
  ThreadDesktopWindow = 0LL;
  Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(v331, a1, 0LL);
  CManageInScanSysQueueBit::CManageInScanSysQueueBit((CManageInScanSysQueueBit *)v310, v19);
LABEL_26:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
    || (v21 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v21 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v14 = 0;
  }
  if ( v21 || v14 )
  {
    v22 = *(_QWORD *)(a1 + 464);
    v23 = *(_QWORD *)(v22 + 104);
    v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v20);
    WPP_RECORDER_AND_TRACE_SF_qq(
      WPP_GLOBAL_Control->Logger,
      v21,
      v14,
      *(void **)(v24 + 70528),
      5u,
      0x12u,
      0x1Fu,
      (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids,
      v22,
      v23);
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 464) + 104LL) = 0LL;
LABEL_37:
  v14 = 1;
LABEL_38:
  v25 = v300;
LABEL_39:
  LOBYTE(i) = v299;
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
                    v27 = (**(_DWORD **)(a1 + 512) >> 9) & 1;
                    v351 = v27;
                    v28 = *(_QWORD *)(a1 + 464);
                    if ( *(_QWORD *)(v28 + 104) )
                    {
                      if ( !(_BYTE)i )
                      {
                        v299 = ((v25 - 1) & 0xFFFFFFFD) == 0;
                        v301 = ((v25 - 1) & 0xFFFFFFFD) == 0;
                      }
                    }
                    else
                    {
                      v300 = 0;
                      v299 = 0;
                      v301 = 0;
                    }
                    v311 = 0;
                    v304 = 0LL;
                    v313 = 0;
                    v314 = 0;
                    NextSysMsg = xxxGetNextSysMsg(
                                   (struct tagTHREADINFO *)a1,
                                   *(struct tagQMSG **)(v28 + 104),
                                   (struct tagQMSG *)&v362);
                    v316 = NextSysMsg;
                    LODWORD(i) = (_DWORD)WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                      || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
                      || (v30 = 1, WPP_GLOBAL_Control->Level < 5u) )
                    {
                      v30 = 0;
                    }
                    v31 = &WPP_RECORDER_INITIALIZED;
                    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                    {
                      v14 = 0;
                    }
                    if ( v30 || v14 )
                    {
                      v32 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
                      NextSysMsg = v316;
                      WPP_RECORDER_AND_TRACE_SF_qqq(
                        WPP_GLOBAL_Control->Logger,
                        v30,
                        v14,
                        *(void **)(v32 + 70528),
                        5u,
                        v294,
                        0x20u,
                        (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids);
                    }
                    *(_QWORD *)(*(_QWORD *)(a1 + 464) + 104LL) = NextSysMsg;
                    if ( !NextSysMsg )
                    {
                      v25 = v300;
                      goto LABEL_76;
                    }
                    v33 = DWORD1(v367);
                    if ( (BYTE4(v367) & 0x20) == 0 )
                    {
                      break;
                    }
                    if ( (unsigned int)Feature_1062185274__private_IsEnabledDeviceUsageNoInline() )
                    {
                      v14 = 1;
                      v25 = v300;
                      LOBYTE(i) = v299;
                      if ( (WORD2(v367) & 0x100) != 0 )
                      {
                        continue;
                      }
                    }
                    i = v317;
                    *v317 = NextSysMsg;
                    *((_DWORD *)NextSysMsg + 25) |= 0x100u;
                    v297 = 0;
                    v33 = DWORD1(v367);
                    if ( (DWORD1(v367) & 0x8000000) != 0 )
                    {
                      *((_DWORD *)*i + 25) |= 0x8000000u;
                      v33 = DWORD1(v367);
                    }
                    break;
                  }
                  if ( (v33 & 0x2000) == 0 )
                  {
                    break;
                  }
                  v25 = v300;
                  v14 = 1;
                  if ( *((_QWORD *)&v367 + 1) == a1 )
                  {
                    v25 = 1;
                  }
                  v300 = v25;
                  LOBYTE(i) = 1;
                  v299 = (int)i;
                  v301 = 1;
                }
                LOBYTE(i) = v299;
                if ( (v33 & 0x10000) == 0 )
                {
                  break;
                }
                v14 = 1;
                v25 = v300;
                if ( *((_QWORD *)&v367 + 1) == a1 )
                {
                  v25 = 3;
                  v300 = 3;
                  goto LABEL_39;
                }
              }
              if ( (_DWORD)v367 == 4 && v299 )
              {
                DeferSysPeekMsg(a1, 3LL);
                goto LABEL_37;
              }
              v25 = v300;
              if ( (v33 & 0x4000) == 0 )
              {
                break;
              }
              v14 = 1;
              if ( *((_QWORD *)&v367 + 1) == a1 )
              {
                v25 = 2;
                v300 = 2;
              }
            }
            if ( (unsigned int)ShouldDeferMessage(v300, (__int64)&v362) )
            {
              v25 = 3;
              DeferSysPeekMsg(a1, 3LL);
              v300 = 3;
              v14 = 1;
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
            Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v331, (__int64)v31);
            v14 = 1;
            ThreadDesktopWindow = (struct tagWND *)HMValidateHandleNoSecure(v363.m256i_i32[0], 1);
            Win32HM_LockIntoThread<1>(a1, (__int64)ThreadDesktopWindow, (__int64 *)v331);
            v34 = (unsigned int)v367;
            if ( !(_DWORD)v367 )
            {
              break;
            }
            if ( (_DWORD)v367 == 4 )
            {
              LOBYTE(i) = v299;
              if ( *(_QWORD *)(*(_QWORD *)(a1 + 464) + 104LL) != *(_QWORD *)(*(_QWORD *)(a1 + 464) + 40LL) )
              {
                continue;
              }
            }
            if ( (_DWORD)v367 != 9 || v363.m256i_i32[2] != 96 )
            {
              goto LABEL_89;
            }
            for ( i = (struct tagQMSG **)*((_QWORD *)&v362 + 1);
                  i && IsHiddenByInputService((__int64)i);
                  i = (struct tagQMSG **)i[1] )
            {
              ;
            }
            v50 = i == 0LL;
            LOBYTE(i) = v299;
            if ( v50 )
            {
LABEL_89:
              v35 = (struct _W32THREAD *)*((_QWORD *)&v367 + 1);
              if ( *((_QWORD *)&v367 + 1) && *((_QWORD *)&v367 + 1) != v344 )
              {
                v36 = *(_QWORD *)(a1 + 464);
                if ( *(_QWORD *)(*((_QWORD *)&v367 + 1) + 464LL) != v36 )
                {
                  CleanEventMessage(*(struct tagQMSG **)(v36 + 104), (struct tagQMSG *)v34);
                  DelQEntry(*(_QWORD *)(a1 + 464) + 40LL, *(_QWORD *)(*(_QWORD *)(a1 + 464) + 104LL), 1);
                  goto LABEL_26;
                }
                Win32RawLockedW32Thread::Exchange((Win32RawLockedW32Thread *)v357, *((struct _W32THREAD **)&v367 + 1));
                lambda_9a8c56010d4439f253c20c359e4261ef_::operator()((__int64)v342, v35, 0LL);
                v323 = v35;
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
                  || (v37 = 1, WPP_GLOBAL_Control->Level < 5u) )
                {
                  v37 = 0;
                }
                if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                  || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                {
                  v14 = 0;
                }
                if ( v37 || v14 )
                {
                  v38 = *(_QWORD *)(a1 + 464);
                  v39 = *(_QWORD *)(v38 + 104);
                  v40 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
                  WPP_RECORDER_AND_TRACE_SF_qq(
                    WPP_GLOBAL_Control->Logger,
                    v37,
                    v14,
                    *(void **)(v40 + 70528),
                    5u,
                    0x12u,
                    0x21u,
                    (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids,
                    v38,
                    v39);
                }
                *(_QWORD *)(*(_QWORD *)(a1 + 464) + 104LL) = 0LL;
                goto LABEL_821;
              }
              EtwTraceRetrieveQueueEventMessage(*(_QWORD *)(*(_QWORD *)(a1 + 464) + 104LL));
              DelQEntry(*(_QWORD *)(a1 + 464) + 40LL, *(_QWORD *)(*(_QWORD *)(a1 + 464) + 104LL), 1);
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
                || (v42 = 1, WPP_GLOBAL_Control->Level < 5u) )
              {
                v42 = 0;
              }
              if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
              {
                v14 = 0;
              }
              if ( v42 || v14 )
              {
                v43 = W32GetUserSessionState(WPP_GLOBAL_Control, v41);
                WPP_RECORDER_AND_TRACE_SF_qq(
                  WPP_GLOBAL_Control->Logger,
                  v42,
                  v14,
                  *(void **)(v43 + 70528),
                  5u,
                  0x12u,
                  0x22u,
                  (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids);
              }
              *(_QWORD *)(*(_QWORD *)(a1 + 464) + 104LL) = 0LL;
              xxxProcessEventMessage(a1, (__int64)&v362);
              v14 = 1;
              goto LABEL_26;
            }
          }
          LOBYTE(i) = v299;
        }
        while ( a7 == 0x2000 );
        v44 = v363.m256i_u32[2];
        v295[0] = v363.m256i_u32[2];
        if ( v363.m256i_i32[2] > 0x24Au )
        {
          if ( v363.m256i_i32[2] > 0x2EDu )
          {
            if ( v363.m256i_i32[2] == 750 || v363.m256i_i32[2] == 751 || v363.m256i_i32[2] == 752 )
            {
LABEL_779:
              if ( v307 || a5 != -1 )
              {
                if ( v307 <= a5 )
                {
                  if ( v363.m256i_i32[2] < (unsigned int)v307 || v363.m256i_i32[2] > a5 )
                  {
                    v258 = 0;
                    goto LABEL_788;
                  }
                }
                else
                {
                  if ( v363.m256i_i32[2] >= a5 && v363.m256i_i32[2] <= (unsigned int)v307 )
                  {
                    goto LABEL_821;
                  }
                  v258 = 1;
LABEL_788:
                  if ( !v258 )
                  {
                    goto LABEL_821;
                  }
                }
              }
              if ( !(unsigned int)IsInsideMenuLoop(a1) )
              {
                if ( v297 )
                {
                  xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v362, 1);
                }
                if ( !ThreadDesktopWindow )
                {
                  ThreadDesktopWindow = *(struct tagWND **)(*(_QWORD *)(a1 + 464) + 136LL);
                }
                v303 = (void *)v363.m256i_i64[3];
                v304 = v363.m256i_u64[2];
                InteractiveControlInputMessage = xxxRetrieveInteractiveControlInputMessage(
                                                   v363.m256i_u16[8],
                                                   v363.m256i_u16[9]);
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
            v136 = v363.m256i_i32[2] - 753;
            v135 = v363.m256i_i32[2] == 753;
          }
          else
          {
            if ( v363.m256i_i32[2] == 749 )
            {
              goto LABEL_779;
            }
            if ( v363.m256i_i32[2] == 593 || v363.m256i_i32[2] == 594 || v363.m256i_i32[2] == 595 )
            {
LABEL_417:
              v110 = v311;
              v111 = v307;
LABEL_744:
              if ( (((_DWORD)v369 - 2) & 0xFFFFFFCF) == 0 && (_DWORD)v369 != 50 )
              {
                v295[0] = v44;
                v303 = (void *)v363.m256i_i64[3];
                v304 = v363.m256i_u64[2];
LABEL_747:
                if ( v297 )
                {
                  if ( (unsigned int)IsMiPActive(a1, 0LL) && v110 )
                  {
                    if ( ThreadDesktopWindow )
                    {
                      v247 = *(_QWORD *)ThreadDesktopWindow;
                    }
                    else
                    {
                      v247 = 0LL;
                    }
                    *(_QWORD *)(*(_QWORD *)(a1 + 1536) + 48LL) = v247;
                    v254 = *(_QWORD *)(a1 + 1536);
                    v255 = *(unsigned int *)(v254 + 36);
                    if ( (v255 & 0x400000) != 0 && (*((_DWORD *)ThreadDesktopWindow + 95) & 0x40000000) == 0 )
                    {
                      LODWORD(v255) = v255 & 0xFFBFFFFF;
                      *(_DWORD *)(v254 + 36) = v255;
                    }
                    MiPWindowFlags = GetMiPWindowFlags(ThreadDesktopWindow, v255);
                    SetMiPWindowFlags(ThreadDesktopWindow, MiPWindowFlags & 0xFFFFFFFFFFFFFFFEuLL);
                    if ( ((v363.m256i_i32[2] - 578) & 0xFFFFFFFB) != 0 )
                    {
                      if ( ((v363.m256i_i32[2] - 579) & 0xFFFFFFFB) == 0 )
                      {
                        **(_DWORD **)(a1 + 1536) &= ~8u;
                      }
                    }
                    else
                    {
                      v257 = 0;
                      if ( v363.m256i_i32[2] == 578 )
                      {
                        v257 = 8;
                      }
                      **(_DWORD **)(a1 + 1536) = v257 | **(_DWORD **)(a1 + 1536) & 0xFFFFFFF7;
                    }
                  }
                  else
                  {
                    xxxSkipSysMsgEx(v246, (struct tagQMSG *)&v362, 1);
                  }
                }
                if ( (unsigned int)IsPointerMessageTouchpad((struct tagTHREADINFO *)a1, v363.m256i_i64[3], v110) )
                {
                  if ( !v297 && !ShouldReceiveTouchpadMessages((const struct tagTHREADINFO *)a1, v363.m256i_i64[0]) )
                  {
                    xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v362, 1);
                  }
                  if ( v295[0] == 595 )
                  {
                    v303 = (void *)-1LL;
                  }
                }
                goto LABEL_350;
              }
              EtwTraceBeginPointerMessageRetrieve((__int64)NextSysMsg, v363.m256i_u16[8]);
              v392[0] = *(_OWORD *)NextSysMsg;
              v392[1] = *((_OWORD *)NextSysMsg + 1);
              v392[2] = *((_OWORD *)NextSysMsg + 2);
              v392[3] = *((_OWORD *)NextSysMsg + 3);
              v392[4] = *((_OWORD *)NextSysMsg + 4);
              v392[5] = *((_OWORD *)NextSysMsg + 5);
              v392[6] = *((_OWORD *)NextSysMsg + 6);
              v392[7] = *((_OWORD *)NextSysMsg + 7);
              v392[8] = *((_OWORD *)NextSysMsg + 8);
              v392[9] = *((_OWORD *)NextSysMsg + 9);
              v392[10] = *((_OWORD *)NextSysMsg + 10);
              v392[11] = *((_OWORD *)NextSysMsg + 11);
              v248 = xxxRetrievePointerInputMessage(
                       a1,
                       *(__int64 *)v320,
                       v111,
                       a5,
                       1,
                       0,
                       &v297,
                       NextSysMsg,
                       (__int64 *)&ThreadDesktopWindow,
                       v295,
                       &v304,
                       (unsigned __int64 *)&v303,
                       &v305,
                       v317);
              InputTraceLogging::Pointer::RetrieveMessage((__int64)v392, 0, v248, v249);
              EtwTraceEndPointerMessageRetrieve((__int64)v392, v363.m256i_u16[8], v363.m256i_u32[2]);
              v250 = ThreadDesktopWindow;
              if ( ThreadDesktopWindow )
              {
                Win32HM_ExchangeThreadLock<1>((__int64)ThreadDesktopWindow, (__int64)v331);
              }
              v251 = v248 - 1;
              if ( !v251 )
              {
                goto LABEL_747;
              }
              v252 = v251 - 1;
              if ( !v252 )
              {
                if ( v305 )
                {
                  v108 = *((_QWORD *)ThreadDesktopWindow + 2);
                  v319 = v108;
                  v109 = v355;
LABEL_405:
                  Win32RawLockedW32Thread::Exchange((Win32RawLockedW32Thread *)v109, (struct _W32THREAD *)v108);
                  lambda_9a8c56010d4439f253c20c359e4261ef_::operator()(
                    (__int64)v342,
                    (struct _W32THREAD *)v108,
                    (__int64)ThreadDesktopWindow);
                }
                goto LABEL_821;
              }
              v253 = v252 - 1;
              if ( v253 )
              {
                *v317 = 0LL;
                if ( v253 == 1 )
                {
                  goto LABEL_38;
                }
              }
              else
              {
                xxxDefPointerProc((__int64)v250, v363.m256i_u32[2], v363.m256i_u16[8], v363.m256i_i64[3]);
                *v317 = 0LL;
              }
              goto LABEL_282;
            }
            v136 = v363.m256i_i32[2] - 744;
            v135 = v363.m256i_i32[2] == 744;
          }
          if ( v135 )
          {
            goto LABEL_779;
          }
          v137 = v136 - 1;
          if ( !v137 )
          {
            goto LABEL_779;
          }
          v138 = v137 - 1;
          if ( !v138 || (unsigned int)(v138 - 1) < 2 )
          {
            goto LABEL_779;
          }
          goto LABEL_491;
        }
        if ( v363.m256i_i32[2] == 586 )
        {
          goto LABEL_417;
        }
        if ( v363.m256i_i32[2] <= 0x11Bu )
        {
          break;
        }
        if ( v363.m256i_i32[2] != 522 && v363.m256i_i32[2] != 526 )
        {
          switch ( v363.m256i_i32[2] )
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
        if ( (DWORD1(v367) & 0x100000) != 0 )
        {
          v114 = *(struct tagWND **)(*(_QWORD *)(a1 + 464) + 136LL);
          ThreadDesktopWindow = v114;
        }
        else
        {
          if ( !ThreadDesktopWindow || (v115 = 1, !IsCompositionInputWindowForHitTest(ThreadDesktopWindow, v113)) )
          {
            v115 = 0;
          }
          if ( v115 )
          {
            if ( (unsigned int)CoreWindowProp::IsCompositeAppOrSelfDisabled(ThreadDesktopWindow, v113) )
            {
              goto LABEL_282;
            }
          }
          else
          {
            ThreadDesktopWindow = (struct tagWND *)GetThreadDesktopWindow(0LL, v113);
          }
          Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(
            BugCheckParameter3,
            (__int64)ThreadDesktopWindow);
          v116 = (unsigned int)xxxDCEWindowHitTest(
                                 ThreadDesktopWindow,
                                 512,
                                 v363.m256i_i64[2],
                                 v363.m256i_i64[3],
                                 (struct tagPOINT)v366,
                                 (__int64)&v306,
                                 4 * (unsigned int)v115 + 9);
          ThreadDesktopWindow = (struct tagWND *)HMValidateHandleNoSecure(v116, 1);
          v117 = (struct tagWND *)HMValidateHandleNoSecure(v116, 1);
          InputTraceLogging::Mouse::SecondaryHitTest(
            (const struct tagQMSG *)&v362,
            (const struct tagPOINT *)&v366,
            v117);
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v118);
          v114 = ThreadDesktopWindow;
        }
        if ( !v114 )
        {
          goto LABEL_282;
        }
        Win32HM_ExchangeThreadLock<1>((__int64)v114, (__int64)v331);
        v119 = *((_QWORD *)ThreadDesktopWindow + 2);
        v305 = v119 != v347;
        if ( v119 != v333 )
        {
          v120 = *((_QWORD *)ThreadDesktopWindow + 2);
          if ( *(_QWORD *)(v120 + 464) != *(_QWORD *)(a1 + 464) )
          {
            goto LABEL_282;
          }
          if ( !v327 )
          {
            v327 = (struct _W32THREAD *)*((_QWORD *)ThreadDesktopWindow + 2);
            Win32RawLockedW32Thread::Exchange((Win32RawLockedW32Thread *)v353, (struct _W32THREAD *)v120);
            lambda_9a8c56010d4439f253c20c359e4261ef_::operator()(
              (__int64)v342,
              (struct _W32THREAD *)v120,
              (__int64)ThreadDesktopWindow);
          }
        }
        v111 = v307;
        v121 = MiPCheckMsgFilter((__int64)NextSysMsg, v295[0], (unsigned int)v307, a5);
        v25 = v300;
        LOBYTE(i) = v299;
        if ( v121 )
        {
          v122 = CheckPwndFilter((__int64)ThreadDesktopWindow, *(__int64 *)v320);
          LOBYTE(i) = v299;
          if ( v122 )
          {
            if ( v305 )
            {
              goto LABEL_821;
            }
            if ( NextSysMsg && (unsigned int)IsMiPActive(a1, (__int64)NextSysMsg) )
            {
              if ( (*((_DWORD *)NextSysMsg + 25) & 0x400) != 0 )
              {
                *(__int64 *)((char *)&v380.m256i_i64[1] + 4) = 0xFFFFFFFFLL;
                v380.m256i_i32[5] = 0;
                v380.m256i_i64[3] = 0LL;
                if ( ShouldGenerateMipMessage(v124, v123, v125)
                  && (unsigned int)GeneratePointerMessageFromMouse(
                                     (struct tagQMSG *)v375,
                                     v295[0],
                                     NextSysMsg,
                                     v127,
                                     v126) )
                {
                  v362 = *(_OWORD *)v375;
                  v363 = *(__m256i *)&v375[16];
                  v364 = v376;
                  v365 = v377;
                  v366 = v378;
                  v367 = v379;
                  v368 = v380;
                  v369 = v381;
                  v370 = v382;
                  v371 = v383;
                  v110 = 1;
                  v311 = 1;
                  if ( v297 )
                  {
                    *((_DWORD *)NextSysMsg + 25) &= ~0x400u;
                  }
                  goto LABEL_743;
                }
                if ( v297 )
                {
                  *((_DWORD *)NextSysMsg + 25) &= ~0x400u;
                  goto LABEL_461;
                }
LABEL_463:
                MouseKeyFlags = GetMouseKeyFlags(*(_QWORD *)(a1 + 464));
                v304 = v363.m256i_i64[2] | MouseKeyFlags;
                v303 = (void *)v363.m256i_i64[3];
                pt.x = v363.m256i_i16[12];
                pt.y = v363.m256i_i16[13];
                PhysicalToLogicalDPIPointWithHitTest(&pt, &pt, 0LL, ThreadDesktopWindow);
                v303 = (void *)((LOWORD(pt.y) << 16) | LOWORD(pt.x));
                *(POINT *)((char *)&v364 + 4) = pt;
                v372[0] = (__int64)pt;
                if ( ThreadDesktopWindow )
                {
                  v372[1] = *(_QWORD *)ThreadDesktopWindow;
                }
                else
                {
                  v372[1] = 0LL;
                }
                LODWORD(v373) = 0;
                *((_QWORD *)&v373 + 1) = *((_QWORD *)&v365 + 1);
                LODWORD(v374) = v363.m256i_i32[4];
                if ( !v297 || (v312 = 1, !(unsigned int)xxxCallCtfHook(7LL, 0LL, v295[0], (__int128 *)v372)) )
                {
                  v131 = *(__int64 **)(a1 + 496);
                  v132 = *v131;
                  v133 = (unsigned int)(*(_DWORD *)(a1 + 712) | *(_DWORD *)(*v131 + 16));
                  if ( ((*(_WORD *)(a1 + 712) | *(_WORD *)(*v131 + 16)) & 0x100) == 0
                    || (v312 = 1, !xxxCallMouseHook(v295[0], (__int64)v372, v297)) )
                  {
                    if ( (unsigned int)PsGetWin32KFilterSet(v132, v133) != 5
                      || (v134 = *((_QWORD *)PtiCurrent() + 64), v308 = 0, !(v308 = *(_QWORD *)(v134 + 248) != 0LL))
                      || !xxxClientCallLocalMouseHooks(v295[0], (__int64)v372, v297) )
                    {
                      if ( !v312
                        || !v297
                        || ((*(_BYTE *)(a1 + 712) | *(_BYTE *)(**(_QWORD **)(a1 + 496) + 16LL)) & 0x40) == 0 )
                      {
                        goto LABEL_350;
                      }
                      v97 = v295[0];
                      v96 = v372;
                      v98 = 6LL;
                      goto LABEL_349;
                    }
                  }
                }
LABEL_282:
                v81 = v298;
                goto LABEL_283;
              }
              if ( !v297 )
              {
                goto LABEL_463;
              }
              if ( (unsigned int)IsMiPMouseMessage(*((unsigned int *)NextSysMsg + 6)) )
              {
                if ( (unsigned int)IsGenuineMouseInput((__int64)NextSysMsg + 144) )
                {
                  v128 = *(_DWORD **)(a1 + 1536);
                  if ( v128 )
                  {
                    if ( (*v128 & 2) == 0 && (*v128 & 4) == 0 )
                    {
                      goto LABEL_678;
                    }
                  }
                }
                v129 = *(_DWORD **)(a1 + 1536);
                if ( v129 )
                {
                  *v129 &= ~2u;
                }
              }
            }
LABEL_461:
            if ( v297 )
            {
              xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v362, 1);
            }
            goto LABEL_463;
          }
        }
      }
      if ( v363.m256i_i32[2] != 283 )
      {
        break;
      }
LABEL_129:
      if ( !ThreadDesktopWindow )
      {
        goto LABEL_282;
      }
      v45 = (char *)*((_QWORD *)ThreadDesktopWindow + 5);
      if ( v45[20] < 0 || v45[19] < 0 || (v45[31] & 0x18) != 0x10 )
      {
        goto LABEL_282;
      }
LABEL_133:
      v303 = (void *)v363.m256i_i64[3];
      v304 = v363.m256i_u64[2];
      if ( !ThreadDesktopWindow )
      {
        goto LABEL_282;
      }
      if ( (unsigned int)CheckCrossThreadInput(
                           (struct tagTHREADINFO **)ThreadDesktopWindow,
                           NextSysMsg,
                           &v305,
                           &v297,
                           v317) )
      {
        goto LABEL_821;
      }
      if ( v305 )
      {
        goto LABEL_282;
      }
      if ( !v307 && a5 == -1 )
      {
        goto LABEL_422;
      }
      if ( v307 <= a5 )
      {
        if ( v295[0] >= v307 && v295[0] <= a5 )
        {
          goto LABEL_422;
        }
        v46 = 0;
        goto LABEL_421;
      }
      if ( v295[0] >= a5 )
      {
        LOBYTE(i) = v299;
        if ( v295[0] <= v307 )
        {
          continue;
        }
      }
      v46 = 1;
LABEL_421:
      LOBYTE(i) = v299;
      if ( v46 )
      {
LABEL_422:
        v112 = CheckPwndFilter((__int64)ThreadDesktopWindow, *(__int64 *)v320);
        LOBYTE(i) = v299;
        if ( v112 )
        {
          goto LABEL_407;
        }
      }
    }
    if ( v363.m256i_i32[2] == 35 )
    {
      break;
    }
    switch ( v363.m256i_i32[2] )
    {
      case 0xFE:
        goto LABEL_133;
      case 0xFF:
        v303 = (void *)v363.m256i_i64[3];
        v304 = v363.m256i_u64[2];
        if ( !DeleteHidDataIfAlreadyHandledByGRIB((struct tagTHREADINFO *)a1, v363.m256i_i64[3]) )
        {
          ThreadDesktopWindow = 0LL;
          v100 = 0LL;
          if ( v303 )
          {
            v101 = HMValidateHandleNoSecure((int)v303, 18);
            v100 = v101;
            if ( v101 )
            {
              ThreadDesktopWindow = *(struct tagWND **)(v101 + 24);
            }
          }
          if ( ThreadDesktopWindow
            || (v102 = *(_QWORD *)(a1 + 464), (ThreadDesktopWindow = *(struct tagWND **)(v102 + 136)) != 0LL)
            || (ThreadDesktopWindow = *(struct tagWND **)(v102 + 144)) != 0LL )
          {
            if ( v100 && *(_QWORD *)(v100 + 16) != *((_QWORD *)ThreadDesktopWindow + 2) )
            {
              v329 = 0x20000;
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10689);
            }
            Win32HM_ExchangeThreadLock<1>((__int64)ThreadDesktopWindow, (__int64)v331);
            if ( (unsigned int)CheckCrossThreadInput(
                                 (struct tagTHREADINFO **)ThreadDesktopWindow,
                                 NextSysMsg,
                                 &v305,
                                 &v297,
                                 v317) )
            {
              v103 = 0;
LABEL_371:
              InputTraceLogging::RawInput::SSQResult((__int64)v303, v103);
              goto LABEL_821;
            }
            if ( !v305 )
            {
              goto LABEL_383;
            }
            if ( *(_QWORD *)(*((_QWORD *)ThreadDesktopWindow + 2) + 464LL) == *(_QWORD *)(a1 + 464) )
            {
              if ( (unsigned int)IsInsideMenuLoop(a1) )
              {
                v104 = *(HWND **)(**(_QWORD **)(a1 + 640) + 8LL);
              }
              else
              {
                v105 = *(_QWORD *)(a1 + 704);
                if ( v105 )
                {
                  v104 = *(HWND **)(v105 + 16);
                }
                else
                {
                  v104 = 0LL;
                }
              }
              if ( v104 )
              {
                InputTraceLogging::RawInput::IgnoreModalLoop(v303, *v104);
              }
              if ( !v325 )
              {
                v106 = (struct _W32THREAD *)*((_QWORD *)ThreadDesktopWindow + 2);
                v325 = v106;
                Win32RawLockedW32Thread::Exchange((Win32RawLockedW32Thread *)v356, v106);
                lambda_9a8c56010d4439f253c20c359e4261ef_::operator()((__int64)v342, v106, (__int64)ThreadDesktopWindow);
              }
LABEL_383:
              if ( v307 || a5 != -1 )
              {
                if ( v307 > a5 )
                {
                  if ( v295[0] < a5 || v295[0] > v307 )
                  {
                    v107 = 1;
                    goto LABEL_392;
                  }
                  goto LABEL_399;
                }
                if ( v295[0] < v307 || v295[0] > a5 )
                {
                  v107 = 0;
LABEL_392:
                  if ( !v107 )
                  {
LABEL_399:
                    InputTraceLogging::RawInput::SSQResult((__int64)v303, 2);
                    goto LABEL_39;
                  }
                }
              }
              if ( !(unsigned int)CheckPwndFilter((__int64)ThreadDesktopWindow, *(__int64 *)v320) )
              {
                goto LABEL_399;
              }
              if ( v305 )
              {
                v103 = 3;
                goto LABEL_371;
              }
              if ( v297 )
              {
                xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v362, 1);
              }
              InputTraceLogging::RawInput::SSQResult((__int64)v303, 4);
LABEL_350:
              if ( memcmp((const void *)(a1 + 788), (char *)&v364 + 4, 8uLL) )
              {
                _InterlockedOr((volatile signed __int32 *)(a1 + 520), 0x100000u);
              }
              if ( NextSysMsg && ((BYTE4(v367) & 0x20) != 0 || (DWORD1(v367) & 0x8000000) != 0) )
              {
                if ( *((_DWORD *)NextSysMsg + 6) == 512 )
                {
                  if ( ThreadDesktopWindow )
                  {
                    v99 = *(_QWORD *)ThreadDesktopWindow;
                  }
                  else
                  {
                    v99 = 0LL;
                  }
                  *((_QWORD *)NextSysMsg + 2) = v99;
                  *((_DWORD *)NextSysMsg + 25) |= 0x200u;
                }
                *((_QWORD *)NextSysMsg + 8) = v303;
              }
              *(_DWORD *)(a1 + 788) = DWORD1(v364);
              v260 = v334;
              *(_DWORD *)(v334 + 792) = DWORD2(v364);
              *(_DWORD *)(v260 + 796) = *(_DWORD *)(*((_QWORD *)ThreadDesktopWindow + 5) + 288LL);
              *(_QWORD *)(a1 + 800) = v366;
              *(_DWORD *)(a1 + 600) = v364;
              *(_QWORD *)(*(_QWORD *)(a1 + 464) + 568LL) = *((_QWORD *)&v365 + 1);
              if ( v295[0] == 514 || v295[0] == 162 )
              {
                *(_QWORD *)(a1 + 808) = v366;
              }
              *(_QWORD *)(*(_QWORD *)(a1 + 464) + 96LL) = 1LL;
              *(_QWORD *)(a1 + 608) = 1LL;
              tagTHREADINFO::UpdateLastInputData(a1, (__int64)&v362);
              **(_DWORD **)(a1 + 480) &= ~8u;
              **(_QWORD **)(a1 + 512) &= 0x7FFFFFFFuLL;
              v261 = v313;
              v262 = v336;
              if ( v297 )
              {
                v263 = *(_QWORD **)(a1 + 512);
                if ( (BYTE4(v367) & 1) != 0 )
                {
                  *v263 |= 0x1000uLL;
                }
                else
                {
                  *v263 &= ~0x1000uLL;
                }
              }
              TransferWakeBit(a1, v295[0]);
              ClearWakeBit((struct tagTHREADINFO *)a1, 31751, 1);
              v265 = v297;
              if ( v297 )
              {
                if ( v311 )
                {
                  v266 = *(_DWORD **)(a1 + 1536);
                  if ( v266 )
                  {
                    if ( (*v266 & 1) != 0 && (*v266 & 4) != 0 )
                    {
                      SetMiPWakeBit((struct tagTHREADINFO *)a1);
                      v265 = v297;
                    }
                  }
                }
              }
              v267 = 0LL;
              if ( ThreadDesktopWindow )
              {
                v267 = *(_QWORD *)ThreadDesktopWindow;
              }
              v348->hwnd = (HWND)v267;
              v262->message = v295[0];
              v268 = v304;
              if ( (v261 & 2) != 0 )
              {
                v268 = 229LL;
              }
              v262->wParam = v268;
              v262->lParam = (LPARAM)v303;
              v262->time = v364;
              v262->pt = *(POINT *)((char *)&v364 + 4);
              LOBYTE(v264) = v265 != 0;
              InputTraceLogging::Delivery::ScanSysQueue(
                (const struct tagQMSG *)&v362,
                v262,
                (const struct tagTHREADINFO *)a1,
                v264);
              if ( v297 )
              {
                EtwTraceInputProcessDelay(a1);
                *(_DWORD *)(*(_QWORD *)(a1 + 464) + 576LL) = (SharedUserData.TickCountQuad
                                                            * SharedUserData.TickCountMultiplier) >> 24;
              }
              EtwTraceRetrieveInputMessage((__int64)v262);
              CManageInScanSysQueueBit::~CManageInScanSysQueueBit((CManageInScanSysQueueBit *)v310, v269);
              Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v331, v270);
              Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v350, v271);
              Win32RawLockedW32Thread::~Win32RawLockedW32Thread(v354, v272);
              Win32RawLockedW32Thread::~Win32RawLockedW32Thread(v355, v273);
              Win32RawLockedW32Thread::~Win32RawLockedW32Thread(v356, v274);
              Win32RawLockedW32Thread::~Win32RawLockedW32Thread(v357, v275);
              Win32RawLockedW32Thread::~Win32RawLockedW32Thread(v352, v276);
              Win32RawLockedW32Thread::~Win32RawLockedW32Thread(v353, v277);
              return 1LL;
            }
          }
          else
          {
            InputTraceLogging::RawInput::SSQResult((__int64)v303, 0);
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
        v322 = 1;
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 520), 0, 0) & 0x400) != 0
          && (int)CheckProcessForeground((struct tagTHREADINFO *)a1) < 0 )
        {
          goto LABEL_821;
        }
        v304 = v363.m256i_u8[16];
        if ( !v297 || (WORD2(v367) & 0x8000) == 0 )
        {
          if ( v304 != 18 )
          {
            *(_DWORD *)(*(_QWORD *)(a1 + 464) + 556LL) &= 0xFFFFFFF3;
          }
          v47 = *(_BYTE *)(*(_QWORD *)(a1 + 464) + 404LL) & 0x10;
          if ( v304 == 44 )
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
              xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v362, 1);
              if ( !v47 && (v363.m256i_i32[6] & 0xFF0000) != 0x10000LL )
              {
                CompositeAppFrameWindowOrSelf = *(__int64 **)(*(_QWORD *)(*(_QWORD *)(a1 + 488) + 8LL) + 24LL);
                goto LABEL_159;
              }
              v49 = *(_QWORD *)(a1 + 464);
              CompositeAppFrameWindowOrSelf = *(__int64 **)(v49 + 144);
              v50 = CompositeAppFrameWindowOrSelf == 0LL;
              if ( CompositeAppFrameWindowOrSelf )
              {
                CompositeAppFrameWindowOrSelf = (__int64 *)CoreWindowProp::GetCompositeAppFrameWindowOrSelf(
                                                             *(const struct tagWND **)(v49 + 144),
                                                             v20);
LABEL_159:
                v50 = CompositeAppFrameWindowOrSelf == 0LL;
              }
              if ( !v50 )
              {
                v51 = DWORD1(v369) != 1;
                Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(
                  v358,
                  a1,
                  (__int64)CompositeAppFrameWindowOrSelf);
                xxxSnapWindow(CompositeAppFrameWindowOrSelf, v51);
                Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v358, v52);
              }
              goto LABEL_26;
            }
          }
          if ( *(_DWORD *)(W32GetUserSessionState(16LL, v34) + 17320)
            && (!*(_DWORD *)(W32GetUserSessionState(v54, v53) + 15716)
             || (*(_BYTE *)(W32GetUserSessionState(v56, v55) + 15712) & 2) == 0) )
          {
            v57 = *(_BYTE *)(*(_QWORD *)(a1 + 464) + 404LL);
            v58 = v304 | 0x400;
            if ( (v57 & 0x10) == 0 )
            {
              v58 = v304;
            }
            v59 = v58;
            LODWORD(v59) = v58 | 0x200;
            if ( (v57 & 4) == 0 )
            {
              v59 = v58;
            }
            v60 = (unsigned int)v59;
            LODWORD(v60) = v59 | 0x100;
            if ( (v57 & 1) == 0 )
            {
              v60 = (unsigned int)v59;
            }
            v61 = (__int64 *)HotKeyToWindow(v60, v59);
            if ( v61 )
            {
              if ( *(_QWORD *)(a1 + 488) == *(_QWORD *)(v61[2] + 488) )
              {
                PostTransformableMessage(*(struct tagWND **)(*(_QWORD *)(a1 + 464) + 144LL), 0x112u, 0xF150uLL, *v61, 0);
LABEL_678:
                xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v362, 1);
                goto LABEL_26;
              }
            }
          }
        }
        if ( v304 == 231 )
        {
          *(_WORD *)(a1 + 914) = v363.m256i_i16[9];
          v363.m256i_i64[2] = 231LL;
        }
        goto LABEL_176;
      case 0x105:
LABEL_176:
        v62 = v363.m256i_i64[2];
        v304 = v363.m256i_u8[16];
        if ( v363.m256i_u8[16] == 231LL )
        {
          v62 = 231LL;
        }
        v363.m256i_i64[2] = v62;
        if ( !v297 || (WORD2(v367) & 0x8000) == 0 )
        {
          if ( *(_DWORD *)(W32GetUserSessionState(v62, 231LL) + 15288) )
          {
            if ( (GetAppImeCompatFlags(0LL) & 0x800000) == 0 && v363.m256i_i8[26] == 41 )
            {
              if ( v297 )
              {
                v63 = *(_QWORD *)(a1 + 464);
                if ( (*(_BYTE *)(v63 + 404) & 0x15) == 0
                  && (*(_BYTE *)(v63 + 422) & 0x40) == 0
                  && (*(_BYTE *)(v63 + 423) & 1) == 0 )
                {
                  if ( (ThreadDesktopWindow = *(struct tagWND **)(v63 + 136), (v64 = ThreadDesktopWindow) == 0LL)
                    && (ThreadDesktopWindow = *(struct tagWND **)(v63 + 144), (v64 = ThreadDesktopWindow) == 0LL)
                    || *((_QWORD *)v64 + 2) == a1 )
                  {
                    xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v362, 1);
                    if ( !v322 && ThreadDesktopWindow )
                    {
                      *(_QWORD *)v375 = *(_QWORD *)ThreadDesktopWindow;
                      *(_QWORD *)&v375[8] = 80LL;
                      memset(&v375[16], 0, 32);
                      xxxCallCtfHook(3LL, 0LL, 1LL, (__int128 *)v375);
                    }
                    goto LABEL_26;
                  }
                }
              }
            }
          }
        }
        if ( v304 == 121 )
        {
          v295[0] |= 4u;
        }
        if ( (*(_BYTE *)(*(_QWORD *)(a1 + 464) + 404LL) & 4) != 0 && v304 == 27 )
        {
          v295[0] |= 4u;
        }
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 520), 0, 0) & 8) == 0 )
        {
          v363.m256i_i64[3] &= ~0x2000000uLL;
        }
LABEL_200:
        v304 = v363.m256i_u8[16];
        v65 = *(_QWORD *)(a1 + 464);
        v66 = *(struct tagWND **)(v65 + 136);
        ThreadDesktopWindow = v66;
        if ( !*(_QWORD *)(v65 + 136) )
        {
          v66 = *(struct tagWND **)(v65 + 144);
          ThreadDesktopWindow = v66;
          if ( !v66 )
          {
            goto LABEL_282;
          }
          if ( v295[0] - 256 <= 3 )
          {
            v295[0] += 4;
          }
        }
        Win32HM_ExchangeThreadLock<1>((__int64)v66, (__int64)v331);
        v67 = *((_QWORD *)ThreadDesktopWindow + 2);
        v305 = v67 != v345;
        if ( v67 != v333 )
        {
          if ( *(_QWORD *)(*((_QWORD *)ThreadDesktopWindow + 2) + 464LL) != *(_QWORD *)(a1 + 464) )
          {
            goto LABEL_282;
          }
          if ( (unsigned int)IsInsideMenuLoop(a1) )
          {
            v68 = *(struct tagWND **)(**(_QWORD **)(a1 + 640) + 8LL);
          }
          else
          {
            v69 = *(_QWORD *)(a1 + 704);
            if ( v69 )
            {
              v68 = *(struct tagWND **)(v69 + 16);
            }
            else
            {
              v68 = 0LL;
            }
          }
          if ( v68 )
          {
            ThreadDesktopWindow = v68;
            v305 = *((_QWORD *)v68 + 2) != v346;
            Win32HM_ExchangeThreadLock<1>((__int64)v68, (__int64)v331);
          }
          if ( !v327 )
          {
            v70 = (struct _W32THREAD *)*((_QWORD *)ThreadDesktopWindow + 2);
            v327 = v70;
            Win32RawLockedW32Thread::Exchange((Win32RawLockedW32Thread *)v353, v70);
            lambda_9a8c56010d4439f253c20c359e4261ef_::operator()((__int64)v342, v70, (__int64)ThreadDesktopWindow);
          }
        }
        if ( !v307 && a5 == -1 )
        {
          goto LABEL_225;
        }
        if ( v307 <= a5 )
        {
          if ( v295[0] >= v307 && v295[0] <= a5 )
          {
            goto LABEL_225;
          }
          v71 = 0;
          goto LABEL_224;
        }
        if ( v295[0] < a5 || (v25 = v300, LOBYTE(i) = v299, v295[0] > v307) )
        {
          v71 = 1;
LABEL_224:
          v25 = v300;
          LOBYTE(i) = v299;
          if ( v71 )
          {
LABEL_225:
            v72 = CheckPwndFilter((__int64)ThreadDesktopWindow, *(__int64 *)v320);
            v25 = v300;
            LOBYTE(i) = v299;
            if ( v72 )
            {
              if ( v305 )
              {
                goto LABEL_821;
              }
              if ( v297 )
              {
                if ( (WORD2(v367) & 0x8000) != 0 )
                {
                  goto LABEL_249;
                }
                if ( !(unsigned int)IsInsideMenuLoop(a1) )
                {
                  if ( v304 == 93 && v295[0] == 257 )
                  {
                    if ( ThreadDesktopWindow )
                    {
                      v73 = *(_QWORD *)ThreadDesktopWindow;
                    }
                    else
                    {
                      v73 = 0LL;
                    }
                    PostTransformableMessage(ThreadDesktopWindow, 0x7Bu, v73, -1LL, 0);
                  }
                  if ( v304 == 112 && v295[0] == 256 )
                  {
                    PostMessage(ThreadDesktopWindow, 77LL, 0LL, 0LL);
                  }
                }
              }
              if ( v304 == 16 )
              {
                v74 = v363.m256i_i32[6] & 0x1000000;
                if ( !v322
                  && (*(_BYTE *)(*(_QWORD *)(a1 + 464) + 440LL) & (unsigned __int8)((unsigned int)v74 != 0LL ? 1 : 4)) != 0
                  && (unsigned int)IsDesktopApp(*(_QWORD *)(a1 + 456))
                  && (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 520), 0, 0) & 8) == 0 )
                {
                  v363.m256i_i64[2] = (v74 != 0) + 160LL;
                  goto LABEL_678;
                }
              }
              v328 = (1 << (2 * (v304 & 3))) & *(unsigned __int8 *)(((unsigned __int64)(unsigned __int8)v304 >> 2)
                                                                  + *(_QWORD *)(a1 + 464)
                                                                  + 400);
              if ( v328 )
              {
                if ( !v297 )
                {
                  goto LABEL_255;
                }
                if ( NextSysMsg )
                {
                  *((_QWORD *)NextSysMsg + 5) |= 0x40000000uLL;
                }
              }
LABEL_249:
              if ( !v297 )
              {
                goto LABEL_255;
              }
              if ( (WORD2(v367) & 0x8000) != 0 || !NextSysMsg || (*(_DWORD *)(a1 + 1360) & 0x10000000) == 0 )
              {
                xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v362, 1);
LABEL_255:
                v75 = v315;
                goto LABEL_256;
              }
              v75 = (ULONG_PTR)xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v362, 0);
              v315 = v75;
LABEL_256:
              v303 = (void *)v363.m256i_i64[3];
              v304 = v363.m256i_u64[2];
              if ( v328 )
              {
                v303 = (void *)(v363.m256i_i64[3] | 0x40000000);
              }
              if ( v295[0] == 257 || v295[0] == 261 )
              {
                v303 = (void *)((unsigned __int64)v303 | 0x80000000);
              }
              if ( (*(_BYTE *)(*(_QWORD *)(a1 + 464) + 404LL) & 0x10) != 0 )
              {
                v303 = (void *)((unsigned __int64)v303 | 0x20000000);
              }
              if ( (unsigned int)IsMenuStarted(a1) )
              {
                v303 = (void *)((unsigned __int64)v303 | 0x10000000);
              }
              if ( (*(_DWORD *)(v76 + 556) & 0x4000) != 0 )
              {
                v303 = (void *)((unsigned __int64)v303 | 0x8000000);
              }
              if ( !v27 && !*(_QWORD *)(W32GetUserSessionState(v77, v76) + 13952) || (WORD2(v367) & 0x8000) != 0 )
              {
                goto LABEL_296;
              }
              if ( !v297 )
              {
                goto LABEL_301;
              }
              if ( (unsigned int)IsMenuStarted(a1)
                || (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 520), 0, 0) & 0x2000000) != 0
                || !ThreadDesktopWindow )
              {
LABEL_296:
                if ( !v297 )
                {
LABEL_301:
                  LOBYTE(v78) = v313;
                  goto LABEL_302;
                }
                v78 = v313;
                if ( (WORD2(v367) & 0x8000) != 0 )
                {
                  if ( (DWORD1(v367) & 0x4000000) != 0 )
                  {
                    v78 = 2;
                  }
                  v313 = v78;
                  v314 = v78;
                }
              }
              else
              {
                LOWORD(v78) = v304;
                if ( v304 == 231 )
                {
                  LOWORD(v78) = 231;
                }
                tagTHREADINFO::UpdateInputSource(a1, (__int64)&v369);
                tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)BugCheckParameter2);
                if ( v75 )
                {
                  Win32RawLockedItemBase<tagQMSG,0,1,1,1>::ManualLock<void>(BugCheckParameter2, v75);
                }
                v79 = xxxImmProcessKey(*(struct tagQ **)(a1 + 464), ThreadDesktopWindow, v295[0], v78, (__int64)v303);
                LOBYTE(v78) = v79;
                v313 = v79;
                v314 = v79;
                if ( (v79 & 0x11) != 0 )
                {
                  if ( v75 )
                  {
                    Win32RawLockedItemBase<tagQMSG,0,1,1,1>::UnlockWorker(BugCheckParameter2, 0LL, 1);
                    v315 = 0LL;
                  }
                  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(
                    (__int64)BugCheckParameter2,
                    v80);
                  goto LABEL_282;
                }
                if ( v75 )
                {
                  Win32RawLockedItemBase<tagQMSG,0,1,1,1>::UnlockWorker(BugCheckParameter2, 0LL, 0);
                }
                Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(
                  (__int64)BugCheckParameter2,
                  v80);
              }
LABEL_302:
              if ( v297 )
              {
                v298 = 1;
                v84 = 0;
                if ( (WORD2(v367) & 0x8000) == 0 )
                {
                  v85 = *(_QWORD *)(a1 + 464);
                  v86 = *(_QWORD *)(v85 + 568);
                  *(_QWORD *)(v85 + 568) = *((_QWORD *)&v365 + 1);
                  v87 = v78 & 2;
                  tagTHREADINFO::UpdateInputSource(a1, (__int64)&v369);
                  *(_QWORD *)v375 = 0LL;
                  *(_OWORD *)&v375[16] = 0LL;
                  *(_QWORD *)&v375[8] = v303;
                  *(_QWORD *)&v324 = (unsigned int)Feature_WebThreatDefenseToggle__private_featureState;
                  if ( (Feature_WebThreatDefenseToggle__private_featureState & 0x10) == 0 )
                  {
                    LODWORD(v324) = Feature_WebThreatDefenseToggle__private_featureState | 1;
                    wil_details_FeatureReporting_ReportUsageToService(
                      (__int64)&Feature_WebThreatDefenseToggle__private_descriptor,
                      Feature_WebThreatDefenseToggle__private_featureState | 1,
                      3,
                      1LL);
                    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
                      v324,
                      3,
                      (__int64)&Feature_WebThreatDefenseToggle__private_descriptor);
                  }
                  v88 = *(_QWORD *)(a1 + 1376);
                  v89 = *(_QWORD *)(a1 + 456);
                  v90 = *(unsigned int *)(v89 + 276);
                  if ( (v90 & 4) != 0
                    && (_DWORD)v88 == 1
                    && (v88 & 0x500000000LL) != 0
                    && *(_QWORD *)(a1 + 488) != *(_QWORD *)(W32GetUserSessionState(v89, v90) + 64104)
                    && CheckImEnabled() )
                  {
                    *(_WORD *)&v375[16] = 1;
                  }
                  tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)BugCheckParameter2);
                  if ( v315 )
                  {
                    Win32RawLockedItemBase<tagQMSG,0,1,1,1>::ManualLock<void>(BugCheckParameter2, v315);
                  }
                  v84 = xxxCallCtfHook(2LL, v87, v304, (__int128 *)v375);
                  if ( (v375[18] & 1) != 0 )
                  {
                    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 456) + 808LL) & 0x30) == 0x10 )
                    {
                      *(_WORD *)&v375[18] |= 0x10u;
                    }
                    ProcessTranslatedChar((__int64)v375);
                  }
                  *(_QWORD *)(*(_QWORD *)(a1 + 464) + 568LL) = v86;
                  v91 = v315;
                  if ( v315 )
                  {
                    if ( (unsigned int)(v84 - 2) <= 1
                      && (*(_DWORD *)(a1 + 1360) & 0x20000000) == 0
                      && AllocQEntryEx(*(_QWORD *)(a1 + 464) + 40LL, (_DWORD *)v315, 2) )
                    {
                      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                        || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
                        || (v92 = 1, WPP_GLOBAL_Control->Level < 5u) )
                      {
                        v92 = 0;
                      }
                      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                      {
                        v14 = 0;
                      }
                      if ( v92 || v14 )
                      {
                        v93 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
                        v94 = v315;
                        WPP_RECORDER_AND_TRACE_SF_qqq(
                          WPP_GLOBAL_Control->Logger,
                          v92,
                          v14,
                          *(void **)(v93 + 70528),
                          5u,
                          v294,
                          0x24u,
                          (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids);
                      }
                      else
                      {
                        v94 = v315;
                      }
                      Win32RawLockedItemBase<tagQMSG,0,1,1,1>::UnlockWorker(BugCheckParameter2, 0LL, 0);
                      *(_QWORD *)(*(_QWORD *)(a1 + 464) + 104LL) = v94;
                      v14 = 1;
                      if ( v84 == 2 )
                      {
                        v25 = 1;
                      }
                      else
                      {
                        v25 = v300;
                        if ( v84 == 3 )
                        {
                          v25 = 2;
                        }
                      }
                      v300 = v25;
                      DeferSysPeekMsg(a1, v25);
                      v315 = 0LL;
                      Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(
                        (__int64)BugCheckParameter2,
                        v95);
                      goto LABEL_39;
                    }
                    v315 = 0LL;
                  }
                  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(
                    (__int64)BugCheckParameter2,
                    v91);
                  NextSysMsg = v316;
                }
                if ( v84 )
                {
                  v81 = 1;
                  goto LABEL_283;
                }
              }
              if ( ((*(_BYTE *)(a1 + 712) | *(_BYTE *)(**(_QWORD **)(a1 + 496) + 16LL)) & 8) == 0 )
              {
                v81 = v298;
LABEL_345:
                if ( !v81 || !v297 || ((*(_BYTE *)(a1 + 712) | *(_BYTE *)(**(_QWORD **)(a1 + 496) + 16LL)) & 0x40) == 0 )
                {
                  goto LABEL_350;
                }
                v96 = v303;
                v97 = v304;
                v98 = 7LL;
LABEL_349:
                xxxCallHook(v98, v97, (__int64)v96, 5);
                goto LABEL_350;
              }
              v81 = 1;
              v298 = 1;
              if ( !(unsigned int)xxxCallHook(v297 == 0 ? 3 : 0, v304, (__int64)v303, 2) )
              {
                goto LABEL_345;
              }
LABEL_283:
              xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v362, 1);
              if ( v312 )
              {
                v82 = *(_QWORD *)(a1 + 496);
                v20 = (unsigned int)(*(_DWORD *)(a1 + 712) | *(_DWORD *)(*(_QWORD *)v82 + 16LL));
                if ( ((*(_BYTE *)(a1 + 712) | *(_BYTE *)(*(_QWORD *)v82 + 16LL)) & 0x40) != 0 )
                {
                  xxxCallHook(6LL, v295[0], (__int64)v372, 5);
                }
                v312 = 0;
              }
              if ( v81 )
              {
                v83 = *(_QWORD *)(a1 + 496);
                v20 = (unsigned int)(*(_DWORD *)(a1 + 712) | *(_DWORD *)(*(_QWORD *)v83 + 16LL));
                if ( ((*(_BYTE *)(a1 + 712) | *(_BYTE *)(*(_QWORD *)v83 + 16LL)) & 0x40) != 0 )
                {
                  xxxCallHook(7LL, v304, (__int64)v303, 5);
                }
                v298 = 0;
              }
              v25 = v300;
              LOBYTE(i) = v299;
              if ( v297 )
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
        pt.x = v363.m256i_i16[12];
        pt.y = v363.m256i_i16[13];
        v306 = 1;
        if ( (BYTE4(v367) & 0x20) == 0 && (DWORD1(v367) & 0x8000000) == 0
          || !ThreadDesktopWindow
          || (v34 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)ThreadDesktopWindow + 2) + 456LL) + 268LL) >> 8,
              LOWORD(v34) = (*(_DWORD *)(*((_QWORD *)ThreadDesktopWindow + 5) + 288LL) >> 8) ^ v34,
              (v34 & 0x1FF) != 0) )
        {
          v139 = ThreadDesktopWindow;
          if ( !ThreadDesktopWindow
            || (v140 = IsCompositionInputWindowForHitTest(ThreadDesktopWindow, v34),
                v44 = v363.m256i_u32[2],
                v141 = 1,
                !v140) )
          {
            v141 = 0;
          }
          v321 = v141;
          v142 = *(_QWORD *)(a1 + 464);
          v143 = *(HWND **)(v142 + 128);
          if ( v143 )
          {
            ThreadDesktopWindow = *(struct tagWND **)(v142 + 128);
            InputTraceLogging::Mouse::RedirectForCapture((const struct tagQMSG *)&v362, *v143, v44, (__int64)v139);
          }
          else
          {
            Win32HMOptionalThreadLockAlways<tagMENU>::Win32HMOptionalThreadLockAlways<tagMENU>(v349);
            if ( v141 )
            {
              v146 = ThreadDesktopWindow;
            }
            else
            {
              v146 = *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v145, v144) + 19840)
                                                               + 488LL)
                                                   + 8LL)
                                       + 24LL);
              Win32HM_LockIntoThread<1>(a1, (__int64)v146, (__int64 *)v349);
            }
            if ( (unsigned int)IsThreadDesktopComposed((const struct tagTHREADINFO *)a1) )
            {
              *(_QWORD *)v375 = v147;
              *(_OWORD *)&v375[8] = *(_OWORD *)&v363.m256i_u64[2];
              *(_QWORD *)&v375[24] = &v306;
              *(_DWORD *)&v375[32] = v148;
              v375[36] = 0;
              *(_WORD *)&v375[37] = 0;
              v375[39] = 0;
              *(_QWORD *)&v375[40] = (char *)&v366 + 8;
              v376 = 0uLL;
              v149 = xxxDCEWindowHitTestIndirect(v146, (POINT)v366, 0, (struct tagDCE_WINDOW_HIT_TEST_ARGS *)v375);
              v150 = (int)v149;
              if ( v149 && (_BYTE)v376 )
              {
                v363.m256i_i64[3] = *(_QWORD *)&v375[16];
                DWORD1(v364) = *(__int16 *)&v375[16];
                DWORD2(v364) = *(__int16 *)&v375[18];
                pt = *(POINT *)((char *)&v364 + 4);
              }
            }
            else
            {
              v150 = xxxWindowHitTest((__int64)v146, pt, &v306, v148);
            }
            v151 = (struct tagWND *)HMValidateHandleNoSecure(v150, 1);
            InputTraceLogging::Mouse::SecondaryHitTest((const struct tagQMSG *)&v362, &pt, v151);
            if ( !v141 )
            {
              Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v349, v152);
            }
            ThreadDesktopWindow = (struct tagWND *)HMValidateHandleNoSecure(v150, 1);
            if ( !ThreadDesktopWindow )
            {
              v154 = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 8LL);
              ThreadDesktopWindow = *(struct tagWND **)(v154 + 24);
              if ( !ThreadDesktopWindow )
              {
                ThreadDesktopWindow = *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(
                                                                                                v154,
                                                                                                v153)
                                                                                            + 19840)
                                                                                + 488LL)
                                                                    + 8LL)
                                                        + 24LL);
              }
            }
            v155 = 0;
            if ( (unsigned int)IsMiPActive(a1, 0LL) )
            {
              v157 = *(_QWORD *)(*(_QWORD *)(a1 + 464) + 592LL);
              if ( v157 )
              {
                v158 = (struct tagWND *)ValidateHwnd(v157);
                if ( v158 )
                {
                  v159 = *(_QWORD *)(a1 + 464);
                  v156 = *((_QWORD *)v158 + 2);
                  if ( *(_QWORD *)(v156 + 464) == v159 || *(_QWORD *)(v156 + 456) == *(_QWORD *)(a1 + 456) )
                  {
                    ThreadDesktopWindow = v158;
                    v306 = 1;
                    *(_DWORD *)(v159 + 172) = 0;
                    v155 = 1;
                  }
                }
              }
            }
            if ( !v155 )
            {
              *(_DWORD *)(*(_QWORD *)(v334 + 464) + 172LL) = v306 != 1;
            }
            Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v349, v156);
          }
          if ( ThreadDesktopWindow == *(struct tagWND **)(*(_QWORD *)(a1 + 464) + 128LL) )
          {
            v160 = PtiMouseFromQ(*(_QWORD *)(*((_QWORD *)ThreadDesktopWindow + 2) + 464LL));
            if ( (((unsigned __int16)(*(_DWORD *)(*((_QWORD *)v161 + 5) + 288LL) >> 8) ^ (unsigned __int16)(*(_DWORD *)(*(_QWORD *)(v160 + 456) + 268LL) >> 8)) & 0x1FF) != 0
              || (unsigned int)IsOleDragDropCaptureWindow(v161) )
            {
              pt = (POINT)v366;
              PhysicalToLogicalInPlacePointWithParent(ThreadDesktopWindow, (int *)&pt, (int *)&v366 + 2);
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
                || (v162 = 1, WPP_GLOBAL_Control->Level < 5u) )
              {
                v162 = 0;
              }
              if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                || (v163 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
              {
                v163 = 0;
              }
              if ( v162 || v163 )
              {
                v164 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
                WPP_RECORDER_AND_TRACE_SF_dddd(
                  WPP_GLOBAL_Control->Logger,
                  v162,
                  v163,
                  *(void **)(v164 + 70528),
                  5u,
                  0x14u,
                  0x23u,
                  (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids);
              }
              v303 = (void *)((LOWORD(pt.y) << 16) | LOWORD(pt.x));
              *(POINT *)((char *)&v364 + 4) = pt;
              NextSysMsg = v316;
            }
          }
        }
        Win32HM_ExchangeThreadLock<1>((__int64)ThreadDesktopWindow, (__int64)v331);
        if ( (unsigned int)CheckCrossThreadInput(
                             (struct tagTHREADINFO **)ThreadDesktopWindow,
                             NextSysMsg,
                             &v305,
                             &v297,
                             v317) )
        {
          goto LABEL_821;
        }
        if ( v305 )
        {
          v167 = *((_QWORD *)ThreadDesktopWindow + 2);
          if ( *(_QWORD *)(v167 + 464) != *(_QWORD *)(a1 + 464) )
          {
            goto LABEL_539;
          }
          if ( !v318 )
          {
            v318 = *((_QWORD *)ThreadDesktopWindow + 2);
            v332 = v167;
            Win32RawLockedW32Thread::Exchange((Win32RawLockedW32Thread *)v352, (struct _W32THREAD *)v167);
            lambda_9a8c56010d4439f253c20c359e4261ef_::operator()(
              (__int64)v342,
              (struct _W32THREAD *)v167,
              (__int64)ThreadDesktopWindow);
          }
        }
        else if ( (WORD2(v367) & 0x800) != 0
               && !((unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline()
                  ? CanDeliverUIPIRestrictedQMessage(
                      (const struct tagQMSG *)&v362,
                      *(const struct tagPROCESSINFO **)(*((_QWORD *)ThreadDesktopWindow + 2) + 456LL))
                  : (unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                                       (__int64)&v368,
                                       *(_QWORD *)(*((_QWORD *)ThreadDesktopWindow + 2) + 456LL) + 304LL,
                                       0LL)) )
        {
          EtwTraceUIPIMsgError(
            0LL,
            *(_QWORD *)(*((_QWORD *)ThreadDesktopWindow + 2) + 456LL),
            v295[0],
            v363.m256i_i64[2],
            v363.m256i_i64[3]);
LABEL_539:
          v168 = W32GetUserSessionState(v166, v165);
          zzzSetCursor(*(struct tagCURSOR **)(v168 + 23048), v169);
          goto LABEL_282;
        }
        v170 = pt;
        v171 = *(_QWORD *)(*((_QWORD *)ThreadDesktopWindow + 2) + 464LL);
        v172 = *(_DWORD *)(v171 + 172);
        if ( v172 && (v173 = (struct tagWND *)(unsigned int)(v172 - 2), (_DWORD)v173) )
        {
          if ( (_DWORD)v173 != 1 )
          {
            goto LABEL_560;
          }
          v174 = *((_QWORD *)ThreadDesktopWindow + 5);
          if ( (*(_BYTE *)(v174 + 26) & 0x40) != 0 )
          {
            v175 = *(_DWORD *)(v174 + 96) - pt.x;
          }
          else
          {
            v175 = pt.x - *(_DWORD *)(v174 + 88);
          }
          pt.x = v175;
          v171 = (unsigned int)(pt.y - *(_DWORD *)(*((_QWORD *)ThreadDesktopWindow + 5) + 92LL));
        }
        else
        {
          v173 = ThreadDesktopWindow;
          v177 = *((_QWORD *)ThreadDesktopWindow + 5);
          if ( (*(_BYTE *)(v177 + 26) & 0x40) != 0 )
          {
            v178 = *(_DWORD *)(v177 + 112) - pt.x;
          }
          else
          {
            v178 = pt.x - *(_DWORD *)(v177 + 104);
          }
          pt.x = v178;
          v171 = (unsigned int)(pt.y - *(_DWORD *)(*((_QWORD *)ThreadDesktopWindow + 5) + 108LL));
        }
        pt.y = v171;
LABEL_560:
        if ( !v305 && *(_QWORD *)(a1 + 464) == *(_QWORD *)(W32GetUserSessionState(v171, v173) + 20344) )
        {
          v179 = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 192LL) != (_QWORD)ThreadDesktopWindow;
          if ( (unsigned int)Feature_UserModeNonClientScrollBars2__private_IsEnabledDeviceUsageNoInline()
            && Scrollbar::NonClient::UserModeSupportsUserModeScrollBars(v181, v180) )
          {
            NCHit = xxxFindNCHitEx((__int64 *)ThreadDesktopWindow, v306, *(_QWORD *)&pt);
          }
          else
          {
            NCHit = FindNCHitEx(ThreadDesktopWindow, v306, pt);
          }
          if ( v295[0] != 512 || v179 || *(_DWORD *)(*(_QWORD *)(a1 + 488) + 200LL) != NCHit )
          {
            xxxTrackMouseMove(ThreadDesktopWindow, (struct tagWND *)NCHit, v295[0], (__int64)&v369);
          }
          if ( !v179 )
          {
            v183 = *(_QWORD *)(a1 + 488);
            if ( (*(_DWORD *)(v183 + 48) & 0x40) != 0 && (v295[0] != 512 || !PtInRect((const RECT *)(v183 + 204), v170)) )
            {
              ResetMouseHover((struct tagDESKTOP *)v183, v170);
            }
          }
          NextSysMsg = v316;
        }
        v184 = CheckPwndFilter((__int64)ThreadDesktopWindow, *(__int64 *)v320);
        v25 = v300;
        LOBYTE(i) = v299;
        if ( v184 )
        {
          v186 = 0;
          LODWORD(v324) = 0;
          if ( v295[0] == 513 )
          {
            v50 = (unsigned __int8)IsMessageInputSourceTouch((__int64)&v362) == 0;
            v187 = *(_QWORD *)(a1 + 464);
            if ( v50 )
            {
              *(_DWORD *)(v187 + 556) &= ~0x800000u;
            }
            else
            {
              *(_DWORD *)(v187 + 556) |= 0x800000u;
            }
            v188 = IsMessageInputSourcePen((__int64)&v362);
            v185 = *(_QWORD *)(v334 + 464);
            v189 = *(_DWORD *)(v185 + 556);
            if ( v188 )
            {
              v190 = v189 | 0x1000000;
            }
            else
            {
              v190 = v189 & 0xFEFFFFFF;
            }
            *(_DWORD *)(v185 + 556) = v190;
LABEL_593:
            if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)ThreadDesktopWindow + 17) + 8LL) + 8LL) & 8) != 0
              || *(_DWORD *)(*(_QWORD *)(a1 + 464) + 172LL) == 1
              || (unsigned int)IsMenuStarted(a1) )
            {
              v186 = 1;
              LODWORD(v324) = 1;
              v191 = *(_QWORD *)(a1 + 464);
              if ( (unsigned int)v364 <= *(_DWORD *)(v191 + 184)
                && !*(_DWORD *)(W32GetUserSessionState(v191, v185) + 17280) )
              {
                v192 = ThreadDesktopWindow ? *(_QWORD *)ThreadDesktopWindow : 0LL;
                v193 = *(_QWORD *)(a1 + 464);
                if ( v192 == *(_QWORD *)(v193 + 192)
                  && v295[0] == *(_DWORD *)(v193 + 176)
                  && (v295[0] != 523 || v363.m256i_i16[9] == *(_WORD *)(v193 + 180)) )
                {
                  v194 = *(int *)(*(_QWORD *)(W32GetUserSessionState(v193, v185) + 21040) + 2040LL);
                  rc.left = *(_DWORD *)(*(_QWORD *)(a1 + 464) + 200LL) - (((int)v194 - HIDWORD(v194)) >> 1);
                  v195 = *(int *)(*(_QWORD *)(W32GetUserSessionState((unsigned int)rc.left, HIDWORD(v194)) + 21040)
                                + 2044LL);
                  rc.top = *(_DWORD *)(*(_QWORD *)(a1 + 464) + 204LL) - (((int)v195 - HIDWORD(v195)) >> 1);
                  v196 = *(int *)(*(_QWORD *)(W32GetUserSessionState((unsigned int)rc.top, HIDWORD(v195)) + 21040)
                                + 2040LL);
                  rc.right = *(_DWORD *)(*(_QWORD *)(a1 + 464) + 200LL) + (((int)v196 - HIDWORD(v196)) >> 1);
                  rc.bottom = *(_DWORD *)(*(_QWORD *)(a1 + 464) + 204LL)
                            + *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState((unsigned int)rc.right, HIDWORD(v196))
                                                    + 21040)
                                        + 2044LL)
                            / 2;
                  if ( PtInRect(&rc, *(POINT *)((char *)&v364 + 4)) )
                  {
                    v295[0] += 2;
                    v186 = 2;
                    LODWORD(v324) = 2;
                  }
                }
              }
            }
            goto LABEL_607;
          }
          if ( v295[0] != 514 )
          {
            if ( v295[0] == 516 )
            {
              goto LABEL_593;
            }
            if ( v295[0] != 517 )
            {
              if ( v295[0] == 519 )
              {
                goto LABEL_593;
              }
              if ( v295[0] != 520 )
              {
                if ( v295[0] != 523 )
                {
                  if ( v295[0] != 524 )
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
          v197 = *(_QWORD *)(a1 + 464);
          v198 = *(_DWORD *)(v197 + 556);
          if ( (v198 & 8) != 0 )
          {
            *(_DWORD *)(v197 + 556) = v198 | 4;
          }
          if ( v295[0] - 514 <= 0xA )
          {
            v199 = 1097;
            if ( _bittest(&v199, v295[0] - 514) )
            {
              if ( *(_DWORD *)(*(_QWORD *)(a1 + 464) + 184LL) && (((_DWORD)v369 - 4) & 0xFFFFFFFB) == 0 )
              {
                if ( (_DWORD)v369 == 4 )
                {
                  TouchTimeFromCPLValue = GetTouchTimeFromCPLValue(300LL, 180LL, 5LL, 1LL);
                }
                else
                {
                  TouchTimeFromCPLValue = GetPenDoubleClickTime((unsigned int)v369, v185);
                }
                *(_DWORD *)(*(_QWORD *)(a1 + 464) + 184LL) = DWORD2(v371) + TouchTimeFromCPLValue;
              }
            }
          }
LABEL_617:
          if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)ThreadDesktopWindow + 2) + 464LL) + 172LL) == 1 )
          {
            v295[0] -= 352;
            v304 = (unsigned int)v306;
          }
          v201 = MiPCheckMsgFilter((__int64)NextSysMsg, v295[0], (unsigned int)v307, a5);
          LOBYTE(i) = v299;
          if ( v201 )
          {
            if ( v305 )
            {
              goto LABEL_821;
            }
            if ( v295[0] - 512 > 0xE
              || (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 520), 0, 0) & 0x8000) == 0 )
            {
              if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 520), 0, 0) & 0x100000) != 0 )
              {
                _InterlockedAnd((volatile signed __int32 *)(a1 + 520), 0xFFEFFFFF);
                xxxWindowEvent(0x800Bu, 0LL, -9, 0, 1);
              }
              v372[0] = *(_QWORD *)((char *)&v364 + 4);
              if ( ThreadDesktopWindow )
              {
                v372[1] = *(_QWORD *)ThreadDesktopWindow;
              }
              else
              {
                v372[1] = 0LL;
              }
              LODWORD(v373) = v306;
              *((_QWORD *)&v373 + 1) = *((_QWORD *)&v365 + 1);
              LODWORD(v374) = v363.m256i_i32[4];
              if ( v297 )
              {
                if ( v295[0] != 512 && v295[0] != 160 )
                {
                  v312 = 1;
                  if ( (unsigned int)xxxCallCtfHook(7LL, 0LL, v295[0], (__int128 *)v372) )
                  {
                    goto LABEL_282;
                  }
                }
              }
              v202 = *(__int64 **)(a1 + 496);
              v203 = *v202;
              v204 = (unsigned int)(*(_DWORD *)(a1 + 712) | *(_DWORD *)(*v202 + 16));
              if ( ((*(_WORD *)(a1 + 712) | *(_WORD *)(*v202 + 16)) & 0x100) != 0 )
              {
                v312 = 1;
                if ( xxxCallMouseHook(v295[0], (__int64)v372, v297) )
                {
                  goto LABEL_282;
                }
              }
              if ( (unsigned int)PsGetWin32KFilterSet(v203, v204) == 5 )
              {
                v205 = *((_QWORD *)PtiCurrent() + 64);
                v309 = 0;
                v309 = *(_QWORD *)(v205 + 248) != 0LL;
                if ( v309 )
                {
                  if ( xxxClientCallLocalMouseHooks(v295[0], (__int64)v372, v297) )
                  {
                    goto LABEL_282;
                  }
                }
              }
              if ( (*(_DWORD *)(a1 + 1360) & 0x2000LL) == 0 && ((v306 + 2) & 0xFFFFFFFD) == 0 )
              {
                v206 = 0LL;
                if ( v321 )
                {
                  if ( (unsigned int)IsIndependentInputWindow(ThreadDesktopWindow) )
                  {
                    CompositionInputWindowUIOwner = GetCompositionInputWindowUIOwner(CompositionInputWindowUIOwner);
                  }
                  TopLevelWindow = (const struct tagWND *)GetTopLevelWindow((__int64)CompositionInputWindowUIOwner);
                  v206 = TopLevelWindow;
                  if ( TopLevelWindow )
                  {
                    v206 = CoreWindowProp::GetCompositeAppFrameWindowOrSelf(TopLevelWindow, v209);
                    Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(v360, a1, (__int64)v206);
                    xxxSendTransformableMessageTimeout(v206, 0x20u, 0, 0, 0LL, 1, 1);
                    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v360, v210);
                  }
                }
                if ( !v206 )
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
                  *(__int64 *)((char *)&v380.m256i_i64[1] + 4) = 0xFFFFFFFFLL;
                  v380.m256i_i32[5] = 0;
                  v380.m256i_i64[3] = 0LL;
                  GeneratePointerMessageFromMouse(
                    (struct tagQMSG *)v375,
                    v295[0],
                    NextSysMsg,
                    ThreadDesktopWindow,
                    v297);
                  SetMiPPromotion(*((struct tagTHREADINFO **)ThreadDesktopWindow + 2), *(int *)&v375[24]);
                }
                goto LABEL_282;
              }
              if ( *(struct tagQMSG **)(*(_QWORD *)(a1 + 464) + 104LL) != NextSysMsg )
              {
                goto LABEL_821;
              }
              memset_0(v375, 0, 0x60uLL);
              v212 = *(_OWORD *)v375;
              v213 = *(_OWORD *)&v375[16];
              v214 = *(_OWORD *)&v375[32];
              v215 = v376;
              v324 = v377;
              *(_OWORD *)BugCheckParameter2 = v378;
              v216 = 0;
              v384 = v362;
              v385 = v363;
              v386 = v364;
              v387 = v365;
              v388 = v366;
              v389 = v367;
              v217 = (struct tagTHREADINFO *)v391;
              v390 = *(_OWORD *)v368.m256i_i8;
              v391[0] = *(_OWORD *)&v368.m256i_u64[2];
              v391[1] = v369;
              v391[2] = v370;
              v391[3] = v371;
              if ( NextSysMsg && (unsigned int)IsMiPActive(a1, (__int64)NextSysMsg) )
              {
                v385.m256i_i32[2] = v295[0];
                v385.m256i_i64[2] = v304;
                if ( (*((_DWORD *)NextSysMsg + 25) & 0x400) != 0 )
                {
                  *(__int64 *)((char *)&v380.m256i_i64[1] + 4) = 0xFFFFFFFFLL;
                  v380.m256i_i32[5] = 0;
                  v380.m256i_i64[3] = 0LL;
                  if ( ShouldGenerateMipMessage(v217, v211, ThreadDesktopWindow) )
                  {
                    v218 = *(_QWORD *)(a1 + 1536);
                    if ( v218 && (*(_DWORD *)v218 & 1) != 0 )
                    {
                      v212 = *(_OWORD *)(v218 + 24);
                      v213 = *(_OWORD *)(v218 + 40);
                      v214 = *(_OWORD *)(v218 + 56);
                      v215 = *(_OWORD *)(v218 + 72);
                      v324 = *(_OWORD *)(v218 + 88);
                      *(_OWORD *)BugCheckParameter2 = *(_OWORD *)(v218 + 104);
                      v216 = 1;
                    }
                    if ( (unsigned int)GeneratePointerMessageFromMouse(
                                         (struct tagQMSG *)v375,
                                         v295[0],
                                         NextSysMsg,
                                         ThreadDesktopWindow,
                                         v297) )
                    {
                      v362 = *(_OWORD *)v375;
                      v363 = *(__m256i *)&v375[16];
                      v364 = v376;
                      v365 = v377;
                      v366 = v378;
                      v367 = v379;
                      v217 = (struct tagTHREADINFO *)&v368.m256i_u64[2];
                      v368 = v380;
                      v369 = v381;
                      v370 = v382;
                      v371 = v383;
                      v311 = 1;
                      v219 = *(_DWORD *)&v375[24];
                      if ( *(_DWORD *)&v375[24] == 582 && IsMiPEnabledForWindow((__int64)ThreadDesktopWindow) )
                      {
                        if ( v217 )
                        {
                          v217 = *(struct tagTHREADINFO **)ThreadDesktopWindow;
                        }
                        else
                        {
                          v217 = 0LL;
                        }
                        *(_QWORD *)(*(_QWORD *)(a1 + 464) + 592LL) = v217;
                      }
                      else if ( ((v219 - 579) & 0xFFFFFFFB) == 0 )
                      {
                        *(_QWORD *)(*(_QWORD *)(a1 + 464) + 592LL) = 0LL;
                      }
                    }
                  }
                  if ( v297 )
                  {
                    *((_DWORD *)NextSysMsg + 25) &= ~0x400u;
                    goto LABEL_681;
                  }
LABEL_720:
                  v110 = v311;
                  goto LABEL_721;
                }
                if ( !v297 )
                {
                  goto LABEL_720;
                }
                if ( (unsigned int)IsMiPMouseMessage(*((unsigned int *)NextSysMsg + 6)) )
                {
                  if ( (unsigned int)IsGenuineMouseInput((__int64)NextSysMsg + 144) )
                  {
                    v220 = *(unsigned int **)(a1 + 1536);
                    if ( v220 )
                    {
                      v217 = (struct tagTHREADINFO *)*v220;
                      if ( ((unsigned __int8)v217 & 2) == 0 && ((unsigned __int8)v217 & 4) == 0 )
                      {
                        goto LABEL_678;
                      }
                    }
                  }
                  v221 = *(_DWORD **)(a1 + 1536);
                  if ( v221 )
                  {
                    *v221 &= ~2u;
                  }
                }
              }
LABEL_681:
              if ( !v297 )
              {
                goto LABEL_720;
              }
              v222 = W32GetUserSessionState(v217, v211);
              if ( (v385.m256i_i32[2] == 512 || v385.m256i_i32[2] == 160)
                && (ThreadDesktopWindow ? (v223 = *(_QWORD *)ThreadDesktopWindow) : (v223 = 0LL),
                    v223 != *(_QWORD *)(v222 + 17352) && (unsigned int)IsGenuineMouseInput((__int64)NextSysMsg + 144)) )
              {
                v224 = HMValidateHandleNoSecure(*(_QWORD *)(v222 + 17352), 1);
                v225 = (struct tagWND *)v224;
                if ( v224
                  && (unsigned int)IsMiPActive(*(_QWORD *)(v224 + 16), 0LL)
                  && (GetMiPWindowFlags(v225, v226) & 1) == 0 )
                {
                  v227 = (struct tagQ **)*((_QWORD *)v225 + 2);
                  if ( v227 == (struct tagQ **)a1 )
                  {
                    v228 = *(_QWORD *)(a1 + 1536);
                    v229 = *(_OWORD *)(v228 + 24);
                    v230 = *(_OWORD *)(v228 + 40);
                    v231 = *(_OWORD *)(v228 + 56);
                    v232 = *(_OWORD *)(v228 + 72);
                    v233 = *(_OWORD *)(v228 + 88);
                    v234 = *(_OWORD *)(v228 + 104);
                    if ( v216 )
                    {
                      *(_OWORD *)(v228 + 24) = v212;
                      *(_OWORD *)(v228 + 40) = v213;
                      *(_OWORD *)(v228 + 56) = v214;
                      *(_OWORD *)(v228 + 72) = v215;
                      *(_OWORD *)(v228 + 88) = v324;
                      *(_OWORD *)(v228 + 104) = *(_OWORD *)BugCheckParameter2;
                    }
                    memset(&v375[24], 0, 24);
                    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v361, (__int64)v225);
                    FindTimer((__int64)v225, 65523LL, 2u, 1, 0LL);
                    if ( IsMiPEnabledForWindow((__int64)v225) )
                    {
                      xxxSendTransformableMessageTimeout(v236, 0x24Au, 0, 0, 0LL, 1, 0);
                    }
                    if ( v216 )
                    {
                      v237 = *(_QWORD *)(a1 + 1536);
                      *(_OWORD *)(v237 + 24) = v229;
                      *(_OWORD *)(v237 + 40) = v230;
                      *(_OWORD *)(v237 + 56) = v231;
                      *(_OWORD *)(v237 + 72) = v232;
                      *(_OWORD *)(v237 + 88) = v233;
                      *(_OWORD *)(v237 + 104) = v234;
                    }
                    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v361, v235);
                    NextSysMsg = v316;
                  }
                  else
                  {
                    PostEventMessageEx((struct tagTHREADINFO *)v227, v227[58], 0x15u, v225, 0, 0LL, 0LL, 0LL);
                  }
                }
                v238 = v311;
                if ( v311 )
                {
                  if ( ThreadDesktopWindow )
                  {
                    v239 = *(_QWORD *)ThreadDesktopWindow;
                  }
                  else
                  {
                    v239 = 0LL;
                  }
                  *(_QWORD *)(v222 + 17352) = v239;
                }
                else
                {
                  *(_QWORD *)(v222 + 17352) = 0LL;
                }
              }
              else
              {
                v238 = v311;
              }
              if ( !(_DWORD)v238 )
              {
                v240 = v186 - 1;
                if ( v240 )
                {
                  if ( v240 == 1 )
                  {
                    *(_DWORD *)(*(_QWORD *)(a1 + 464) + 184LL) = 0;
                  }
                }
                else
                {
                  *(_DWORD *)(*(_QWORD *)(a1 + 464) + 176LL) = v363.m256i_i32[2];
                  v241 = (unsigned __int64)v363.m256i_i64[2] >> 16;
                  *(_WORD *)(*(_QWORD *)(a1 + 464) + 180LL) = v363.m256i_i16[9];
                  v242 = W32GetUserSessionState(v241, v238);
                  *(_DWORD *)(*(_QWORD *)(a1 + 464) + 184LL) = v364 + *(_DWORD *)(v242 + 15728);
                  if ( ThreadDesktopWindow )
                  {
                    v243 = *(_QWORD *)ThreadDesktopWindow;
                  }
                  else
                  {
                    v243 = 0LL;
                  }
                  *(_QWORD *)(*(_QWORD *)(a1 + 464) + 192LL) = v243;
                  *(_QWORD *)(*(_QWORD *)(a1 + 464) + 200LL) = *(_QWORD *)((char *)&v364 + 4);
                }
              }
              v244 = (const struct tagQMSG *)&v384;
              v110 = v311;
              if ( !v311 )
              {
                v244 = (const struct tagQMSG *)&v362;
              }
              if ( (unsigned int)xxxMouseActivate((struct tagTHREADINFO *)a1, (__int64)ThreadDesktopWindow, v244, v306) == 1 )
              {
                v14 = 1;
                goto LABEL_282;
              }
LABEL_721:
              v14 = 1;
              if ( v297 )
              {
                xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v362, 1);
                if ( v297 )
                {
                  if ( v312 && ((*(_BYTE *)(a1 + 712) | *(_BYTE *)(**(_QWORD **)(a1 + 496) + 16LL)) & 0x40) != 0 )
                  {
                    xxxCallHook(6LL, v295[0], (__int64)v372, 5);
                  }
                }
              }
              v312 = 0;
              v303 = (void *)((LOWORD(pt.y) << 16) | LOWORD(pt.x));
              if ( v295[0] >= 0x200 )
              {
                v304 = (unsigned int)GetMouseKeyFlags(*(_QWORD *)(a1 + 464));
              }
              if ( (v295[0] - 171 <= 2 || v295[0] - 523 <= 2) && !v110 )
              {
                v304 |= v363.m256i_u64[2];
              }
              v245 = *(_QWORD *)(a1 + 640);
              if ( v306 == 5
                && v297
                && v245
                && (*(_DWORD *)(v245 + 8) & 0x100) != 0
                && *(_QWORD *)v245
                && (**(_DWORD **)v245 & 1) != 0 )
              {
                MenuStateOwnerLockxxxUnlock::MenuStateOwnerLockxxxUnlock(
                  (MenuStateOwnerLockxxxUnlock *)v339,
                  *(struct tagTHREADINFO ***)(a1 + 640));
                if ( (unsigned int)xxxCallHandleMenuMessages(
                                     v245,
                                     (__int64 *)ThreadDesktopWindow,
                                     v295[0],
                                     v304,
                                     (unsigned __int64)v303) )
                {
                  MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)v339);
                  goto LABEL_26;
                }
                MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)v339);
              }
              if ( !v110 )
              {
                goto LABEL_350;
              }
              v111 = v307;
LABEL_743:
              LODWORD(v44) = v363.m256i_i32[2];
              goto LABEL_744;
            }
          }
        }
        break;
    }
  }
  v304 = 0LL;
  v303 = (void *)v363.m256i_i64[3];
  if ( !ThreadDesktopWindow || (v108 = *((_QWORD *)ThreadDesktopWindow + 2), v108 == a1) )
  {
    if ( !(unsigned int)MiPCheckMsgFilter((__int64)NextSysMsg, v295[0], (unsigned int)v307, a5) )
    {
      goto LABEL_821;
    }
LABEL_407:
    if ( v297 )
    {
      xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v362, 1);
    }
    goto LABEL_350;
  }
  if ( *(_QWORD *)(v108 + 464) != *(_QWORD *)(a1 + 464) )
  {
    goto LABEL_282;
  }
  if ( !v318 )
  {
    v318 = *((_QWORD *)ThreadDesktopWindow + 2);
    v109 = v352;
    goto LABEL_405;
  }
LABEL_821:
  *(_QWORD *)(*(_QWORD *)(a1 + 464) + 96LL) = 0LL;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
    || (v278 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v278 = 0;
  }
  v279 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v278 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v280 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
    WPP_RECORDER_AND_TRACE_SF_qqq(
      WPP_GLOBAL_Control->Logger,
      v278,
      v279,
      *(void **)(v280 + 70528),
      4u,
      v294,
      0x25u,
      (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids);
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 464) + 88LL) = 0LL;
  **(_DWORD **)(a1 + 480) &= ~1u;
  v281 = v318;
  v282 = (__int64)v323;
  v283 = (__int64)v325;
  v284 = v319;
  if ( v327 )
  {
    SetWakeBit((__int64)v327, 16385LL);
    ClearWakeBit((struct tagTHREADINFO *)a1, 16385, 0);
  }
  else if ( !v318 && !v323 && !v325 && !v319 )
  {
    ClearWakeBit((struct tagTHREADINFO *)a1, 31751, (_DWORD)v327 + 1);
    goto LABEL_846;
  }
  if ( v281 )
  {
    SetWakeBit(v281, 16390LL);
    ClearWakeBit((struct tagTHREADINFO *)a1, 16390, 0);
  }
  if ( v283 )
  {
    SetWakeBit(v283, 17408LL);
    ClearWakeBit((struct tagTHREADINFO *)a1, 17408, 0);
  }
  if ( v284 )
  {
    SetWakeBit(v284, 20480LL);
    ClearWakeBit((struct tagTHREADINFO *)a1, 20480, 0);
  }
  if ( v282 )
  {
    SetWakeBit(v282, 8256LL);
    ClearWakeBit((struct tagTHREADINFO *)a1, 0x2000, 0);
  }
  v285 = v340;
  if ( v340 )
  {
    LogInputQueueWakeTransfer(a1, v340, v341);
  }
LABEL_846:
  CManageInScanSysQueueBit::~CManageInScanSysQueueBit((CManageInScanSysQueueBit *)v310, v285);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v331, v286);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v350, v287);
  Win32RawLockedW32Thread::~Win32RawLockedW32Thread(v354, v288);
  Win32RawLockedW32Thread::~Win32RawLockedW32Thread(v355, v289);
  Win32RawLockedW32Thread::~Win32RawLockedW32Thread(v356, v290);
  Win32RawLockedW32Thread::~Win32RawLockedW32Thread(v357, v291);
  Win32RawLockedW32Thread::~Win32RawLockedW32Thread(v352, v292);
  Win32RawLockedW32Thread::~Win32RawLockedW32Thread(v353, v293);
  return 0LL;
}
