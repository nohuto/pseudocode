/*
 * XREFs of xxxCreateWindowEx
 * Callers:
 *     ?xxxCreateDefaultImeWindow@@YAPEAUtagWND@@PEAU1@GPEAX@Z
 *     ?xxxCreateWindowStation@@YAJPEAU_OBJECT_ATTRIBUTES@@DKPEAXKKPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGIW4tagWINDOWSTATIONFLAGS@@KPEAPEAUHWINSTA__@@@Z
 *     NtUserCreateWindowEx
 *     xxxAddShadow
 *     xxxCreateDesktopEx
 *     xxxCsDdeInitialize
 *     xxxMNOpenHierarchy
 *     xxxTrackPopupMenuEx
 * Callees:
 *     ??$?0VSharedUserObjPointerFieldspwndParent@tagWND@@@?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@PEAUtagTHREADINFO@@AEAV?$SharedUserObjPointerFieldspwndParent@UtagWND@@@tagWND@@@Z
 *     ??$?0VSmartObjStackRef@@@?$Win32HMThreadLock@UtagMENU@@@@QEAA@AEAV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagMENU@@$0A@$00@@QEAAPEAUtagMENU@@XZ
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$SmartObjStackRef@UtagCLS@@@@QEAA@XZ
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@AEBV0@@Z
 *     ??0?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0CDwmWindowNotifyBatch@@QEAA@PEAUtagWND@@@Z
 *     ??1?$SmartObjStackRef@UtagCLS@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??1CDwmWindowNotifyBatch@@QEAA@XZ
 *     ??4?$SharedMixedObjectPointerFieldpcls@UtagCLS@@@tagWND@@QEAAPEAUtagCLS@@PEAU2@@Z
 *     ??4?$SmartObjStackRefBase@UtagCLS@@@@IEAAAEAV0@QEAUtagCLS@@@Z
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?_MonitorFromWindowInternal@@YAPEAUtagMONITOR@@PEAUtagWND@@KH@Z
 *     ?ChangeRole@CoreWindowProp@@KAJPEAUtagWND@@W4COREWINDOWROLE@@_N@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?DwmWindowCreate@@YAXPEAUtagWND@@PEBU1@PEBUtagRECT@@@Z
 *     ?GetClientExtraBytesTotalSize@@YAHPEBUtagWND@@@Z
 *     ?GetCompositeAppFrameWindowOrSelf@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?getStrName@ProtectedLargeUnicodeStringWNDstrName@tagWND@@QEBAPEAU_LARGE_UNICODE_STRING@@AEAU3@@Z
 *     ?GetWindowCloakStateComponentUIAware@@YA?AW4CloakState@@PEBUtagWND@@@Z
 *     ?IsChildWindowDpiIsolationEnabled@@YA_NPEAUtagWND@@0@Z
 *     ?IsComponent@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?IsDpiBoundaryBetweenWindows@@YA_NPEBUtagWND@@0@Z
 *     ?IsInsideUserApiHook@@YAHXZ
 *     ?IsValidBandForProcess@@YA_NPEBUtagPROCESSINFO@@W4ZBID@@PEAUtagWND@@@Z
 *     ?LockPointer@@YA?AU_LOCKASSIGNPAIR@@PEAV?$SharedUserObjPointerFieldspwndLastActive@UtagWND@@@tagWND@@PEAU_HEAD@@@Z
 *     ?LockPointer@@YA?AU_LOCKASSIGNPAIR@@PEAV?$SharedUserObjPointerFieldspwndOwner@UtagWND@@@tagWND@@PEAU_HEAD@@@Z
 *     ?LockPointer@@YA?AU_LOCKASSIGNPAIR@@PEAV?$SharedUserObjPointerFieldspwndParent@UtagWND@@@tagWND@@PEAU_HEAD@@@Z
 *     ?LockWndMenuWorker@@YAPEAXPEAUtagWND@@_NAEBV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?SetMinimize@@YAXPEAUtagWND@@W4MinimizeCommand@@@Z
 *     ?SetVisible@@YA_NPEAUtagWND@@W4SetVisibleOptions@@@Z
 *     ?ShouldUseLogPixelsForWindowMetrics@@YA_NPEAUtagWND@@@Z
 *     ?TraceChildWindowDpiTelemetry@@YAXPEAUtagWND@@0W4_CHILD_WINDOW_DPI_TELEMETRY@@@Z
 *     ?TraceLoggingCreateWindowFailed@@YAXI_K@Z
 *     ?UpdateWindowMonitorAndDpiInfoHelper@@YAXPEAUtagWND@@PEAUtagMONITOR@@@Z
 *     ?UserModeSupportsPartitionedExtraBytes@NonClient@Scrollbar@@YA_NXZ
 *     ?UserModeSupportsUserModeScrollBars@NonClient@Scrollbar@@YA_NXZ
 *     ?WantImeWindow@@YAHPEAUtagWND@@0@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxConsiderPreferredDpiChange@@YAXPEAUtagWND@@@Z
 *     ?xxxCreateDefaultImeWindow@@YAPEAUtagWND@@PEAU1@GPEAX@Z
 *     ?xxxForceUpdateProcessDpiAwarenessContext@@YAXPEAUtagWND@@K@Z
 *     ?xxxFreeWindow@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     ?xxxMinMaximize@@YAXPEAUtagWND@@IW4MinMaxOptions@@@Z
 *     ?xxxRemoveDeleteMenuHelper@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@IKH@Z
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     ?xxxUpdateInputHangInfo@@YAXPEAUtagWND@@W4INPUTHANGTIME@@@Z
 *     ?zzzSetWindowCompositionCloak@@YAJPEAUtagWND@@W4CloakState@@@Z
 *     __security_check_cookie
 *     _DestroyMenu
 *     _GetDesktopWindow
 *     _IsTopLevelWindow
 *     _MonitorFromRect
 *     CalcForegroundInsertAfter
 *     CalcWindowFullScreen
 *     CheckFullScreen
 *     CheckGrantedAccess
 *     ClassLock
 *     ClassUnlock
 *     ConstrainWindowSIZERECT
 *     DereferenceClass
 *     DirtyVisRgnTrackers
 *     DwmAsyncChildStyleChange
 *     DwmAsyncOwnerChange
 *     DwmChildRectChange
 *     Feature_Scoobe_ShellHost__private_IsEnabledDeviceUsageNoInline
 *     Feature_UserModeNonClientScrollBars2__private_IsEnabledDeviceUsageNoInline
 *     GetAppCompatFlags
 *     GetAppCompatFlags2
 *     GetClassPtr
 *     GETCLIENTWNDINFO
 *     GetInheritedMonitor
 *     GetMessageWindow
 *     GetMonitorRect
 *     GetNonChildAncestor
 *     GetRedirectionBitmap
 *     GetStyleWindow
 *     GetThreadDesktopWindow
 *     GetTopMostInsertAfter
 *     HasMessageRootWindow
 *     IsDesktopWindow
 *     IsImmersiveAppIORestricted
 *     IsTopLevelParent
 *     IsValidBand
 *     IsWindowBeingDestroyed
 *     LinkWindow
 *     LogicalToPhysicalInPlaceRectWithSubpixel
 *     MapClientNeuterToClientPfn
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     NeedsWindowEdge
 *     PhysicalToLogicalInPlaceRectWithSubpixel
 *     PWInsertAfter
 *     RecreateRedirectionBitmap
 *     RECTFromSIZERECT
 *     ReferenceClass
 *     RegisterDefaultClass
 *     RegisterIconTitleClass
 *     RtlInitLargeAnsiString
 *     RtlInitUnicodeStringOrId
 *     SetLastNtError
 *     SetOrClrWF
 *     SetRedirectedWindow
 *     SetTiledRect
 *     SetWindowSubtreeCoreWindowStatus
 *     UnlinkWindow
 *     UpdateTopLevelWindowDPITransform
 *     UserGetLastError
 *     UserSetLastError
 *     ValidateNewParent
 *     ValidateOwnerDepth
 *     ValidateParentDepth
 *     xxxAdjustSize
 *     xxxClientAllocWindowClassExtraBytes
 *     xxxClientLoadMenu
 *     xxxCreateClassSmIcon
 *     xxxDestroyWindow
 *     xxxGetSystemMenu
 *     xxxInheritWindowMonitor
 *     xxxLoadUserApiHook
 *     xxxSendSizeMessage
 *     xxxSendTransformableMessageTimeout
 *     xxxSetLayeredWindow
 *     xxxWindowEvent
 *     zzzAttachThreadInput
 *     zzzLockDisplayAreaAndInvalidateDCCache
 */

__int64 __fastcall xxxCreateWindowEx(
        int a1,
        wchar_t *a2,
        __int64 a3,
        __int128 *a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        struct tagWND *a10,
        __int64 **a11,
        int a12,
        void *a13,
        __int64 a14,
        int a15,
        unsigned __int16 a16,
        char a17,
        __int64 a18)
{
  int v19; // edi
  struct tagWND *v20; // r13
  struct tagTHREADINFO *v21; // r12
  int v22; // r14d
  __int64 v23; // rdx
  int v24; // eax
  __int64 v25; // rbx
  char v26; // al
  __int64 v27; // rcx
  int v28; // eax
  __int64 v29; // rax
  int v30; // ecx
  int v31; // ecx
  __int64 v32; // rdx
  __int64 v33; // rdx
  __int64 v34; // rdx
  __int64 v36; // rcx
  char v37; // al
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // r14
  __int64 CurrentProcessWin32Process; // rax
  __int64 v42; // rdx
  int v43; // eax
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 UserSessionState; // rax
  __int64 v47; // r10
  unsigned __int16 v48; // r9
  __int64 *ClassPtr; // rax
  __int64 v50; // rdx
  __int64 v51; // r8
  int v52; // r10d
  unsigned int v53; // r10d
  struct tagWND *v54; // rax
  __int64 v55; // r14
  __int64 v56; // rax
  __int64 v57; // rdx
  struct tagWND *v58; // rbx
  struct tagTHREADINFO *v59; // rax
  __int64 v60; // rcx
  struct tagWND *v61; // rdx
  int v62; // ebx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v64; // rax
  __int64 v65; // rdx
  __int64 v66; // rdx
  int v67; // ecx
  wchar_t *v68; // rcx
  __int64 v69; // rdx
  __int16 v70; // bx
  __int64 *v71; // rcx
  __int64 v72; // rcx
  __int64 v73; // r8
  int v74; // eax
  __int64 v75; // rdx
  int v76; // r8d
  int v77; // r9d
  int v78; // r11d
  struct _HEAD *v79; // rax
  struct tagWND *v80; // r12
  int v81; // edx
  bool v82; // al
  int v83; // eax
  int v84; // ecx
  int v85; // edx
  int v86; // eax
  struct tagMONITOR *InheritedMonitor; // rbx
  __int16 v88; // di
  _DWORD *v89; // rax
  __int64 MessageWindow; // rax
  const struct tagWND *ThreadDesktopWindow; // rdx
  int v92; // r9d
  struct tagWND *v93; // rdx
  int v94; // ecx
  unsigned __int16 v95; // r8
  __int64 v96; // rcx
  __int64 v97; // rdx
  char v98; // r12
  __int64 v99; // rcx
  __int64 v100; // rax
  int v101; // r13d
  __int64 v102; // rdx
  __int64 v103; // rdx
  __int64 v104; // rcx
  __int64 v105; // rdx
  Scrollbar::NonClient *v106; // rcx
  Scrollbar::NonClient *v107; // rcx
  bool v108; // al
  __int64 v109; // rdx
  int v110; // r8d
  unsigned int v111; // ecx
  unsigned int ClientExtraBytesTotalSize; // eax
  __int64 v113; // rdx
  __int64 v114; // rcx
  volatile void *v115; // rdi
  __int64 v116; // rax
  __int64 v117; // rdx
  _QWORD *v118; // rdx
  __int64 v119; // rcx
  int v120; // ebx
  __int64 v121; // rcx
  __int64 v122; // rdx
  __int64 v123; // rdx
  __int64 v124; // rcx
  __int64 v125; // rdx
  __int64 v126; // rcx
  __int64 v127; // rdx
  __int64 v128; // rcx
  __int64 v129; // rdx
  __int64 v130; // rcx
  __int64 v131; // rdx
  __int64 v132; // rcx
  __int64 v133; // rdx
  __int64 v134; // rcx
  __int64 v135; // rdx
  __int64 v136; // rcx
  __int64 v137; // rdx
  __int64 v138; // rcx
  __int16 v139; // bx
  int v140; // ebx
  char v141; // di
  __int64 v142; // rdx
  int v143; // eax
  __int64 v144; // rdx
  __int64 v145; // rcx
  __int64 v146; // rcx
  int v147; // edi
  int v148; // eax
  int v149; // r8d
  int v150; // r9d
  __int64 v151; // rdx
  __int64 v152; // rcx
  struct tagMONITOR *v153; // rax
  __int64 v154; // rbx
  int v155; // edx
  __int16 v156; // ax
  int v157; // eax
  __m128i *MonitorRect; // rax
  __int64 v159; // rdx
  int v160; // r8d
  int v161; // ecx
  __int64 v162; // rcx
  int v163; // eax
  __int64 v164; // rcx
  char v165; // cl
  struct tagWND *v166; // rcx
  unsigned __int8 *Menu; // rax
  __int64 v168; // rcx
  struct _HEAD *v169; // rcx
  struct _HEAD *v170; // rcx
  char v171; // bl
  int v172; // eax
  __int64 v173; // rcx
  const struct tagWND *NonChildAncestor; // rbx
  __int64 v175; // rdx
  __int64 v176; // rdi
  __int64 v177; // rdx
  __int64 v178; // rcx
  struct tagTHREADINFO *v179; // rdx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v181; // rdx
  int v182; // ecx
  __int64 KernelEvent; // rax
  int v184; // eax
  int v185; // edx
  __int64 v186; // rdx
  __int64 v187; // rbx
  unsigned int v188; // eax
  NTSTATUS v189; // eax
  ULONG v190; // eax
  __int64 v191; // rdx
  __int64 v192; // rcx
  struct tagWND *v193; // rax
  __int64 v194; // rax
  struct tagWND *v195; // r9
  __int64 v196; // rcx
  int v197; // eax
  int v198; // eax
  __int64 v199; // rax
  struct tagMONITOR *v200; // rbx
  __int64 v201; // rcx
  __int64 v202; // rdx
  __int64 v203; // rcx
  __int64 v204; // r8
  __int64 v205; // rcx
  int v206; // ebx
  __int64 v207; // rdx
  __int64 v208; // rcx
  __int64 v209; // r8
  __int64 v210; // rcx
  int v211; // ebx
  struct tagWND *v212; // rcx
  struct tagTHREADINFO *v213; // rdx
  __int64 v214; // rdx
  __int64 v215; // rcx
  struct _HEAD *SystemMenu; // rax
  __int64 v217; // rdx
  __int64 *v218; // rbx
  struct tagWND *DefaultImeWindow; // rax
  __int64 v220; // rdx
  int v221; // ecx
  __int64 v222; // rdx
  __int64 v223; // rdx
  __int64 v224; // rax
  unsigned __int64 CompositeAppFrameWindowOrSelf; // rbx
  __int64 v226; // rax
  __int64 v227; // rdx
  int v228; // ebx
  __int64 v229; // rcx
  int v230; // eax
  const struct tagWND *v231; // rax
  _QWORD *TopMostInsertAfter; // rax
  __int64 v233; // r9
  int v234; // edx
  int v235; // r8d
  __int64 v236; // rdx
  __int64 v237; // rcx
  int v238; // ebx
  __int64 v239; // rdi
  void *v240; // rax
  __int64 v241; // rdx
  __int64 v242; // rdx
  __int64 v243; // rcx
  __int64 *v244; // rdi
  __int64 v245; // rdi
  __int64 v246; // rbx
  void *v247; // rax
  __int64 v248; // rdx
  __int64 v249; // rcx
  int v250; // ebx
  char v251; // cl
  unsigned int v252; // edx
  __int64 v253; // rcx
  __int64 v254; // rbx
  __int64 v255; // rdx
  __int64 v256; // rdx
  __int64 v257; // rcx
  __int64 v258; // rax
  __int64 v259; // rdx
  __int64 v260; // rcx
  __int64 v261; // rdx
  __int64 v262; // rax
  __int64 v263; // rdx
  __int64 v264; // rbx
  __int64 v265; // rdx
  __int64 v266; // rdx
  __int64 v267; // rdx
  unsigned int v268; // [rsp+50h] [rbp-2D8h]
  __int16 Atom; // [rsp+54h] [rbp-2D4h]
  int v270; // [rsp+58h] [rbp-2D0h]
  int v271; // [rsp+58h] [rbp-2D0h]
  int v272; // [rsp+5Ch] [rbp-2CCh]
  int v273; // [rsp+60h] [rbp-2C8h]
  __int16 v274; // [rsp+64h] [rbp-2C4h]
  int v275; // [rsp+64h] [rbp-2C4h]
  __int64 v276; // [rsp+70h] [rbp-2B8h]
  int v277; // [rsp+7Ch] [rbp-2ACh]
  int v278; // [rsp+7Ch] [rbp-2ACh]
  __int64 v279[2]; // [rsp+80h] [rbp-2A8h] BYREF
  int v280; // [rsp+90h] [rbp-298h]
  int v281; // [rsp+94h] [rbp-294h]
  int v282; // [rsp+98h] [rbp-290h]
  ULONG_PTR v283[2]; // [rsp+A0h] [rbp-288h] BYREF
  wchar_t *Str1; // [rsp+B0h] [rbp-278h]
  int WindowCloakStateComponentUIAware; // [rsp+B8h] [rbp-270h]
  int v286; // [rsp+BCh] [rbp-26Ch]
  int v287; // [rsp+C0h] [rbp-268h]
  int v288; // [rsp+C4h] [rbp-264h]
  unsigned int v289; // [rsp+C8h] [rbp-260h]
  __int64 *v290[2]; // [rsp+D0h] [rbp-258h] BYREF
  struct _HEAD *v291; // [rsp+E0h] [rbp-248h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+F0h] [rbp-238h] BYREF
  int v293; // [rsp+100h] [rbp-228h]
  int v294; // [rsp+104h] [rbp-224h]
  int v295; // [rsp+108h] [rbp-220h]
  __int64 v296; // [rsp+110h] [rbp-218h]
  void *v297; // [rsp+118h] [rbp-210h]
  ULONG_PTR v298[2]; // [rsp+120h] [rbp-208h] BYREF
  struct tagWND *v299; // [rsp+130h] [rbp-1F8h]
  __int64 ProcessPeb; // [rsp+138h] [rbp-1F0h]
  int v301; // [rsp+140h] [rbp-1E8h]
  __int64 v302; // [rsp+148h] [rbp-1E0h] BYREF
  __int64 v303; // [rsp+150h] [rbp-1D8h]
  int v304; // [rsp+15Ch] [rbp-1CCh]
  __int64 *v305; // [rsp+160h] [rbp-1C8h]
  struct tagWND *v306; // [rsp+168h] [rbp-1C0h]
  __int128 v307; // [rsp+170h] [rbp-1B8h] BYREF
  __int128 *v308; // [rsp+188h] [rbp-1A0h]
  int v309; // [rsp+1A0h] [rbp-188h]
  int v310; // [rsp+1A4h] [rbp-184h]
  int v311; // [rsp+1B8h] [rbp-170h]
  wchar_t *v312; // [rsp+1C0h] [rbp-168h]
  __int128 *v313; // [rsp+1C8h] [rbp-160h]
  ULONG_PTR v314[3]; // [rsp+1D8h] [rbp-150h] BYREF
  _QWORD v315[2]; // [rsp+1F0h] [rbp-138h] BYREF
  struct _HEAD *v316; // [rsp+200h] [rbp-128h]
  __int64 v317; // [rsp+208h] [rbp-120h]
  int v318; // [rsp+210h] [rbp-118h]
  int v319; // [rsp+214h] [rbp-114h]
  int v320; // [rsp+218h] [rbp-110h]
  int v321; // [rsp+21Ch] [rbp-10Ch]
  int v322; // [rsp+220h] [rbp-108h]
  __int64 v323; // [rsp+228h] [rbp-100h]
  wchar_t *v324; // [rsp+230h] [rbp-F8h]
  unsigned int v325; // [rsp+238h] [rbp-F0h]
  __int128 v326; // [rsp+240h] [rbp-E8h]
  __int128 v327; // [rsp+250h] [rbp-D8h] BYREF
  int v328; // [rsp+260h] [rbp-C8h]
  __int128 v329; // [rsp+268h] [rbp-C0h] BYREF
  __int64 v330; // [rsp+278h] [rbp-B0h]
  __int64 v331[3]; // [rsp+280h] [rbp-A8h] BYREF
  _BYTE v332[40]; // [rsp+298h] [rbp-90h] BYREF
  __int128 v333; // [rsp+2C0h] [rbp-68h] BYREF
  __int128 v334; // [rsp+2D0h] [rbp-58h] BYREF

  v313 = a4;
  v312 = a2;
  v287 = a1;
  v19 = a15;
  v268 = a1;
  v282 = a1;
  Str1 = a2;
  v308 = a4;
  v20 = a10;
  v296 = (__int64)a10;
  v297 = a13;
  ProcessPeb = a14;
  v294 = 0;
  v301 = 0;
  v293 = 0;
  v288 = 0;
  SmartObjStackRef<tagCLS>::SmartObjStackRef<tagCLS>(v279, (__int64)a2);
  v334 = 0LL;
  v333 = 0LL;
  v289 = 5;
  v304 = 5;
  v305 = 0LL;
  memset_0(v315, 0, 0x70uLL);
  v21 = PtiCurrent();
  v276 = (__int64)v21;
  Win32HMOptionalThreadLockAlways<tagMENU>::Win32HMOptionalThreadLockAlways<tagMENU>(v298);
  v329 = 0LL;
  v330 = 0LL;
  v295 = 0;
  v277 = *(_DWORD *)(*((_QWORD *)v21 + 57) + 12LL) & 0x2000;
  WindowCloakStateComponentUIAware = 0;
  v22 = 0;
  v270 = 0;
  v307 = 0LL;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v290, a11);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v302, v23);
  if ( (*(_DWORD *)(*((_QWORD *)v21 + 57) + 12LL) & 0x10000000) == 0 && !(unsigned int)RegisterIconTitleClass() )
  {
    goto LABEL_30;
  }
  if ( a1 < 0 )
  {
    v268 = a1 & 0x7FFFFFFF;
    v282 = a1 & 0x7FFFFFFF;
  }
  v24 = 800;
  if ( a1 >= 0 )
  {
    LOWORD(v24) = 0;
  }
  v286 = v24;
  v25 = *((_QWORD *)v21 + 61);
  v331[0] = v25;
  v283[0] = v25;
  if ( a10 )
  {
    if ( *((_QWORD *)a10 + 3) != v25 )
    {
      goto LABEL_30;
    }
  }
  v26 = a17;
  if ( (a17 & 1) != 0 )
  {
    if ( (unsigned int)IsDesktopApp(*((_QWORD *)v21 + 57)) )
    {
LABEL_42:
      v31 = 5;
      goto LABEL_31;
    }
    v22 = 1;
    v270 = 1;
    v26 = a17;
  }
  if ( (v26 & 2) != 0 && !(unsigned int)IsImmersiveBroker(*((_QWORD *)v21 + 57)) )
  {
    goto LABEL_42;
  }
  if ( a15 )
  {
    if ( !(unsigned int)IsValidBand(a15) )
    {
      goto LABEL_30;
    }
    if ( a15 == 15 )
    {
      goto LABEL_30;
    }
    v27 = *(_QWORD *)(*((_QWORD *)v21 + 57) + 808LL);
    if ( (v27 & 0x30) == 0x10 && (v27 & 0x200) == 0 && a15 == 1 && !v22 && !(unsigned int)HasMessageRootWindow(a10) )
    {
      goto LABEL_30;
    }
  }
  v274 = HIWORD(a5) & 0xC000;
  v311 = (HIWORD(a5) & 0xC000) == 0x4000;
  if ( (HIWORD(a5) & 0xC000) != 0x4000 )
  {
    if ( (unsigned int)ShouldSetNoOwner(*((_QWORD *)v21 + 57), (__int64)a10) )
    {
      v20 = 0LL;
    }
    v296 = (__int64)v20;
  }
  v299 = v20;
  if ( v20 )
  {
    LOBYTE(v28) = IsDesktopWindow((__int64)v20);
    if ( !v28 )
    {
      v29 = *((_QWORD *)v20 + 5);
      v270 = *(_BYTE *)(v29 + 232) & 0x40;
      v30 = *(_DWORD *)(v29 + 236);
      if ( a15 )
      {
        if ( a15 != v30 )
        {
LABEL_30:
          v31 = 87;
          goto LABEL_31;
        }
        goto LABEL_41;
      }
LABEL_39:
      v19 = v30;
      goto LABEL_41;
    }
  }
  if ( !a15 )
  {
    if ( !IsImmersiveAppIORestricted(*((_QWORD *)v21 + 57)) )
    {
      v37 = *(_BYTE *)(v36 + 808);
      v30 = 2;
      if ( (v37 & 2) == 0 || (v268 & 8) == 0 )
      {
        v19 = 1;
        goto LABEL_41;
      }
      goto LABEL_39;
    }
    v270 = 1;
    v19 = 15;
  }
LABEL_41:
  v309 = v270;
  if ( !IsValidBandForProcess(*((_QWORD *)v21 + 57), v19, (__int64)v20) )
  {
    goto LABEL_42;
  }
  v39 = v268;
  if ( (v268 & 0x400000) == 0 )
  {
    if ( v20 )
    {
      if ( (HIWORD(a5) & 0xC000) == 0x4000 && (*(_BYTE *)(*((_QWORD *)v20 + 5) + 26LL) & 0x50) == 0x40 )
      {
        v39 = v268 | 0x400000;
        v268 = v39;
        v282 = v39;
      }
    }
    else if ( ((unsigned __int64)Str1 & 0xFFFFFFFFFFFF0000uLL) != 0 || (v38 = 32770LL, (_WORD)Str1 != 0x8002) )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v38);
      v42 = CurrentProcessWin32Process;
      if ( CurrentProcessWin32Process )
      {
        v42 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
      }
      v43 = *(_DWORD *)(v42 + 816);
      v39 = v268;
      if ( (v43 & 1) != 0 )
      {
        LODWORD(v39) = v268 | 0x400000;
        v268 = v39;
        v282 = v39;
      }
    }
  }
  if ( (v39 & 0x2200000) == 0x2200000 )
  {
    goto LABEL_30;
  }
  v40 = (__int64)v21;
  if ( *((_QWORD *)v21 + 78) && !(unsigned int)CheckGrantedAccess(*((_DWORD *)v21 + 232), 2u) )
  {
    goto LABEL_32;
  }
  if ( v274 != 0x4000 )
  {
    goto LABEL_61;
  }
  if ( !v20 )
  {
    v31 = 1406;
LABEL_31:
    UserSetLastError(v31);
LABEL_32:
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v302);
LABEL_33:
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v290, v32);
    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v298, v33);
    SmartObjStackRef<tagCLS>::~SmartObjStackRef<tagCLS>(v279, v34);
    return 0LL;
  }
  if ( !(unsigned int)ValidateParentDepth(0LL, (__int64)v20) )
  {
    goto LABEL_30;
  }
  while ( 1 )
  {
LABEL_61:
    if ( (a3 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)BugCheckParameter3, v39);
      UserSessionState = W32GetUserSessionState(v45, v44);
      if ( (int)RtlStringCchCopyW((char *)(UserSessionState + 42900), 256LL, *(char **)(a3 + 8)) < 0 )
      {
        Atom = 0;
        v277 = 1;
        v310 = 1;
      }
      else
      {
        Atom = UserFindAtom(v47);
      }
      AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)BugCheckParameter3);
    }
    else
    {
      v48 = a3;
      Atom = a3;
    }
    if ( v48 )
    {
      ClassPtr = GetClassPtr((_QWORD *)v48, *(_QWORD **)(v40 + 456), (__int64)v297);
      if ( ClassPtr )
      {
        break;
      }
    }
LABEL_106:
    if ( v277
      || (*(_DWORD *)(*((_QWORD *)PtiCurrent() + 57) + 12LL) & 0x2000) != 0
      || (((unsigned __int64)Str1 & 0xFFFFFFFFFFFF0000uLL) == 0
        ? (v68 = Str1)
        : (v68 = (wchar_t *)*((_QWORD *)Str1 + 1)),
          !(unsigned int)RegisterDefaultClass(v68)) )
    {
      v31 = 1407;
      goto LABEL_31;
    }
    v277 = 1;
    v25 = v331[0];
    v40 = (__int64)v21;
  }
  SmartObjStackRefBase<tagCLS>::operator=(v279, *ClassPtr);
  if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v279[0] + 8LL) + 6LL) & 1) != 0
    && (unsigned int)PsGetWin32KFilterSet(*(_QWORD *)v279[0], v50) == 5 )
  {
    goto LABEL_32;
  }
  if ( (unsigned int)NeedsWindowEdge(a5, v268, a16 >= 0x400u) )
  {
    v53 = v52 | 0x100;
  }
  else
  {
    v53 = v52 & 0xFFFFFEFF;
  }
  v282 = v53;
  v268 = v53;
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v40 + 520), 0, 0) & 1) != 0 )
  {
    v280 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 854);
  }
  LOBYTE(v51) = 1;
  v54 = (struct tagWND *)HMAllocObject(v40, v25, v51, 424LL);
  v55 = (__int64)v54;
  v306 = v54;
  if ( !v54 )
  {
    if ( (unsigned int)UserGetLastError() == 8 )
    {
      TraceLoggingCreateWindowFailed();
    }
    goto LABEL_32;
  }
  tagObjLock::LockInitialize((__int64)v54 + 56);
  *(_DWORD *)(*(_QWORD *)(v55 + 40) + 328LL) = (unsigned int)PsGetThreadId(*(PETHREAD *)v21);
  *(_DWORD *)(*(_QWORD *)(v55 + 40) + 332LL) = *(_DWORD *)(*((_QWORD *)v21 + 57) + 56LL);
  *(_QWORD *)(v55 + 328) = v55 + 320;
  *(_QWORD *)(v55 + 320) = v55 + 320;
  *(_QWORD *)(v55 + 344) = v55 + 336;
  *(_QWORD *)(v55 + 336) = v55 + 336;
  *(_QWORD *)(v55 + 360) = v55 + 352;
  *(_QWORD *)(v55 + 352) = v55 + 352;
  *(_QWORD *)(v55 + 408) = v55 + 400;
  *(_QWORD *)(v55 + 400) = v55 + 400;
  *(_DWORD *)(v55 + 396) = 5;
  *(_DWORD *)(v55 + 392) = 1;
  v56 = Win32AllocPoolZInit(32LL, 1752200021LL);
  *(_QWORD *)(v55 + 144) = v56;
  if ( !v56 )
  {
    tagObjLock::LockUnInitializeThreadCreator(v55 + 56);
    HMFreeObject(v55);
    goto LABEL_32;
  }
  tagObjLock::LockInitialize(v56);
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v55 + 16) + 456LL) + 808LL) & 0x1000000) != 0 )
  {
    *(_DWORD *)(v55 + 384) |= 1u;
  }
  *(_QWORD *)(*(_QWORD *)(v55 + 40) + 296LL) = 0LL;
  *(_QWORD *)(v55 + 280) = 0LL;
  *(_DWORD *)(v55 + 180) = -1;
  *(_QWORD *)(*(_QWORD *)(v55 + 40) + 168LL) = 0LL;
  *(_DWORD *)(*(_QWORD *)(v55 + 40) + 292LL) = W32GetCurrentThreadDpiHostingBehavior();
  if ( v274 != 0x4000 || !v20 || v20 == (struct tagWND *)GetThreadDesktopWindow(0LL, v57) )
  {
    goto LABEL_94;
  }
  v58 = 0LL;
  v59 = PtiCurrent();
  if ( v59 )
  {
    v60 = *((_QWORD *)v59 + 61);
    if ( v60 )
    {
      v58 = *(struct tagWND **)(v60 + 112);
    }
  }
  if ( v20 == v58
    || *((_QWORD *)v21 + 57) != *(_QWORD *)(*((_QWORD *)v20 + 2) + 456LL)
    || IsChildWindowDpiIsolationEnabled(0LL, v20) )
  {
LABEL_94:
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
    *(_DWORD *)(*(_QWORD *)(v55 + 40) + 288LL) = CurrentThreadDpiAwarenessContext;
    if ( (*(_DWORD *)(*(_QWORD *)(v55 + 40) + 288LL) & 0x4000000F) == 0 )
    {
      v64 = PsGetCurrentProcessWin32Process(CurrentThreadDpiAwarenessContext);
      v65 = v64;
      if ( v64 )
      {
        v65 = -(__int64)(*(_QWORD *)v64 != 0LL) & v64;
      }
      if ( (*(_DWORD *)(v65 + 12) & 0x20000000) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)(v55 + 40) + 288LL) |= 0x40000000u;
      }
    }
  }
  else
  {
    v61 = v299;
    *(_DWORD *)(*(_QWORD *)(v55 + 40) + 288LL) = *(_DWORD *)(*((_QWORD *)v299 + 5) + 288LL);
    v62 = *(_DWORD *)(*((_QWORD *)v61 + 5) + 288LL);
    if ( (((unsigned __int8)v62 ^ (unsigned __int8)W32GetCurrentThreadDpiAwarenessContext()) & 0xF) != 0 )
    {
      TraceChildWindowDpiTelemetry(v55, (__int64)v20, 0);
    }
  }
  v66 = *(_QWORD *)(v55 + 40);
  v67 = *(_DWORD *)(v66 + 288);
  if ( (v67 & 0xF) == 2 && (v67 & 0xF0) == 0x20 )
  {
    *(_DWORD *)(v55 + 380) |= 0x180000u;
  }
  if ( (*(_BYTE *)(v66 + 288) & 0xF) == 3 )
  {
    *(_DWORD *)(v55 + 380) |= 0x80000u;
  }
  tagWND::SharedMixedObjectPointerFieldpcls<tagCLS>::operator=((_QWORD *)(v55 + 136), *(_QWORD *)v279[0]);
  *(_DWORD *)(*(_QWORD *)(v55 + 40) + 28LL) = a5 & 0xEFFFFFFF;
  *(_DWORD *)(*(_QWORD *)(v55 + 40) + 24LL) = v268 & 0xFDF7FFFF;
  *(_DWORD *)(*(_QWORD *)(v55 + 40) + 200LL) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v279[0] + 8LL) + 80LL);
  *(_DWORD *)(*(_QWORD *)(v55 + 40) + 248LL) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v279[0] + 8LL) + 84LL);
  if ( !(unsigned int)ReferenceClass(*(_QWORD *)v279[0], v55) )
  {
LABEL_105:
    tagObjLock::LockUnInitializeThreadCreator(*(_QWORD *)(v55 + 144));
    Win32FreePool(*(void **)(v55 + 144));
    tagObjLock::LockUnInitializeThreadCreator(v55 + 56);
    HMFreeObject(v55);
    goto LABEL_106;
  }
  SmartObjStackRefBase<tagCLS>::operator=(v279, *(_QWORD *)(v55 + 136));
  if ( !(unsigned int)ClassLock(*(_QWORD *)v279[0], &v329) )
  {
    DereferenceClass(*((struct tagPROCESSINFO **)v21 + 57), v55);
    goto LABEL_105;
  }
  *(_QWORD *)(*(_QWORD *)(v55 + 40) + 224LL) = a18;
  v70 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)v279[0] + 8LL) + 2LL);
  if ( v70 == *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(*(_QWORD *)v279[0], v69) + 21040) + 868LL) )
  {
    *(_QWORD *)(*(_QWORD *)(v55 + 40) + 208LL) = 0LL;
  }
  else
  {
    v71 = (__int64 *)*((_QWORD *)v21 + 103);
    if ( v71 )
    {
      v72 = *v71;
    }
    else
    {
      v72 = 0LL;
    }
    *(_QWORD *)(*(_QWORD *)(v55 + 40) + 208LL) = v72;
  }
  *(_DWORD *)(*(_QWORD *)(v55 + 40) + 236LL) = v19;
  v73 = *(_QWORD *)(v55 + 40);
  if ( *(_DWORD *)(v73 + 236) == 1 )
  {
    v74 = 0;
  }
  else
  {
    LOBYTE(v74) = IsTopLevelParent((__int64)v20);
  }
  if ( v74 )
  {
    *(_DWORD *)(v73 + 24) |= 8u;
  }
  if ( v270 )
  {
    SetOrClrWF(1, (struct tagWND *)v55, 0xD840u, 0);
  }
  ++*((_DWORD *)v21 + 233);
  memset_0(v315, 0, 0x70uLL);
  v325 = v268;
  v315[1] = v297;
  if ( ((unsigned __int64)Str1 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    if ( v287 >= 0 )
    {
      v324 = (wchar_t *)*((_QWORD *)Str1 + 1);
      v327 = *(_OWORD *)v312;
    }
    else
    {
      v75 = *(_QWORD *)(*(_QWORD *)v279[0] + 104LL);
      v324 = (wchar_t *)v75;
      if ( (v75 & 0xFFFFFFFFFFFF0000uLL) != 0 )
      {
        RtlInitLargeAnsiString((__int64)&v327, v75);
      }
    }
  }
  else
  {
    v324 = Str1;
  }
  if ( v308 )
  {
    v323 = *((_QWORD *)v308 + 1);
    v326 = *v313;
  }
  v322 = a5;
  v76 = a6;
  v273 = a6;
  v321 = a6;
  v272 = a7;
  v320 = a7;
  v77 = a8;
  v271 = a8;
  v319 = a8;
  v78 = a9;
  v280 = a9;
  v318 = a9;
  if ( v20 )
  {
    v317 = *(_QWORD *)v20;
  }
  else
  {
    v317 = 0LL;
  }
  if ( v274 == 0x4000 )
  {
    v79 = v291;
    if ( !v291 )
    {
      v79 = (struct _HEAD *)*v290[0];
    }
    v316 = v79;
    v80 = v299;
    *(_DWORD *)(*(_QWORD *)(v55 + 40) + 24LL) |= *(_DWORD *)(*((_QWORD *)v299 + 5) + 24LL) & 0xC4000000;
    v81 = a7;
  }
  else
  {
    v82 = SmartObjStackRef<tagMENU>::operator==((__int64)v290);
    v80 = v299;
    if ( v82 )
    {
      v316 = 0LL;
    }
    else
    {
      v316 = **(struct _HEAD ***)v290[0];
    }
  }
  v315[0] = ProcessPeb;
  v283[0] = 0LL;
  if ( v76 == 0x80000000 || (v83 = v76, v76 == 0x8000) )
  {
    v83 = 0;
  }
  LODWORD(v283[0]) = v83;
  if ( v81 == 0x80000000 || v81 == 0x8000 )
  {
    v84 = 0;
    HIDWORD(v283[0]) = 0;
  }
  else
  {
    v84 = v81;
    HIDWORD(v283[0]) = v81;
  }
  if ( v77 == 0x80000000 || (v85 = v77, v77 == 0x8000) )
  {
    v85 = 0;
  }
  LODWORD(v283[1]) = v85 + v83;
  if ( v78 == 0x80000000 || (v86 = v78, v78 == 0x8000) )
  {
    v86 = 0;
  }
  HIDWORD(v283[1]) = v84 + v86;
  InheritedMonitor = (struct tagMONITOR *)GetInheritedMonitor((struct tagWND *)v55);
  if ( InheritedMonitor )
  {
    v278 = 1;
  }
  else
  {
    v278 = 0;
    if ( v20 )
    {
      InheritedMonitor = (struct tagMONITOR *)ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)v80 + 5) + 256LL));
    }
  }
  if ( !InheritedMonitor )
  {
    InheritedMonitor = (struct tagMONITOR *)MonitorFromRect((__int64)v283, 2u, 0);
  }
  UpdateWindowMonitorAndDpiInfoHelper((struct tagWND *)v55, InheritedMonitor);
  *(_WORD *)(*(_QWORD *)(v55 + 40) + 286LL) = 0;
  *(_QWORD *)(v55 + 296) = 0LL;
  v88 = HIWORD(a5) & 0xC000;
  if ( v274 != 0x4000 || IsDpiBoundaryBetweenWindows((const struct tagWND *)v55, v20) )
  {
    UpdateTopLevelWindowDPITransform((const struct tagWND *)v55, (__int64)InheritedMonitor);
  }
  Str1 = 0LL;
  if ( v274 == 0x4000 )
  {
    if ( v20 )
    {
      *(_WORD *)(*(_QWORD *)(v55 + 40) + 286LL) = *(_WORD *)(*((_QWORD *)v80 + 5) + 286LL);
      v89 = (_DWORD *)*((_QWORD *)v20 + 37);
      if ( v89 )
      {
        *(_QWORD *)(v55 + 296) = v89;
        ++*v89;
      }
    }
  }
  if ( *(_QWORD *)(v55 + 24) )
  {
    MessageWindow = GetMessageWindow(v55);
    *(_OWORD *)BugCheckParameter3 = *(_OWORD *)LockPointer(v331, v55 + 104, MessageWindow);
    HMAssignmentLock((__int64)BugCheckParameter3, 0LL);
  }
  if ( (unsigned int)IsWindowDesktopComposed(v55) )
  {
    ThreadDesktopWindow = v20;
    if ( v274 != 0x4000 && (!v20 || v20 != *(struct tagWND **)(*((_QWORD *)v20 + 3) + 112LL)) )
    {
      ThreadDesktopWindow = (const struct tagWND *)GetThreadDesktopWindow(0LL, (__int64)v20);
    }
    DwmWindowCreate((struct tagWND *)v55, ThreadDesktopWindow, (const struct tagRECT *)v283);
  }
  *(_QWORD *)(*(_QWORD *)(v55 + 40) + 32LL) = v297;
  *(_QWORD *)(*(_QWORD *)(v55 + 40) + 120LL) = MapClientNeuterToClientPfn(
                                                 *(_QWORD *)v279[0],
                                                 0LL,
                                                 (unsigned __int16)v286);
  v92 = 1;
  v93 = (struct tagWND *)v55;
  if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v279[0] + 8LL) + 6LL) & 1) != 0 )
  {
    SetOrClrWF(1, (struct tagWND *)v55, 0x204u, 1);
    v94 = 1;
    v93 = (struct tagWND *)v55;
    v95 = -9724;
    v92 = 0;
  }
  else
  {
    v94 = 0;
    v95 = 516;
  }
  SetOrClrWF(v94, v93, v95, v92);
  v96 = *(_QWORD *)(v55 + 40);
  if ( (*(_BYTE *)(v96 + 30) & 0x30) != 0 && (*(_BYTE *)(v96 + 234) & 4) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1207);
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v302);
  Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(v314, v276, v55);
  v98 = *(_BYTE *)(*(_QWORD *)(v55 + 40) + 18LL) & 4;
  v99 = *(_QWORD *)v279[0];
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v279[0] + 8LL) + 84LL) )
  {
    v100 = Win32AllocPoolZInit(*(unsigned int *)(*(_QWORD *)(*(_QWORD *)v279[0] + 8LL) + 84LL), 1937208149LL);
    *(_QWORD *)(v55 + 280) = v100;
    if ( !v100 )
    {
      v101 = 5;
      goto LABEL_186;
    }
  }
  if ( (unsigned int)PsGetWin32KFilterSet(v99, v97) != 5 )
  {
LABEL_190:
    if ( v98 )
    {
      goto LABEL_199;
    }
    if ( (unsigned int)PsGetWin32KFilterSet(v104, v103) == 5 )
    {
      *(_DWORD *)(*(_QWORD *)(v55 + 40) + 200LL) = (*(_DWORD *)(*(_QWORD *)(v55 + 40) + 200LL) + 7) & 0xFFFFFFF8;
    }
    else
    {
      if ( !(unsigned int)Feature_UserModeNonClientScrollBars2__private_IsEnabledDeviceUsageNoInline()
        || !Scrollbar::NonClient::UserModeSupportsUserModeScrollBars(v106, v105) )
      {
        goto LABEL_199;
      }
      v108 = Scrollbar::NonClient::UserModeSupportsPartitionedExtraBytes(v107);
      v109 = *(_QWORD *)(v55 + 40);
      v110 = *(_DWORD *)(v109 + 200);
      v111 = (v110 + 7) & 0xFFFFFFF8;
      if ( v108 )
      {
        *(_DWORD *)(v109 + 336) = v111 - v110;
        *(_DWORD *)(*(_QWORD *)(v55 + 40) + 336LL) += 48;
        goto LABEL_199;
      }
      *(_DWORD *)(v109 + 200) = v111;
    }
    *(_DWORD *)(*(_QWORD *)(v55 + 40) + 200LL) += 48;
    goto LABEL_199;
  }
  if ( !v98 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1246);
    goto LABEL_190;
  }
LABEL_199:
  ClientExtraBytesTotalSize = GetClientExtraBytesTotalSize((const struct tagWND *)v55);
  if ( ClientExtraBytesTotalSize )
  {
    v115 = xxxClientAllocWindowClassExtraBytes(ClientExtraBytesTotalSize, v113);
    if ( !v115 )
    {
      v101 = 2;
LABEL_186:
      *(_QWORD *)(*(_QWORD *)(v55 + 40) + 120LL) = 0LL;
      SetOrClrWF(1, (struct tagWND *)v55, 0x204u, 1);
LABEL_471:
      v211 = *(_BYTE *)(*(_QWORD *)(v55 + 40) + 31LL) & 0x10;
      if ( v295 )
      {
        Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v298, v102);
      }
      SetOrClrWF(1, (struct tagWND *)v55, 0x480u, 1);
      SetOrClrWF(1, (struct tagWND *)v55, 0x380u, 1);
      if ( v211 )
      {
        SetVisible(v55, 0LL);
      }
      v212 = *(struct tagWND **)(v55 + 104);
      if ( v212 )
      {
        if ( v211 )
        {
          zzzLockDisplayAreaAndInvalidateDCCache(v212, 16LL, 0LL);
        }
        if ( (*(_BYTE *)(*(_QWORD *)(v55 + 40) + 31LL) & 0xC0) == 0x40 && !IsTopLevelWindow(v55) )
        {
          v213 = *(struct tagTHREADINFO **)(*(_QWORD *)(v55 + 104) + 16LL);
          if ( (struct tagTHREADINFO *)v276 != v213 )
          {
            zzzAttachThreadInput(*(struct tagTHREADINFO **)(v55 + 16), v213, 0);
          }
        }
        UnlinkWindow((struct tagWND *)v55, *(__int64 **)(v55 + 104));
      }
      ClassUnlock(*(struct _CALLPROCDATA ***)v279[0], &v329);
      xxxFreeWindow((struct tagTHREADINFO *)v276, (struct tagWND *)v55, v314);
      if ( v101 )
      {
LABEL_538:
        TraceLoggingCreateWindowFailed();
      }
LABEL_539:
      Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v314, v214);
      goto LABEL_33;
    }
    if ( !(unsigned int)IsWindowBeingDestroyed(v55) && (*(_BYTE *)(_HMPheFromObject(v55) + 25) & 1) == 0 )
    {
      v116 = *(_QWORD *)(v55 + 40);
      if ( !*(_QWORD *)(v116 + 296) )
      {
        *(_QWORD *)(v116 + 296) = v115;
        v88 = HIWORD(a5) & 0xC000;
        goto LABEL_206;
      }
    }
    UserSetLastError(87);
    *(_QWORD *)(*(_QWORD *)(v55 + 40) + 120LL) = 0LL;
    SetOrClrWF(1, (struct tagWND *)v55, 0x204u, 1);
LABEL_470:
    v101 = 0;
    goto LABEL_471;
  }
LABEL_206:
  if ( (unsigned int)PsGetWin32KFilterSet(v114, v113) != 5 || v98 )
  {
    v120 = v287;
  }
  else
  {
    v118 = (_QWORD *)GETCLIENTWNDINFO((const struct tagWND *)v55);
    v119 = *(_QWORD *)(*(_QWORD *)(v55 + 40) + 120LL);
    *v118 = v119;
    v120 = v287;
    v121 = *(_QWORD *)(W32GetUserSessionState(v119, v118) + 21040);
    if ( v120 >= 0 )
    {
      v117 = *(_QWORD *)(v121 + 768);
    }
    else
    {
      v117 = *(_QWORD *)(v121 + 576);
    }
    *(_QWORD *)(*(_QWORD *)(v55 + 40) + 120LL) = v117;
  }
  if ( *(_QWORD *)(*(_QWORD *)v279[0] + 80LL)
    && !*(_QWORD *)(*(_QWORD *)v279[0] + 112LL)
    && (unsigned int)PsGetWin32KFilterSet(*(_QWORD *)v279[0], v117) != 5 )
  {
    xxxCreateClassSmIcon(v279);
  }
  SetOrClrWF(1, (struct tagWND *)v55, v286, 1);
  if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v279[0] + 8LL) + 6LL) & 2) != 0 )
  {
    goto LABEL_230;
  }
  if ( v120 < 0 )
  {
    v124 = *(_QWORD *)(W32GetUserSessionState(*(_QWORD *)v279[0], v122) + 21040);
    if ( Atom == *(_WORD *)(v124 + 868)
      || (v126 = *(_QWORD *)(W32GetUserSessionState(v124, v123) + 21040), Atom == *(_WORD *)(v126 + 878))
      || (v128 = *(_QWORD *)(W32GetUserSessionState(v126, v125) + 21040), Atom == *(_WORD *)(v128 + 882))
      || (v130 = *(_QWORD *)(W32GetUserSessionState(v128, v127) + 21040), Atom == *(_WORD *)(v130 + 904))
      || (v132 = *(_QWORD *)(W32GetUserSessionState(v130, v129) + 21040), Atom == *(_WORD *)(v132 + 870))
      || (v134 = *(_QWORD *)(W32GetUserSessionState(v132, v131) + 21040), Atom == *(_WORD *)(v134 + 874))
      || (v136 = *(_QWORD *)(W32GetUserSessionState(v134, v133) + 21040), Atom == *(_WORD *)(v136 + 880))
      || (v138 = *(_QWORD *)(W32GetUserSessionState(v136, v135) + 21040), Atom == *(_WORD *)(v138 + 898))
      || Atom == *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v138, v137) + 21040) + 872LL) )
    {
LABEL_230:
      SetOrClrWF(1, (struct tagWND *)v55, 0x208u, 1);
    }
  }
  if ( ((*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v279[0] + 8LL) + 6LL) & 2) != 0 || v120 < 0)
    && v88 != 0x4000
    && (ProcessPeb = PsGetProcessPeb(**(_QWORD **)(*(_QWORD *)(v55 + 16) + 456LL))) != 0 )
  {
    v139 = *(_WORD *)(ProcessPeb + 844);
    if ( v139 == -535 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1405);
    }
    if ( v139 == -10600 )
    {
      v286 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1406);
    }
    v140 = a6;
    v141 = v268;
  }
  else
  {
    v140 = a6;
    v141 = v268;
  }
  if ( (GetAppCompatFlags((struct tagTHREADINFO *)v276) & 0x8000000) != 0 )
  {
    SetOrClrWF(1, (struct tagWND *)v55, 0x408u, 1);
    v268 = v141 & 0x3F;
    v325 &= 0x3Fu;
  }
  SetOrClrWF(1, (struct tagWND *)v55, 0x501u, 1);
  SetOrClrWF(1, (struct tagWND *)v55, 0x502u, 1);
  SetOrClrWF(1, (struct tagWND *)v55, 0x504u, 1);
  v143 = a16;
  if ( a16 <= *(_WORD *)(v276 + 668) )
  {
    v143 = *(_DWORD *)(v276 + 668);
  }
  *(_DWORD *)(v55 + 256) = v143;
  if ( (GetAppCompatFlags2(39168LL, v142) & 0x10000000) != 0 )
  {
    SetOrClrWF(1, (struct tagWND *)v55, 0xA80u, 1);
  }
  if ( IsInsideUserApiHook(v145, v144) )
  {
    xxxLoadUserApiHook();
  }
  if ( (unsigned int)WantImeWindow(v20, (struct tagWND *)v55) )
  {
    v146 = *(_QWORD *)(v276 + 816);
    if ( v146
      && ((*(_BYTE *)(_HMPheFromObject(v146) + 25) & 1) != 0
       || (unsigned int)IsWindowBeingDestroyed(*(_QWORD *)(v276 + 816))) )
    {
      v281 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1490);
    }
    *(_DWORD *)(v55 + 380) |= 0x10000000u;
    ++*(_DWORD *)(v276 + 940);
  }
  if ( ((*(_BYTE *)(v276 + 712) | *(_BYTE *)(**(_QWORD **)(v276 + 496) + 16LL)) & 0x40) != 0 )
  {
    v302 = (__int64)v315;
    v303 = 0LL;
    if ( (unsigned int)xxxCallHook(3LL, *(_QWORD *)v55, (__int64)&v302, 5) )
    {
      v101 = 6;
      goto LABEL_471;
    }
    v140 = v321;
    v273 = v321;
    v272 = v320;
    v271 = v319;
    v280 = v318;
    v296 = v303;
  }
  else
  {
    v296 = 0LL;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(v55 + 40) + 31LL) & 0xC0) == 0x40 )
  {
    v102 = 1LL;
    v275 = 1;
    if ( !v20 )
    {
      goto LABEL_470;
    }
  }
  else
  {
    LODWORD(v102) = 0;
    v275 = 0;
  }
  if ( (_DWORD)v102 != v311 )
  {
    v291 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v290, 0LL);
    LODWORD(v102) = v275;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(v55 + 40) + 31LL) & 0xC0) != 0 )
  {
    v147 = 0;
    if ( v140 == 0x80000000 || v140 == 0x8000 )
    {
      v140 = 0;
      v273 = 0;
      v272 = 0;
    }
    v148 = v271;
    if ( v271 == 0x80000000 || v271 == 0x8000 )
    {
      v148 = 0;
      v271 = 0;
      v280 = 0;
    }
  }
  else
  {
    v147 = 1;
    v148 = v271;
  }
  *(_QWORD *)&v333 = __PAIR64__(v272, v140);
  *((_QWORD *)&v333 + 1) = __PAIR64__(v280, v148);
  if ( (_DWORD)v102 )
  {
    v307 = *(_OWORD *)(*((_QWORD *)v299 + 5) + 104LL);
    if ( IsDpiBoundaryBetweenWindows((const struct tagWND *)v55, v20) )
    {
      *(_DWORD *)(v55 + 224) = 0;
      *(_DWORD *)(v55 + 228) = 0;
      LogicalToPhysicalInPlaceRectWithSubpixel(v20, (int *)&v307, (float *)(v55 + 224));
      PhysicalToLogicalInPlaceRectWithSubpixel((const struct tagWND *)v55, (int *)&v307, (float *)(v55 + 224));
      v140 = v273;
    }
    if ( v20 != (struct tagWND *)GetDesktopWindow(v55) )
    {
      LODWORD(v333) = v307 + v149;
      DWORD1(v333) = DWORD1(v307) + v150;
    }
    v296 = 1LL;
  }
  if ( v147 )
  {
    SetOrClrWF(1, (struct tagWND *)v55, 0xF04u, 1);
    v294 = 192;
    SetOrClrWF(1, (struct tagWND *)v55, 0x901u, 1);
    SetOrClrWF(1, (struct tagWND *)v55, 0x10u, 1);
    if ( (v140 == 0x80000000 || v140 == 0x8000) && DWORD1(v333) != 0x80000000 )
    {
      v151 = v289;
      if ( DWORD1(v333) != 0x8000 )
      {
        v151 = DWORD1(v333);
      }
      v289 = v151;
    }
    if ( !v278 && (v140 == 0x80000000 || v140 == 0x8000 || v271 == 0x80000000 || v271 == 0x8000) )
    {
      v152 = *(_QWORD *)(*(_QWORD *)(v276 + 456) + 696LL);
      if ( v152 )
      {
        v153 = (struct tagMONITOR *)ValidateHmonitor(v152);
        goto LABEL_294;
      }
      if ( v20 )
      {
        v153 = _MonitorFromWindowInternal(v20, 2u, 0);
LABEL_294:
        v154 = (__int64)v153;
      }
      else
      {
        v154 = (__int64)Str1;
      }
      if ( !v154 )
      {
        v154 = *(_QWORD *)(GetDispInfo(v152, v151) + 96);
        goto LABEL_301;
      }
    }
    else
    {
      v154 = (__int64)Str1;
LABEL_301:
      if ( !v154 )
      {
        v154 = ValidateHmonitor(*(_QWORD *)(*(_QWORD *)(v55 + 40) + 256LL));
        if ( !v154 )
        {
          if ( v278 )
          {
            v154 = GetInheritedMonitor((struct tagWND *)v55);
          }
          else
          {
            v154 = 0LL;
          }
          if ( !v154 )
          {
            v154 = MonitorFromRect(*(_QWORD *)(v55 + 40) + 88LL, 2u, 0);
          }
          UpdateWindowMonitorAndDpiInfoHelper((struct tagWND *)v55, (struct tagMONITOR *)v154);
          UpdateTopLevelWindowDPITransform((const struct tagWND *)v55, v154);
        }
      }
    }
    SetTiledRect(v55, &v334, v154);
    v155 = v273;
    if ( v273 == 0x80000000 || v273 == 0x8000 )
    {
      v162 = *(_QWORD *)(v276 + 456);
      if ( (*(_DWORD *)(v162 + 796) & 4) != 0 )
      {
        v288 = 1;
        v155 = *(_DWORD *)(v162 + 780);
        LODWORD(v333) = v155;
        v163 = *(_DWORD *)(*(_QWORD *)(v276 + 456) + 784LL);
      }
      else
      {
        v155 = v334;
        LODWORD(v333) = v334;
        v163 = DWORD1(v334);
      }
      DWORD1(v333) = v163;
      v272 = v163;
      v273 = v155;
      v157 = 1;
    }
    else
    {
      v156 = *(_WORD *)(v154 + 74);
      if ( v156 )
      {
        *(_WORD *)(v154 + 74) = v156 - 1;
      }
      v157 = v293;
    }
    if ( DWORD2(v333) == 0x80000000 || DWORD2(v333) == 0x8000 )
    {
      v164 = *(_QWORD *)(v276 + 456);
      if ( (*(_DWORD *)(v164 + 796) & 2) != 0 )
      {
        v288 = 1;
        DWORD2(v333) = *(_DWORD *)(v164 + 788);
        HIDWORD(v333) = *(_DWORD *)(*(_QWORD *)(v276 + 456) + 792LL);
      }
      else
      {
        DWORD2(v333) = DWORD2(v334) - v155;
        HIDWORD(v333) = HIDWORD(v334) - v272;
      }
    }
    else if ( v157 )
    {
      MonitorRect = GetMonitorRect((__m128i *)BugCheckParameter3, v154);
      *(__m128i *)v283 = *MonitorRect;
      v159 = MonitorRect->m128i_i64[1];
      v160 = v333 + DWORD2(v333) - v159;
      v161 = DWORD1(v333) + HIDWORD(v333) - HIDWORD(v159);
      if ( v160 > 0 )
      {
        v273 -= v160;
        LODWORD(v333) = v273;
        if ( v273 < SLODWORD(v283[0]) )
        {
          v273 = v283[0];
          LODWORD(v333) = v283[0];
        }
      }
      if ( v161 > 0 )
      {
        v272 -= v161;
        DWORD1(v333) = v272;
        if ( v272 < SHIDWORD(v283[0]) )
        {
          v272 = HIDWORD(v283[0]);
          DWORD1(v333) = HIDWORD(v283[0]);
        }
      }
    }
  }
  if ( v288 )
  {
    *(_DWORD *)(*(_QWORD *)(v276 + 456) + 796LL) &= 0xFFFFFFF9;
  }
  v165 = *(_BYTE *)(*(_QWORD *)(v55 + 40) + 31LL) & 0xC0;
  if ( v165 == (char)0x80 || v165 == -64 )
  {
    SetOrClrWF(1, (struct tagWND *)v55, 0xF04u, 1);
  }
  *(_WORD *)(*(_QWORD *)(v55 + 40) + 30LL) |= v294;
  if ( SmartObjStackRef<tagMENU>::operator==((__int64)v290) && !v275 && *(_QWORD *)(*(_QWORD *)v279[0] + 96LL) )
  {
    *(_OWORD *)v283 = 0LL;
    v166 = (struct tagWND *)v55;
    if ( *(_QWORD *)(v55 + 104) )
    {
      v166 = *(struct tagWND **)(v55 + 104);
    }
    zzzLockDisplayAreaAndInvalidateDCCache(v166, 16LL, 0LL);
    RtlInitUnicodeStringOrId((UNICODE_STRING *)v283, *(WCHAR **)(*(_QWORD *)v279[0] + 96LL));
    Menu = xxxClientLoadMenu(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v279[0] + 8LL) + 64LL), (char **)v283);
    v291 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v290, (__int64)Menu);
    if ( (*(_BYTE *)(*(_QWORD *)(v55 + 40) + 31LL) & 0xC0) == 0x40 || (unsigned int)IsWindowBeingDestroyed(v55) )
    {
      v170 = v291;
      if ( !v291 )
      {
        v170 = (struct _HEAD *)*v290[0];
      }
      DestroyMenu(v170);
      v291 = 0LL;
      SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v290, 0LL);
      goto LABEL_470;
    }
    if ( SmartObjStackRef<tagMENU>::operator==((__int64)v290) )
    {
      v316 = 0LL;
    }
    else
    {
      v316 = **(struct _HEAD ***)v290[0];
    }
  }
  v168 = *(_QWORD *)(v55 + 40);
  if ( (*(_BYTE *)(v168 + 31) & 0xC0) == 0x40 )
  {
    v169 = v291;
    if ( !v291 )
    {
      v169 = (struct _HEAD *)*v290[0];
    }
    *(_QWORD *)(*(_QWORD *)(v55 + 40) + 320LL) = v169;
    *(_QWORD *)(*(_QWORD *)(v55 + 40) + 152LL) = 0LL;
    *(_QWORD *)(v55 + 168) = 0LL;
  }
  else
  {
    *(_QWORD *)(v168 + 320) = 0LL;
    LockWndMenuWorker((_QWORD *)v55, 0, v290);
  }
  if ( (*(_BYTE *)(*(_QWORD *)(v55 + 40) + 31LL) & 0xC0) != 0x40 )
  {
    v171 = a17;
    if ( (a17 & 4) != 0 )
    {
      CoreWindowProp::ChangeRole((struct tagWND *)v55, 1, 1u);
    }
    *(_OWORD *)BugCheckParameter3 = *(_OWORD *)LockPointer(v283, v55 + 200, v55);
    HMAssignmentLock((__int64)BugCheckParameter3, 0LL);
    LOBYTE(v172) = IsTopLevelParent((__int64)v20);
    if ( v172 )
    {
      *(_QWORD *)(*(_QWORD *)(v55 + 40) + 64LL) = 0LL;
      v283[0] = v55 + 120;
      v283[1] = 0LL;
      HMAssignmentLock((__int64)v283, 0LL);
    }
    else
    {
      NonChildAncestor = (const struct tagWND *)GetNonChildAncestor(v173);
      if ( !(unsigned int)ValidateOwnerDepth(v55, (__int64)NonChildAncestor) )
      {
        goto LABEL_356;
      }
      if ( NonChildAncestor )
      {
        *(_DWORD *)(*(_QWORD *)(v55 + 40) + 236LL) = *(_DWORD *)(*((_QWORD *)NonChildAncestor + 5) + 236LL);
        SetOrClrWF(*(_BYTE *)(*((_QWORD *)NonChildAncestor + 5) + 232LL) & 0x40, (struct tagWND *)v55, 0xD840u, 1);
        WindowCloakStateComponentUIAware = GetWindowCloakStateComponentUIAware(NonChildAncestor, v175);
      }
      v176 = v55 + 120;
      *(_OWORD *)BugCheckParameter3 = *(_OWORD *)LockPointer(v283, v55 + 120, (__int64)NonChildAncestor);
      HMAssignmentLock((__int64)BugCheckParameter3, 1LL);
      if ( *(_QWORD *)(v55 + 120)
        && ((*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v55 + 120) + 40LL) + 24LL) & 8) != 0
         || *(_DWORD *)(*(_QWORD *)(v55 + 40) + 236LL) != 1) )
      {
        SetOrClrWF(1, (struct tagWND *)v55, 0x808u, 1);
      }
      if ( Atom != *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v178, v177) + 21040) + 898LL) )
      {
        if ( *(_QWORD *)v176 )
        {
          v179 = *(struct tagTHREADINFO **)(*(_QWORD *)v176 + 16LL);
          if ( v179 != (struct tagTHREADINFO *)v276 )
          {
            zzzAttachThreadInput((struct tagTHREADINFO *)v276, v179, 1u);
          }
        }
      }
      v171 = a17;
    }
    IsEnabledDeviceUsageNoInline = Feature_Scoobe_ShellHost__private_IsEnabledDeviceUsageNoInline();
    if ( !*(_QWORD *)(v55 + 120) )
    {
      if ( IsEnabledDeviceUsageNoInline )
      {
        if ( (unsigned int)CoreWindowProp::IsComponent((const struct tagWND *)v55, v181) )
        {
          goto LABEL_386;
        }
        v181 = *(_QWORD *)(v55 + 40);
        v182 = *(_DWORD *)(v181 + 236);
        if ( v182 == 8 || (unsigned int)(v182 - 9) <= 2 )
        {
          goto LABEL_379;
        }
      }
      else
      {
        if ( (unsigned int)CoreWindowProp::IsComponent((const struct tagWND *)v55, v181) )
        {
          goto LABEL_386;
        }
        v181 = *(_QWORD *)(v55 + 40);
        v182 = *(_DWORD *)(v181 + 236);
        if ( v182 == 8 || (unsigned int)(v182 - 9) <= 2 || v182 == 13 )
        {
          goto LABEL_379;
        }
      }
      if ( v182 == 15 || (*(_BYTE *)(v181 + 232) & 0x40) != 0 )
      {
LABEL_379:
        WindowCloakStateComponentUIAware = 2;
      }
    }
LABEL_386:
    if ( !v20 || v20 != *(struct tagWND **)(*((_QWORD *)v20 + 3) + 112LL) )
    {
      v20 = (struct tagWND *)GetThreadDesktopWindow(0LL, v181);
      Win32HM_LockIntoThread<1>(v276, (__int64)v20, (__int64 *)v298);
      v295 = 1;
    }
    if ( (v171 & 2) == 0 )
    {
      goto LABEL_395;
    }
    if ( !*(_QWORD *)(v276 + 1640) )
    {
      SetOrClrWF(1, (struct tagWND *)v55, 0xD880u, 1);
      *(_QWORD *)(v276 + 1360) |= 0x40000uLL;
      *(_DWORD *)(*(_QWORD *)(v276 + 464) + 556LL) |= 0x2000000u;
      if ( !*(_QWORD *)(v276 + 1632) )
      {
        KernelEvent = CreateKernelEvent(1LL, 0LL);
        *(_QWORD *)(v276 + 1632) = KernelEvent;
        if ( !KernelEvent )
        {
          v101 = 7;
          goto LABEL_471;
        }
      }
      v283[0] = v276 + 1640;
      v283[1] = v55;
      HMAssignmentLock((__int64)v283, 0LL);
      goto LABEL_395;
    }
LABEL_356:
    UserSetLastError(87);
    goto LABEL_470;
  }
  if ( !v20 )
  {
    goto LABEL_470;
  }
  if ( (a17 & 2) != 0 )
  {
    goto LABEL_356;
  }
LABEL_395:
  if ( (*(_DWORD *)(v55 + 380) & 0x1000000) != 0 )
  {
    v305 = *(__int64 **)(v55 + 104);
    UnlinkWindow((struct tagWND *)v55, v305);
  }
  LOBYTE(v184) = IsTopLevelParent((__int64)v20);
  if ( !v184 )
  {
    *(_DWORD *)(*(_QWORD *)(v55 + 40) + 236LL) = *(_DWORD *)(*((_QWORD *)v20 + 5) + 236LL);
    SetOrClrWF(*(_BYTE *)(*((_QWORD *)v20 + 5) + 232LL) & 0x40, (struct tagWND *)v55, 0xD840u, 1);
  }
  if ( v20 && !(unsigned int)ValidateNewParent((_QWORD *)v55, v20, 1) )
  {
    v101 = 9;
    goto LABEL_471;
  }
  *(_OWORD *)BugCheckParameter3 = *(_OWORD *)LockPointer(v283, v55 + 104, (__int64)v20);
  HMAssignmentLock((__int64)BugCheckParameter3, 0LL);
  if ( v20 )
  {
    v185 = -__CFSHR__(*(_DWORD *)(*((_QWORD *)v20 + 5) + 232LL), 10);
  }
  else
  {
    v185 = 0;
  }
  SetWindowSubtreeCoreWindowStatus(v55, v185);
  v187 = *(_QWORD *)(v55 + 40);
  if ( (*(_DWORD *)(v187 + 288) & 0xF) == 2 )
  {
    *(_DWORD *)(v187 + 232) = *(_DWORD *)(v187 + 232) & 0xFFFFFBFF | ((unsigned __int8)ShouldUseLogPixelsForWindowMetrics((struct tagWND *)v55) << 10);
  }
  v188 = WindowCloakStateComponentUIAware;
  if ( (WindowCloakStateComponentUIAware & 2) == 0 )
  {
    *(_DWORD *)(v55 + 384) |= 4u;
  }
  if ( v188 )
  {
    v189 = zzzSetWindowCompositionCloak((const struct tagWND *)v55, v188);
    if ( v189 < 0 )
    {
      v190 = RtlNtStatusToDosError(v189);
      UserSetLastError(v190);
      v101 = 8;
      goto LABEL_471;
    }
  }
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)BugCheckParameter3, v186);
  if ( v305 )
  {
    zzzLockDisplayAreaAndInvalidateDCCache((struct tagWND *)v305, 16LL, 0LL);
  }
  if ( v20 )
  {
    zzzLockDisplayAreaAndInvalidateDCCache(v20, 16LL, 0LL);
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)BugCheckParameter3);
  v192 = *(_QWORD *)(v55 + 40);
  if ( (*(_BYTE *)(v192 + 31) & 0xC0) == 0x40 && !IsTopLevelWindow(v55) )
  {
    v193 = *(struct tagWND **)(v55 + 104);
    if ( v193 )
    {
      if ( v276 != *((_QWORD *)v193 + 2) )
      {
        if ( v20 != v193 )
        {
          v281 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2200);
        }
        zzzAttachThreadInput(
          (struct tagTHREADINFO *)v276,
          *(struct tagTHREADINFO **)(*(_QWORD *)(v55 + 104) + 16LL),
          1u);
        v194 = GetMessageWindow(v55);
        if ( v195 != (struct tagWND *)v194 )
        {
          v192 = *(unsigned int *)(*(_QWORD *)(v55 + 40) + 288LL);
          if ( (((unsigned __int8)v192 ^ *(_BYTE *)(*((_QWORD *)v195 + 5) + 288LL)) & 0xF) != 0
            && !IsChildWindowDpiIsolationEnabled((struct tagWND *)v55, v195) )
          {
            xxxForceUpdateProcessDpiAwarenessContext(
              (struct tagWND *)v55,
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v55 + 104) + 40LL) + 288LL));
          }
        }
      }
    }
  }
  if ( a3 != *(unsigned __int16 *)(W32GetUserSessionState(v192, v191) + 42512)
    && a3 != 32769
    && !*(_DWORD *)(v276 + 932) )
  {
    _InterlockedExchange(
      (volatile __int32 *)(*(_QWORD *)(v276 + 480) + 20LL),
      (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
    xxxUpdateInputHangInfo(0LL, 1LL);
  }
  xxxAdjustSize((struct tagWND *)v55, (int *)&v333 + 2, (int *)&v333 + 3);
  ConstrainWindowSIZERECT((int *)&v333);
  if ( *(_QWORD *)(v55 + 24) )
  {
    v196 = *(_QWORD *)(v55 + 40);
    if ( (*(_BYTE *)(v196 + 31) & 0x40) == 0 && *(char *)(v196 + 24) >= 0 )
    {
      CheckFullScreen((struct tagWND *)v55, (struct tagSIZERECT *)&v333, 0, 1);
    }
  }
  v197 = DWORD2(v333);
  if ( SDWORD2(v333) < 0 )
  {
    v197 = 0;
  }
  DWORD2(v333) = v197;
  v198 = HIDWORD(v333);
  if ( v333 < 0 )
  {
    v198 = 0;
  }
  HIDWORD(v333) = v198;
  RECTFromSIZERECT((_DWORD *)(*(_QWORD *)(v55 + 40) + 88LL), &v333);
  if ( v275 )
  {
    v199 = ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)v20 + 5) + 256LL));
LABEL_443:
    v200 = (struct tagMONITOR *)v199;
  }
  else
  {
    if ( v278 )
    {
      v199 = GetInheritedMonitor((struct tagWND *)v55);
      goto LABEL_443;
    }
    v200 = 0LL;
  }
  if ( v200 || (v200 = (struct tagMONITOR *)MonitorFromRect(*(_QWORD *)(v55 + 40) + 88LL, 2u, 0), v201 = 0LL, v200) )
  {
    v201 = *(_QWORD *)v200;
  }
  if ( v201 != *(_QWORD *)(*(_QWORD *)(v55 + 40) + 256LL) )
  {
    UpdateWindowMonitorAndDpiInfoHelper((struct tagWND *)v55, v200);
    if ( !v275 )
    {
      UpdateTopLevelWindowDPITransform((const struct tagWND *)v55, (__int64)v200);
    }
  }
  if ( (*(_BYTE *)(*(_QWORD *)(v55 + 40) + 27LL) & 0x20) != 0 && GetRedirectionBitmap(v55) )
  {
    GreLockVisRgn(v203, v202, v204);
    if ( (int)RecreateRedirectionBitmap((struct _POINTL **)v55, 0, 0, 0, 0, 0LL) < 0 )
    {
      GreUnlockVisRgn(v205);
      v101 = 3;
      goto LABEL_471;
    }
    GreUnlockVisRgn(v205);
  }
  if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v279[0] + 8LL) + 8LL) & 0x20) != 0
    || (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v279[0] + 8LL) + 8LL) & 0x40) != 0 && !*(_QWORD *)(*(_QWORD *)v279[0] + 40LL) )
  {
    v206 = GetStyleWindow(v55, 2848) != 0 ? 0x4000 : 0;
    GreLockVisRgn(v208, v207, v209);
    if ( !CreateCacheDC(v55, (unsigned int)(v206 + 0x8000), 0LL) )
    {
      GreUnlockVisRgn(v210);
      v101 = 10;
      goto LABEL_471;
    }
    GreUnlockVisRgn(v210);
  }
  if ( (v268 & 0x80000) != 0
    && (*(_BYTE *)(*(_QWORD *)(v55 + 40) + 26LL) & 8) == 0
    && (int)xxxSetLayeredWindow((struct tagWND *)v55, 0, 0LL) < 0 )
  {
    v101 = 11;
    goto LABEL_471;
  }
  if ( (v268 & 0x2000000) != 0 && !GetStyleWindow(*(_QWORD *)(v55 + 104), 2818) )
  {
    SetOrClrWF(1, (struct tagWND *)v55, 0xB02u, 1);
    if ( (int)SetRedirectedWindow((struct tagWND *)v55, 2) < 0 )
    {
      SetOrClrWF(0, (struct tagWND *)v55, 0xB02u, 1);
      v101 = 12;
      goto LABEL_471;
    }
  }
  v321 = v273;
  v320 = v272;
  v319 = v271;
  v318 = v280;
  if ( !xxxSendTransformableMessageTimeout((struct tagWND *)v55, 0x81u, 0, 0, 0LL, 1, 1) )
  {
    goto LABEL_470;
  }
  v215 = *(_QWORD *)(*(_QWORD *)(v55 + 136) + 8LL);
  if ( (*(_BYTE *)(v215 + 9) & 2) != 0 )
  {
    SystemMenu = xxxGetSystemMenu((struct tagWND *)v55, 0LL);
    v291 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v290, (__int64)SystemMenu);
    if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v290) )
    {
      Win32HMThreadLock<tagMENU>::Win32HMThreadLock<tagMENU>(BugCheckParameter3, (__int64)v290);
      xxxRemoveDeleteMenuHelper(v290, 5u, 1024, 1);
      xxxRemoveDeleteMenuHelper(v290, 5u, 1024, 1);
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v217);
    }
  }
  if ( (*(_BYTE *)(*(_QWORD *)(v55 + 40) + 18LL) & 2) != 0
    && (!*((_QWORD *)&v326 + 1) || (_DWORD)v326 || *(_QWORD *)(v55 + 184)) )
  {
    *(_OWORD *)BugCheckParameter3 = 0LL;
    v323 = *(_QWORD *)(v55 + 184);
    v326 = *(_OWORD *)tagWND::ProtectedLargeUnicodeStringWNDstrName::getStrName(
                        (tagWND::ProtectedLargeUnicodeStringWNDstrName *)(v55 + 184),
                        (struct _LARGE_UNICODE_STRING *)BugCheckParameter3);
  }
  if ( (**(_DWORD **)(W32GetUserSessionState(v215, v102) + 21040) & 4) != 0 )
  {
    v218 = (__int64 *)(v276 + 816);
    if ( !*(_QWORD *)(v276 + 816) && (*(_DWORD *)(v55 + 380) & 0x10000000) != 0 )
    {
      DefaultImeWindow = xxxCreateDefaultImeWindow((struct tagWND *)v55, Atom, (__int64)v297);
      v283[0] = v276 + 816;
      v283[1] = (ULONG_PTR)DefaultImeWindow;
      HMAssignmentLock((__int64)v283, 0LL);
      if ( *v218 )
      {
        Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, v276, *v218);
        xxxSendTransformableMessageTimeout((struct tagWND *)*v218, 0x287u, 0, 0, 0LL, 1, 1);
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v220);
      }
      v221 = (**(_DWORD **)(v276 + 512) >> 6) & 1;
      v328 = v221;
      v222 = *(_QWORD *)(v276 + 816);
      if ( v222 && v221 )
      {
        Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(v283, v222);
        xxxSendTransformableMessageTimeout(*(struct tagWND **)(v276 + 816), 0x287u, 0, 0, 0LL, 1, 1);
        **(_QWORD **)(v276 + 512) &= ~0x40uLL;
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v283, v223);
      }
    }
  }
  if ( v20 && ((*(_DWORD *)(v55 + 380) & 0x1000000) == 0 || *(struct tagWND **)(v55 + 104) == v20) )
  {
    v224 = PWInsertAfter(v296);
    CompositeAppFrameWindowOrSelf = v224;
    if ( (unsigned __int64)(v224 - 2) <= 0xFFFFFFFFFFFFFFFBuLL && *(_QWORD *)(v224 + 104) != *(_QWORD *)(v55 + 104) )
    {
      CompositeAppFrameWindowOrSelf = v275 != 0;
    }
    v226 = *(_QWORD *)(v55 + 120);
    if ( v226 )
    {
      *(_DWORD *)(*(_QWORD *)(v55 + 40) + 236LL) = *(_DWORD *)(*(_QWORD *)(v226 + 40) + 236LL);
      SetOrClrWF(
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v55 + 120) + 40LL) + 232LL) & 0x40,
        (struct tagWND *)v55,
        0xD840u,
        1);
    }
    if ( !(unsigned int)ValidateNewParent((_QWORD *)v55, v20, 1) )
    {
      v228 = 9;
      goto LABEL_533;
    }
    UnlinkWindow((struct tagWND *)v55, *(__int64 **)(v55 + 104));
    v229 = *(_QWORD *)(v55 + 40);
    if ( (*(_BYTE *)(v229 + 31) & 0xC0) != 0x40 && v20 != *(struct tagWND **)(*((_QWORD *)v20 + 3) + 112LL) )
    {
      if ( (*(_BYTE *)(v229 + 24) & 8) != 0 )
      {
        if ( *(_QWORD *)(W32GetUserSessionState(v229, v227) + 20248) )
        {
          TopMostInsertAfter = GetTopMostInsertAfter(v55, v227);
          if ( TopMostInsertAfter )
          {
            CompositeAppFrameWindowOrSelf = (unsigned __int64)TopMostInsertAfter;
          }
        }
      }
      else
      {
        if ( !CompositeAppFrameWindowOrSelf )
        {
          goto LABEL_520;
        }
        v230 = 0;
        if ( CompositeAppFrameWindowOrSelf >= 0xFFFFFFFFFFFFFFFEuLL || CompositeAppFrameWindowOrSelf == 1 )
        {
          v230 = 1;
        }
        if ( !v230 && (*(_BYTE *)(*(_QWORD *)(CompositeAppFrameWindowOrSelf + 40) + 24LL) & 8) != 0 )
        {
LABEL_520:
          v231 = (const struct tagWND *)CalcForegroundInsertAfter((__int64 *)v55);
          CompositeAppFrameWindowOrSelf = (unsigned __int64)v231;
          if ( !*(_QWORD *)(v55 + 120) )
          {
            CompositeAppFrameWindowOrSelf = (unsigned __int64)CoreWindowProp::GetCompositeAppFrameWindowOrSelf(
                                                                v231,
                                                                v227);
          }
        }
      }
    }
    if ( CompositeAppFrameWindowOrSelf >= 0xFFFFFFFFFFFFFFFEuLL )
    {
      v228 = 13;
      goto LABEL_533;
    }
    LinkWindow((struct tagWND *)v55, CompositeAppFrameWindowOrSelf, (__int64)v20);
    zzzLockDisplayAreaAndInvalidateDCCache(v20, 16LL, 0LL);
  }
  v233 = *(_QWORD *)(v55 + 40);
  if ( (*(_BYTE *)(v233 + 31) & 0xC0) == 0x40 && (*(_BYTE *)(*((_QWORD *)v20 + 5) + 26LL) & 0x40) != 0 )
  {
    v234 = *(_DWORD *)(v233 + 96);
    v235 = *(_DWORD *)(v233 + 88);
    *(_DWORD *)(v233 + 96) = DWORD2(v307) + v307 - v235;
    *(_DWORD *)(*(_QWORD *)(v55 + 40) + 88LL) = v235 + *(_DWORD *)(*(_QWORD *)(v55 + 40) + 96LL) - v234;
  }
  v334 = *(_OWORD *)(*(_QWORD *)(v55 + 40) + 88LL);
  xxxSendTransformableMessageTimeout((struct tagWND *)v55, 0x83u, 0, 0, 0LL, 1, 0);
  *(_OWORD *)(*(_QWORD *)(v55 + 40) + 104LL) = v334;
  if ( xxxSendTransformableMessageTimeout((struct tagWND *)v55, 1u, 0, 0, 0LL, 1, 1) == -1 )
  {
    v228 = 0;
LABEL_533:
    if ( v295 )
    {
      Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v298, v227);
    }
    if ( Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v314, v227) )
    {
      xxxDestroyWindow((struct tagWND *)v55);
    }
    ClassUnlock(*(struct _CALLPROCDATA ***)v279[0], &v329);
    if ( v228 )
    {
      goto LABEL_538;
    }
    goto LABEL_539;
  }
  SetOrClrWF(1, (struct tagWND *)v55, 0x780u, 1);
  xxxConsiderPreferredDpiChange((struct tagWND *)v55);
  if ( (unsigned int)IsWindowDesktopComposed(v55) )
  {
    v238 = *(_DWORD *)(*(_QWORD *)(v55 + 40) + 28LL);
    v239 = *(_QWORD *)v55;
    v240 = (void *)ReferenceDwmApiPort(v237, v236);
    DwmAsyncChildStyleChange(v240, v239, -16, v238);
    DwmChildRectChange((struct tagWND *)v55);
    DirtyVisRgnTrackers((struct tagWND *)v55, v241);
    v244 = *(__int64 **)(v55 + 120);
    if ( v244 )
    {
      v245 = *v244;
    }
    else
    {
      v245 = 0LL;
    }
    v246 = *(_QWORD *)v55;
    v247 = (void *)ReferenceDwmApiPort(v243, v242);
    DwmAsyncOwnerChange(v247, v246, v245);
  }
  xxxWindowEvent(0x8000u, (__int64 *)v55, 0, 0, 0);
  if ( (*(_BYTE *)(*(_QWORD *)(v55 + 40) + 16LL) & 0x10) == 0 )
  {
    xxxSendSizeMessage((struct tagWND *)v55, 0LL);
    if ( v20 && (struct tagWND *)GetDesktopWindow(v55) != v20 )
    {
      LODWORD(v334) = v334 - v307;
      DWORD1(v334) -= DWORD1(v307);
    }
    xxxSendTransformableMessageTimeout((struct tagWND *)v55, 3u, 0, 0, 0LL, 1, 0);
  }
  v250 = *(_DWORD *)(W32GetUserSessionState(v249, v248) + 68144) & 0x10000 | 1;
  v251 = *(_BYTE *)(*(_QWORD *)(v55 + 40) + 31LL);
  if ( (v251 & 0x20) != 0 )
  {
    SetMinimize((struct tagWND *)v55, 0);
    v252 = 7;
    goto LABEL_554;
  }
  if ( (v251 & 1) != 0 )
  {
    SetOrClrWF(0, (struct tagWND *)v55, 0xF01u, 1);
    v250 |= 0x10u;
    v252 = 3;
LABEL_554:
    xxxMinMaximize(v55, v252, v250);
  }
  CalcWindowFullScreen((struct tagWND *)v55);
  v253 = *(_QWORD *)(v55 + 40);
  if ( (*(_BYTE *)(v253 + 31) & 0xC0) != 0x40 || (*(_BYTE *)(v253 + 24) & 4) != 0 )
  {
    v254 = v276;
  }
  else
  {
    v254 = v276;
    if ( *(_QWORD *)(v55 + 104) )
    {
      Win32HMThreadLockAlways<tagWND>::Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v276, (__int64 *)(v55 + 104));
      xxxSendTransformableMessageTimeout(*(struct tagWND **)(v55 + 104), 0x210u, 0, 0, 0LL, 1, 0);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v255);
    }
  }
  xxxInheritWindowMonitor((struct tagWND *)v55, 0LL, 0);
  CDwmWindowNotifyBatch::CDwmWindowNotifyBatch((CDwmWindowNotifyBatch *)v332, (struct tagWND *)v55);
  if ( (a5 & 0x10000000) != 0 )
  {
    v258 = W32GetUserSessionState(v257, v256);
    xxxShowWindowEx((const struct tagWND *)v55, v289, v289 & 0x10000 | *(_DWORD *)(v258 + 68144) & 0x10000);
  }
  CDwmWindowNotifyBatch::~CDwmWindowNotifyBatch((CDwmWindowNotifyBatch *)v332, v256);
  v260 = *(_QWORD *)(v55 + 40);
  if ( ((*(_BYTE *)(v260 + 31) & 0xC0) == 0 || (*(_BYTE *)(v260 + 26) & 4) != 0)
    && *(_DWORD *)(*(_QWORD *)(v254 + 456) + 692LL) )
  {
    xxxSendTransformableMessageTimeout((struct tagWND *)v55, 0x32u, 0, 0, 0LL, 1, 1);
    *(_DWORD *)(*(_QWORD *)(v254 + 456) + 692LL) = 0;
  }
  if ( v295 )
  {
    Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v298, v259);
  }
  ClassUnlock(*(struct _CALLPROCDATA ***)v279[0], &v329);
  v262 = Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v314, v261);
  v264 = v262;
  if ( !v262 || (*(_BYTE *)(_HMPheFromObject(v262) + 25) & 1) != 0 )
  {
    v264 = 0LL;
  }
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v314, v263);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v290, v265);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v298, v266);
  SmartObjStackRef<tagCLS>::~SmartObjStackRef<tagCLS>(v279, v267);
  return v264;
}
