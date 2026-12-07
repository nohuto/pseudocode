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
        unsigned int a6,
        int a7,
        unsigned int a8,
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
  __int64 v24; // r8
  __int64 v25; // r9
  int v26; // eax
  __int64 v27; // rbx
  char v28; // al
  __int64 v29; // rcx
  int v30; // eax
  __int64 v31; // rax
  int v32; // ecx
  int v33; // ecx
  __int64 v34; // rdx
  __int64 v35; // rdx
  __int64 v36; // rdx
  __int64 v38; // rcx
  char v39; // al
  __int64 v40; // rcx
  __int64 v41; // r9
  __int64 v42; // r8
  __int64 v43; // rdx
  __int64 v44; // r14
  __int64 CurrentProcessWin32Process; // rax
  __int64 v46; // rdx
  int v47; // eax
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // r9
  __int64 UserSessionState; // rax
  __int64 v53; // r10
  unsigned __int16 v54; // r9
  __int64 *ClassPtr; // rax
  __int64 v56; // rdx
  __int64 v57; // r8
  int v58; // r10d
  unsigned int v59; // r10d
  struct tagWND *v60; // rax
  __int64 v61; // r14
  __int64 v62; // rax
  __int64 v63; // rdx
  struct tagWND *v64; // rbx
  struct tagTHREADINFO *v65; // rax
  __int64 v66; // rcx
  struct tagWND *v67; // rdx
  int v68; // ebx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v70; // rax
  __int64 v71; // rdx
  __int64 v72; // rdx
  int v73; // ecx
  __int64 v74; // r8
  __int64 v75; // r9
  wchar_t *v76; // rcx
  __int64 v77; // rdx
  __int64 v78; // r8
  __int64 v79; // r9
  __int16 v80; // bx
  __int64 *v81; // rcx
  __int64 v82; // rcx
  __int64 v83; // r8
  int v84; // eax
  __int64 v85; // rdx
  __int64 v86; // r8
  __int64 v87; // r9
  int v88; // r11d
  struct _HEAD *v89; // rax
  struct tagWND *v90; // r12
  int v91; // edx
  bool v92; // al
  int v93; // eax
  int v94; // ecx
  __int64 v95; // rdx
  int v96; // eax
  struct tagMONITOR *InheritedMonitor; // rbx
  __int64 v98; // r8
  __int64 v99; // r9
  __int16 v100; // di
  _DWORD *v101; // rax
  __int64 MessageWindow; // rax
  __int64 v103; // r9
  const struct tagWND *ThreadDesktopWindow; // rdx
  int v105; // r9d
  struct tagWND *v106; // rdx
  int v107; // ecx
  unsigned __int16 v108; // r8
  __int64 v109; // rcx
  __int64 v110; // rdx
  char v111; // r12
  __int64 v112; // rcx
  __int64 v113; // rax
  int v114; // r13d
  __int64 v115; // rdx
  __int64 v116; // rdx
  __int64 v117; // rcx
  __int64 v118; // r8
  __int64 v119; // r9
  __int64 v120; // rcx
  Scrollbar::NonClient *v121; // rcx
  Scrollbar::NonClient *v122; // rcx
  bool v123; // al
  int v124; // ecx
  unsigned int ClientExtraBytesTotalSize; // eax
  __int64 v126; // rdx
  __int64 v127; // rcx
  volatile void *v128; // rdi
  __int64 v129; // rax
  __int64 v130; // rdx
  _QWORD *v131; // rdx
  __int64 v132; // rcx
  int v133; // ebx
  __int64 v134; // r8
  __int64 v135; // r9
  __int64 v136; // rcx
  __int64 v137; // rdx
  __int64 v138; // r8
  __int64 v139; // r9
  __int64 v140; // rdx
  __int64 v141; // rcx
  __int64 v142; // r8
  __int64 v143; // r9
  __int64 v144; // rdx
  __int64 v145; // rcx
  __int64 v146; // r8
  __int64 v147; // r9
  __int64 v148; // rdx
  __int64 v149; // rcx
  __int64 v150; // r8
  __int64 v151; // r9
  __int64 v152; // rdx
  __int64 v153; // rcx
  __int64 v154; // r8
  __int64 v155; // r9
  __int64 v156; // rdx
  __int64 v157; // rcx
  __int64 v158; // r8
  __int64 v159; // r9
  __int64 v160; // rdx
  __int64 v161; // rcx
  __int64 v162; // r8
  __int64 v163; // r9
  __int64 v164; // rdx
  __int64 v165; // rcx
  __int64 v166; // r8
  __int64 v167; // r9
  __int64 v168; // rdx
  __int64 v169; // rcx
  __int64 v170; // r8
  __int64 v171; // r9
  __int16 v172; // bx
  unsigned int v173; // ebx
  char v174; // di
  __int64 v175; // rdx
  int v176; // eax
  __int64 v177; // rdx
  __int64 v178; // rcx
  __int64 v179; // r8
  __int64 v180; // r9
  __int64 v181; // rcx
  int v182; // edi
  unsigned int v183; // eax
  int v184; // r8d
  int v185; // r9d
  __int64 v186; // rdx
  __int64 v187; // rcx
  struct tagMONITOR *v188; // rax
  __int64 v189; // rbx
  __int64 v190; // rdx
  __int64 v191; // r8
  __int64 v192; // r9
  int v193; // edx
  __int16 v194; // ax
  int v195; // eax
  __m128i *MonitorRect; // rax
  __int64 v197; // rdx
  int v198; // r8d
  int v199; // ecx
  __int64 v200; // rcx
  int v201; // eax
  __int64 v202; // rcx
  char v203; // cl
  __int64 v204; // r8
  __int64 v205; // r9
  struct tagWND *v206; // rcx
  unsigned __int8 *Menu; // rax
  __int64 v208; // rcx
  struct _HEAD *v209; // rcx
  struct _HEAD *v210; // rcx
  char v211; // bl
  int v212; // eax
  __int64 v213; // rcx
  const struct tagWND *NonChildAncestor; // rbx
  __int64 v215; // r8
  __int64 v216; // r9
  __int64 v217; // rdx
  __int64 v218; // r8
  __int64 v219; // r9
  __int64 v220; // rdi
  __int64 v221; // rdx
  __int64 v222; // rcx
  __int64 v223; // r8
  __int64 v224; // r9
  struct tagTHREADINFO *v225; // rdx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v227; // rdx
  __int64 v228; // r8
  __int64 v229; // r9
  int v230; // ecx
  __int64 KernelEvent; // rax
  int v232; // eax
  int v233; // edx
  __int64 v234; // rdx
  __int64 v235; // r8
  __int64 v236; // r9
  __int64 v237; // rbx
  unsigned int v238; // eax
  NTSTATUS v239; // eax
  ULONG v240; // eax
  __int64 v241; // rdx
  __int64 v242; // r8
  struct tagWND *v243; // r9
  __int64 v244; // rcx
  struct tagWND *v245; // rax
  __int64 v246; // rax
  __int64 v247; // rcx
  int v248; // eax
  int v249; // eax
  __int64 v250; // rdx
  __int64 v251; // r8
  __int64 v252; // r9
  __int64 v253; // rax
  struct tagMONITOR *v254; // rbx
  __int64 v255; // rcx
  __int64 v256; // rdx
  __int64 v257; // rcx
  __int64 v258; // r8
  __int64 v259; // rcx
  int v260; // ebx
  __int64 v261; // rdx
  __int64 v262; // rcx
  __int64 v263; // r8
  __int64 v264; // rcx
  __int64 v265; // r8
  __int64 v266; // r9
  int v267; // ebx
  struct tagWND *v268; // rcx
  struct tagTHREADINFO *v269; // rdx
  __int64 v270; // r9
  __int64 v271; // rdx
  __int64 v272; // rcx
  struct _HEAD *SystemMenu; // rax
  __int64 v274; // rdx
  __int64 *v275; // rbx
  struct tagWND *DefaultImeWindow; // rax
  __int64 v277; // rdx
  int v278; // ecx
  __int64 v279; // rdx
  __int64 v280; // rdx
  __int64 v281; // rax
  unsigned __int64 CompositeAppFrameWindowOrSelf; // rbx
  __int64 v283; // rax
  __int64 v284; // rdx
  int v285; // ebx
  __int64 v286; // r8
  __int64 v287; // r9
  __int64 v288; // rcx
  int v289; // eax
  const struct tagWND *v290; // rax
  __int64 v291; // r8
  __int64 v292; // r9
  __int64 v293; // r8
  __int64 v294; // r9
  _QWORD *TopMostInsertAfter; // rax
  __int64 v296; // r9
  int v297; // edx
  int v298; // r8d
  __int64 v299; // rdx
  __int64 v300; // rcx
  int v301; // ebx
  __int64 v302; // rdi
  void *v303; // rax
  __int64 v304; // rdx
  __int64 v305; // rdx
  __int64 v306; // rcx
  __int64 *v307; // rdi
  __int64 v308; // rdi
  __int64 v309; // rbx
  void *v310; // rax
  __int64 v311; // rdx
  __int64 v312; // rcx
  __int64 v313; // r8
  __int64 v314; // r9
  int v315; // ebx
  char v316; // cl
  unsigned int v317; // edx
  __int64 v318; // rcx
  __int64 v319; // rbx
  __int64 v320; // rdx
  __int64 v321; // r8
  __int64 v322; // r9
  __int64 v323; // rdx
  __int64 v324; // rcx
  __int64 v325; // r8
  __int64 v326; // r9
  __int64 v327; // rax
  __int64 v328; // rdx
  __int64 v329; // rcx
  __int64 v330; // rdx
  __int64 v331; // rax
  __int64 v332; // rdx
  __int64 v333; // rbx
  __int64 v334; // rdx
  __int64 v335; // rdx
  __int64 v336; // rdx
  unsigned int v337; // [rsp+50h] [rbp-2D8h]
  __int16 Atom; // [rsp+54h] [rbp-2D4h]
  int v339; // [rsp+58h] [rbp-2D0h]
  unsigned int v340; // [rsp+58h] [rbp-2D0h]
  int v341; // [rsp+5Ch] [rbp-2CCh]
  int v342; // [rsp+60h] [rbp-2C8h]
  __int16 v343; // [rsp+64h] [rbp-2C4h]
  int v344; // [rsp+64h] [rbp-2C4h]
  __int64 v345; // [rsp+70h] [rbp-2B8h]
  int v346; // [rsp+7Ch] [rbp-2ACh]
  int v347; // [rsp+7Ch] [rbp-2ACh]
  __int64 v348[2]; // [rsp+80h] [rbp-2A8h] BYREF
  int v349; // [rsp+90h] [rbp-298h]
  int v350; // [rsp+94h] [rbp-294h]
  int v351; // [rsp+98h] [rbp-290h]
  ULONG_PTR v352[2]; // [rsp+A0h] [rbp-288h] BYREF
  wchar_t *Str1; // [rsp+B0h] [rbp-278h]
  int WindowCloakStateComponentUIAware; // [rsp+B8h] [rbp-270h]
  int v355; // [rsp+BCh] [rbp-26Ch]
  int v356; // [rsp+C0h] [rbp-268h]
  int v357; // [rsp+C4h] [rbp-264h]
  unsigned int v358; // [rsp+C8h] [rbp-260h]
  __int64 *v359[2]; // [rsp+D0h] [rbp-258h] BYREF
  struct _HEAD *v360; // [rsp+E0h] [rbp-248h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+F0h] [rbp-238h] BYREF
  int v362; // [rsp+100h] [rbp-228h]
  int v363; // [rsp+104h] [rbp-224h]
  int v364; // [rsp+108h] [rbp-220h]
  __int64 v365; // [rsp+110h] [rbp-218h]
  void *v366; // [rsp+118h] [rbp-210h]
  ULONG_PTR v367[2]; // [rsp+120h] [rbp-208h] BYREF
  struct tagWND *v368; // [rsp+130h] [rbp-1F8h]
  __int64 ProcessPeb; // [rsp+138h] [rbp-1F0h]
  int v370; // [rsp+140h] [rbp-1E8h]
  __int64 v371; // [rsp+148h] [rbp-1E0h] BYREF
  __int64 v372; // [rsp+150h] [rbp-1D8h]
  int v373; // [rsp+15Ch] [rbp-1CCh]
  __int64 *v374; // [rsp+160h] [rbp-1C8h]
  struct tagWND *v375; // [rsp+168h] [rbp-1C0h]
  __int128 v376; // [rsp+170h] [rbp-1B8h] BYREF
  __int128 *v377; // [rsp+188h] [rbp-1A0h]
  int v378; // [rsp+1A0h] [rbp-188h]
  int v379; // [rsp+1A4h] [rbp-184h]
  int v380; // [rsp+1B8h] [rbp-170h]
  wchar_t *v381; // [rsp+1C0h] [rbp-168h]
  __int128 *v382; // [rsp+1C8h] [rbp-160h]
  ULONG_PTR v383[3]; // [rsp+1D8h] [rbp-150h] BYREF
  _QWORD v384[2]; // [rsp+1F0h] [rbp-138h] BYREF
  struct _HEAD *v385; // [rsp+200h] [rbp-128h]
  __int64 v386; // [rsp+208h] [rbp-120h]
  int v387; // [rsp+210h] [rbp-118h]
  unsigned int v388; // [rsp+214h] [rbp-114h]
  int v389; // [rsp+218h] [rbp-110h]
  unsigned int v390; // [rsp+21Ch] [rbp-10Ch]
  int v391; // [rsp+220h] [rbp-108h]
  __int64 v392; // [rsp+228h] [rbp-100h]
  wchar_t *v393; // [rsp+230h] [rbp-F8h]
  unsigned int v394; // [rsp+238h] [rbp-F0h]
  __int128 v395; // [rsp+240h] [rbp-E8h]
  __int128 v396; // [rsp+250h] [rbp-D8h] BYREF
  int v397; // [rsp+260h] [rbp-C8h]
  __int128 v398; // [rsp+268h] [rbp-C0h] BYREF
  __int64 v399; // [rsp+278h] [rbp-B0h]
  __int64 v400[3]; // [rsp+280h] [rbp-A8h] BYREF
  _BYTE v401[40]; // [rsp+298h] [rbp-90h] BYREF
  __int128 v402; // [rsp+2C0h] [rbp-68h] BYREF
  __int128 v403; // [rsp+2D0h] [rbp-58h] BYREF

  v382 = a4;
  v381 = a2;
  v356 = a1;
  v19 = a15;
  v337 = a1;
  v351 = a1;
  Str1 = a2;
  v377 = a4;
  v20 = a10;
  v365 = (__int64)a10;
  v366 = a13;
  ProcessPeb = a14;
  v363 = 0;
  v370 = 0;
  v362 = 0;
  v357 = 0;
  SmartObjStackRef<tagCLS>::SmartObjStackRef<tagCLS>(v348, (__int64)a2);
  v403 = 0LL;
  v402 = 0LL;
  v358 = 5;
  v373 = 5;
  v374 = 0LL;
  memset_0(v384, 0, 0x70uLL);
  v21 = PtiCurrent();
  v345 = (__int64)v21;
  Win32HMOptionalThreadLockAlways<tagMENU>::Win32HMOptionalThreadLockAlways<tagMENU>(v367);
  v398 = 0LL;
  v399 = 0LL;
  v364 = 0;
  v346 = *(_DWORD *)(*((_QWORD *)v21 + 57) + 12LL) & 0x2000;
  WindowCloakStateComponentUIAware = 0;
  v22 = 0;
  v339 = 0;
  v376 = 0LL;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v359, a11);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v371, v23, v24, v25);
  if ( (*(_DWORD *)(*((_QWORD *)v21 + 57) + 12LL) & 0x10000000) == 0 && !(unsigned int)RegisterIconTitleClass() )
  {
    goto LABEL_30;
  }
  if ( a1 < 0 )
  {
    v337 = a1 & 0x7FFFFFFF;
    v351 = a1 & 0x7FFFFFFF;
  }
  v26 = 800;
  if ( a1 >= 0 )
  {
    LOWORD(v26) = 0;
  }
  v355 = v26;
  v27 = *((_QWORD *)v21 + 61);
  v400[0] = v27;
  v352[0] = v27;
  if ( a10 )
  {
    if ( *((_QWORD *)a10 + 3) != v27 )
    {
      goto LABEL_30;
    }
  }
  v28 = a17;
  if ( (a17 & 1) != 0 )
  {
    if ( (unsigned int)IsDesktopApp(*((_QWORD *)v21 + 57)) )
    {
LABEL_42:
      v33 = 5;
      goto LABEL_31;
    }
    v22 = 1;
    v339 = 1;
    v28 = a17;
  }
  if ( (v28 & 2) != 0 && !(unsigned int)IsImmersiveBroker(*((_QWORD *)v21 + 57)) )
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
    v29 = *(_QWORD *)(*((_QWORD *)v21 + 57) + 808LL);
    if ( (v29 & 0x30) == 0x10 && (v29 & 0x200) == 0 && a15 == 1 && !v22 && !(unsigned int)HasMessageRootWindow(a10) )
    {
      goto LABEL_30;
    }
  }
  v343 = HIWORD(a5) & 0xC000;
  v380 = (HIWORD(a5) & 0xC000) == 0x4000;
  if ( (HIWORD(a5) & 0xC000) != 0x4000 )
  {
    if ( (unsigned int)ShouldSetNoOwner(*((_QWORD *)v21 + 57), (__int64)a10) )
    {
      v20 = 0LL;
    }
    v365 = (__int64)v20;
  }
  v368 = v20;
  if ( v20 )
  {
    LOBYTE(v30) = IsDesktopWindow((__int64)v20);
    if ( !v30 )
    {
      v31 = *((_QWORD *)v20 + 5);
      v339 = *(_BYTE *)(v31 + 232) & 0x40;
      v32 = *(_DWORD *)(v31 + 236);
      if ( a15 )
      {
        if ( a15 != v32 )
        {
LABEL_30:
          v33 = 87;
          goto LABEL_31;
        }
        goto LABEL_41;
      }
LABEL_39:
      v19 = v32;
      goto LABEL_41;
    }
  }
  if ( !a15 )
  {
    if ( !IsImmersiveAppIORestricted(*((_QWORD *)v21 + 57)) )
    {
      v39 = *(_BYTE *)(v38 + 808);
      v32 = 2;
      if ( (v39 & 2) == 0 || (v337 & 8) == 0 )
      {
        v19 = 1;
        goto LABEL_41;
      }
      goto LABEL_39;
    }
    v339 = 1;
    v19 = 15;
  }
LABEL_41:
  v378 = v339;
  if ( !IsValidBandForProcess(*((_QWORD *)v21 + 57), v19, (__int64)v20) )
  {
    goto LABEL_42;
  }
  v42 = 0x400000LL;
  v43 = v337;
  if ( (v337 & 0x400000) == 0 )
  {
    if ( v20 )
    {
      if ( (HIWORD(a5) & 0xC000) == 0x4000 && (*(_BYTE *)(*((_QWORD *)v20 + 5) + 26LL) & 0x50) == 0x40 )
      {
        v43 = v337 | 0x400000;
        v337 = v43;
        v351 = v43;
      }
    }
    else if ( ((unsigned __int64)Str1 & 0xFFFFFFFFFFFF0000uLL) != 0 || (v40 = 32770LL, (_WORD)Str1 != 0x8002) )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v40);
      v46 = CurrentProcessWin32Process;
      if ( CurrentProcessWin32Process )
      {
        v46 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
      }
      v47 = *(_DWORD *)(v46 + 816);
      v43 = v337;
      if ( (v47 & 1) != 0 )
      {
        LODWORD(v43) = v337 | 0x400000;
        v337 = v43;
        v351 = v43;
      }
    }
  }
  if ( (v43 & 0x2200000) == 0x2200000 )
  {
    goto LABEL_30;
  }
  v44 = (__int64)v21;
  if ( *((_QWORD *)v21 + 78) && !(unsigned int)CheckGrantedAccess(*((_DWORD *)v21 + 232), 2u) )
  {
    goto LABEL_32;
  }
  if ( v343 != 0x4000 )
  {
    goto LABEL_61;
  }
  if ( !v20 )
  {
    v33 = 1406;
LABEL_31:
    UserSetLastError(v33);
LABEL_32:
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v371);
LABEL_33:
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v359, v34);
    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v367, v35);
    SmartObjStackRef<tagCLS>::~SmartObjStackRef<tagCLS>(v348, v36);
    return 0LL;
  }
  if ( !(unsigned int)ValidateParentDepth(0LL, (__int64)v20, v42) )
  {
    goto LABEL_30;
  }
  while ( 1 )
  {
LABEL_61:
    if ( (a3 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)BugCheckParameter3, v43, v42, v41);
      UserSessionState = W32GetUserSessionState(v49, v48, v50, v51);
      if ( (int)RtlStringCchCopyW((char *)(UserSessionState + 42900), 256LL, *(char **)(a3 + 8)) < 0 )
      {
        Atom = 0;
        v346 = 1;
        v379 = 1;
      }
      else
      {
        Atom = UserFindAtom(v53);
      }
      AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)BugCheckParameter3);
    }
    else
    {
      v54 = a3;
      Atom = a3;
    }
    if ( v54 )
    {
      ClassPtr = GetClassPtr((_QWORD *)v54, *(_QWORD **)(v44 + 456), v366);
      if ( ClassPtr )
      {
        break;
      }
    }
LABEL_106:
    if ( v346
      || (*(_DWORD *)(*((_QWORD *)PtiCurrent() + 57) + 12LL) & 0x2000) != 0
      || (((unsigned __int64)Str1 & 0xFFFFFFFFFFFF0000uLL) == 0
        ? (v76 = Str1)
        : (v76 = (wchar_t *)*((_QWORD *)Str1 + 1)),
          !(unsigned int)RegisterDefaultClass(v76)) )
    {
      v33 = 1407;
      goto LABEL_31;
    }
    v346 = 1;
    v27 = v400[0];
    v44 = (__int64)v21;
  }
  SmartObjStackRefBase<tagCLS>::operator=(v348, *ClassPtr);
  if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v348[0] + 8LL) + 6LL) & 1) != 0
    && (unsigned int)PsGetWin32KFilterSet(*(_QWORD *)v348[0], v56) == 5 )
  {
    goto LABEL_32;
  }
  if ( (unsigned int)NeedsWindowEdge(a5, v337, a16 >= 0x400u) )
  {
    v59 = v58 | 0x100;
  }
  else
  {
    v59 = v58 & 0xFFFFFEFF;
  }
  v351 = v59;
  v337 = v59;
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v44 + 520), 0, 0) & 1) != 0 )
  {
    v349 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 854);
  }
  LOBYTE(v57) = 1;
  v60 = (struct tagWND *)HMAllocObject(v44, v27, v57, 424LL);
  v61 = (__int64)v60;
  v375 = v60;
  if ( !v60 )
  {
    if ( (unsigned int)UserGetLastError() == 8 )
    {
      TraceLoggingCreateWindowFailed();
    }
    goto LABEL_32;
  }
  tagObjLock::LockInitialize((__int64)v60 + 56);
  *(_DWORD *)(*(_QWORD *)(v61 + 40) + 328LL) = (unsigned int)PsGetThreadId(*(PETHREAD *)v21);
  *(_DWORD *)(*(_QWORD *)(v61 + 40) + 332LL) = *(_DWORD *)(*((_QWORD *)v21 + 57) + 56LL);
  *(_QWORD *)(v61 + 328) = v61 + 320;
  *(_QWORD *)(v61 + 320) = v61 + 320;
  *(_QWORD *)(v61 + 344) = v61 + 336;
  *(_QWORD *)(v61 + 336) = v61 + 336;
  *(_QWORD *)(v61 + 360) = v61 + 352;
  *(_QWORD *)(v61 + 352) = v61 + 352;
  *(_QWORD *)(v61 + 408) = v61 + 400;
  *(_QWORD *)(v61 + 400) = v61 + 400;
  *(_DWORD *)(v61 + 396) = 5;
  *(_DWORD *)(v61 + 392) = 1;
  v62 = Win32AllocPoolZInit(32LL, 1752200021LL);
  *(_QWORD *)(v61 + 144) = v62;
  if ( !v62 )
  {
    tagObjLock::LockUnInitializeThreadCreator(v61 + 56);
    HMFreeObject(v61);
    goto LABEL_32;
  }
  tagObjLock::LockInitialize(v62);
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v61 + 16) + 456LL) + 808LL) & 0x1000000) != 0 )
  {
    *(_DWORD *)(v61 + 384) |= 1u;
  }
  *(_QWORD *)(*(_QWORD *)(v61 + 40) + 296LL) = 0LL;
  *(_QWORD *)(v61 + 280) = 0LL;
  *(_DWORD *)(v61 + 180) = -1;
  *(_QWORD *)(*(_QWORD *)(v61 + 40) + 168LL) = 0LL;
  *(_DWORD *)(*(_QWORD *)(v61 + 40) + 292LL) = W32GetCurrentThreadDpiHostingBehavior();
  if ( v343 != 0x4000 || !v20 || v20 == (struct tagWND *)GetThreadDesktopWindow(0LL, v63) )
  {
    goto LABEL_94;
  }
  v64 = 0LL;
  v65 = PtiCurrent();
  if ( v65 )
  {
    v66 = *((_QWORD *)v65 + 61);
    if ( v66 )
    {
      v64 = *(struct tagWND **)(v66 + 112);
    }
  }
  if ( v20 == v64
    || *((_QWORD *)v21 + 57) != *(_QWORD *)(*((_QWORD *)v20 + 2) + 456LL)
    || IsChildWindowDpiIsolationEnabled(0LL, v20) )
  {
LABEL_94:
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
    *(_DWORD *)(*(_QWORD *)(v61 + 40) + 288LL) = CurrentThreadDpiAwarenessContext;
    if ( (*(_DWORD *)(*(_QWORD *)(v61 + 40) + 288LL) & 0x4000000F) == 0 )
    {
      v70 = PsGetCurrentProcessWin32Process(CurrentThreadDpiAwarenessContext);
      v71 = v70;
      if ( v70 )
      {
        v71 = -(__int64)(*(_QWORD *)v70 != 0LL) & v70;
      }
      if ( (*(_DWORD *)(v71 + 12) & 0x20000000) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)(v61 + 40) + 288LL) |= 0x40000000u;
      }
    }
  }
  else
  {
    v67 = v368;
    *(_DWORD *)(*(_QWORD *)(v61 + 40) + 288LL) = *(_DWORD *)(*((_QWORD *)v368 + 5) + 288LL);
    v68 = *(_DWORD *)(*((_QWORD *)v67 + 5) + 288LL);
    if ( (((unsigned __int8)v68 ^ (unsigned __int8)W32GetCurrentThreadDpiAwarenessContext()) & 0xF) != 0 )
    {
      TraceChildWindowDpiTelemetry(v61, (__int64)v20, 0);
    }
  }
  v72 = *(_QWORD *)(v61 + 40);
  v73 = *(_DWORD *)(v72 + 288);
  if ( (v73 & 0xF) == 2 && (v73 & 0xF0) == 0x20 )
  {
    *(_DWORD *)(v61 + 380) |= 0x180000u;
  }
  if ( (*(_BYTE *)(v72 + 288) & 0xF) == 3 )
  {
    *(_DWORD *)(v61 + 380) |= 0x80000u;
  }
  tagWND::SharedMixedObjectPointerFieldpcls<tagCLS>::operator=((_QWORD *)(v61 + 136), *(_QWORD *)v348[0]);
  *(_DWORD *)(*(_QWORD *)(v61 + 40) + 28LL) = a5 & 0xEFFFFFFF;
  *(_DWORD *)(*(_QWORD *)(v61 + 40) + 24LL) = v337 & 0xFDF7FFFF;
  *(_DWORD *)(*(_QWORD *)(v61 + 40) + 200LL) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v348[0] + 8LL) + 80LL);
  *(_DWORD *)(*(_QWORD *)(v61 + 40) + 248LL) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v348[0] + 8LL) + 84LL);
  if ( !(unsigned int)ReferenceClass(*(_QWORD *)v348[0], v61, v74, v75) )
  {
LABEL_105:
    tagObjLock::LockUnInitializeThreadCreator(*(_QWORD *)(v61 + 144));
    Win32FreePool(*(void **)(v61 + 144));
    tagObjLock::LockUnInitializeThreadCreator(v61 + 56);
    HMFreeObject(v61);
    goto LABEL_106;
  }
  SmartObjStackRefBase<tagCLS>::operator=(v348, *(_QWORD *)(v61 + 136));
  if ( !(unsigned int)ClassLock(*(_QWORD *)v348[0], &v398) )
  {
    DereferenceClass(*((struct tagPROCESSINFO **)v21 + 57), v61);
    goto LABEL_105;
  }
  *(_QWORD *)(*(_QWORD *)(v61 + 40) + 224LL) = a18;
  v80 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)v348[0] + 8LL) + 2LL);
  if ( v80 == *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(*(_QWORD *)v348[0], v77, v78, v79) + 21040) + 868LL) )
  {
    *(_QWORD *)(*(_QWORD *)(v61 + 40) + 208LL) = 0LL;
  }
  else
  {
    v81 = (__int64 *)*((_QWORD *)v21 + 103);
    if ( v81 )
    {
      v82 = *v81;
    }
    else
    {
      v82 = 0LL;
    }
    *(_QWORD *)(*(_QWORD *)(v61 + 40) + 208LL) = v82;
  }
  *(_DWORD *)(*(_QWORD *)(v61 + 40) + 236LL) = v19;
  v83 = *(_QWORD *)(v61 + 40);
  if ( *(_DWORD *)(v83 + 236) == 1 )
  {
    v84 = 0;
  }
  else
  {
    LOBYTE(v84) = IsTopLevelParent((__int64)v20);
  }
  if ( v84 )
  {
    *(_DWORD *)(v83 + 24) |= 8u;
  }
  if ( v339 )
  {
    SetOrClrWF(1, (struct tagWND *)v61, 0xD840u, 0);
  }
  ++*((_DWORD *)v21 + 233);
  memset_0(v384, 0, 0x70uLL);
  v394 = v337;
  v384[1] = v366;
  if ( ((unsigned __int64)Str1 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    if ( v356 >= 0 )
    {
      v393 = (wchar_t *)*((_QWORD *)Str1 + 1);
      v396 = *(_OWORD *)v381;
    }
    else
    {
      v85 = *(_QWORD *)(*(_QWORD *)v348[0] + 104LL);
      v393 = (wchar_t *)v85;
      if ( (v85 & 0xFFFFFFFFFFFF0000uLL) != 0 )
      {
        RtlInitLargeAnsiString((__int64)&v396, v85);
      }
    }
  }
  else
  {
    v393 = Str1;
  }
  if ( v377 )
  {
    v392 = *((_QWORD *)v377 + 1);
    v395 = *v382;
  }
  v391 = a5;
  v86 = a6;
  v342 = a6;
  v390 = a6;
  v341 = a7;
  v389 = a7;
  v87 = a8;
  v340 = a8;
  v388 = a8;
  v88 = a9;
  v349 = a9;
  v387 = a9;
  if ( v20 )
  {
    v386 = *(_QWORD *)v20;
  }
  else
  {
    v386 = 0LL;
  }
  if ( v343 == 0x4000 )
  {
    v89 = v360;
    if ( !v360 )
    {
      v89 = (struct _HEAD *)*v359[0];
    }
    v385 = v89;
    v90 = v368;
    *(_DWORD *)(*(_QWORD *)(v61 + 40) + 24LL) |= *(_DWORD *)(*((_QWORD *)v368 + 5) + 24LL) & 0xC4000000;
    v91 = a7;
  }
  else
  {
    v92 = SmartObjStackRef<tagMENU>::operator==((__int64)v359);
    v90 = v368;
    if ( v92 )
    {
      v385 = 0LL;
    }
    else
    {
      v385 = **(struct _HEAD ***)v359[0];
    }
  }
  v384[0] = ProcessPeb;
  v352[0] = 0LL;
  if ( (_DWORD)v86 == 0x80000000 || (v93 = v86, (_DWORD)v86 == 0x8000) )
  {
    v93 = 0;
  }
  LODWORD(v352[0]) = v93;
  if ( v91 == 0x80000000 || v91 == 0x8000 )
  {
    v94 = 0;
    HIDWORD(v352[0]) = 0;
  }
  else
  {
    v94 = v91;
    HIDWORD(v352[0]) = v91;
  }
  if ( (_DWORD)v87 == 0x80000000 || (v95 = (unsigned int)v87, (_DWORD)v87 == 0x8000) )
  {
    v95 = 0LL;
  }
  LODWORD(v352[1]) = v95 + v93;
  if ( v88 == 0x80000000 || (v96 = v88, v88 == 0x8000) )
  {
    v96 = 0;
  }
  HIDWORD(v352[1]) = v94 + v96;
  InheritedMonitor = (struct tagMONITOR *)GetInheritedMonitor((struct tagWND *)v61, v95, v86, v87);
  if ( InheritedMonitor )
  {
    v347 = 1;
  }
  else
  {
    v347 = 0;
    if ( v20 )
    {
      InheritedMonitor = (struct tagMONITOR *)ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)v90 + 5) + 256LL));
    }
  }
  if ( !InheritedMonitor )
  {
    InheritedMonitor = (struct tagMONITOR *)MonitorFromRect((__int64)v352, 2u, 0);
  }
  UpdateWindowMonitorAndDpiInfoHelper((struct tagWND *)v61, InheritedMonitor, v98, v99);
  *(_WORD *)(*(_QWORD *)(v61 + 40) + 286LL) = 0;
  *(_QWORD *)(v61 + 296) = 0LL;
  v100 = HIWORD(a5) & 0xC000;
  if ( v343 != 0x4000 || IsDpiBoundaryBetweenWindows((const struct tagWND *)v61, v20) )
  {
    UpdateTopLevelWindowDPITransform((const struct tagWND *)v61, (__int64)InheritedMonitor);
  }
  Str1 = 0LL;
  if ( v343 == 0x4000 )
  {
    if ( v20 )
    {
      *(_WORD *)(*(_QWORD *)(v61 + 40) + 286LL) = *(_WORD *)(*((_QWORD *)v90 + 5) + 286LL);
      v101 = (_DWORD *)*((_QWORD *)v20 + 37);
      if ( v101 )
      {
        *(_QWORD *)(v61 + 296) = v101;
        ++*v101;
      }
    }
  }
  if ( *(_QWORD *)(v61 + 24) )
  {
    MessageWindow = GetMessageWindow(v61);
    *(_OWORD *)BugCheckParameter3 = *(_OWORD *)LockPointer(v400, v61 + 104, MessageWindow);
    HMAssignmentLock((__int64)BugCheckParameter3, 0LL);
  }
  if ( (unsigned int)IsWindowDesktopComposed(v61) )
  {
    ThreadDesktopWindow = v20;
    if ( v343 != 0x4000 && (!v20 || v20 != *(struct tagWND **)(*((_QWORD *)v20 + 3) + 112LL)) )
    {
      ThreadDesktopWindow = (const struct tagWND *)GetThreadDesktopWindow(0LL, (__int64)v20);
    }
    DwmWindowCreate((struct tagWND *)v61, ThreadDesktopWindow, (const struct tagRECT *)v352);
  }
  *(_QWORD *)(*(_QWORD *)(v61 + 40) + 32LL) = v366;
  *(_QWORD *)(*(_QWORD *)(v61 + 40) + 120LL) = MapClientNeuterToClientPfn(
                                                 *(_QWORD *)v348[0],
                                                 0LL,
                                                 (unsigned __int16)v355,
                                                 v103);
  v105 = 1;
  v106 = (struct tagWND *)v61;
  if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v348[0] + 8LL) + 6LL) & 1) != 0 )
  {
    SetOrClrWF(1, (struct tagWND *)v61, 0x204u, 1);
    v107 = 1;
    v106 = (struct tagWND *)v61;
    v108 = -9724;
    v105 = 0;
  }
  else
  {
    v107 = 0;
    v108 = 516;
  }
  SetOrClrWF(v107, v106, v108, v105);
  v109 = *(_QWORD *)(v61 + 40);
  if ( (*(_BYTE *)(v109 + 30) & 0x30) != 0 && (*(_BYTE *)(v109 + 234) & 4) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1207);
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v371);
  Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(v383, v345, v61);
  v111 = *(_BYTE *)(*(_QWORD *)(v61 + 40) + 18LL) & 4;
  v112 = *(_QWORD *)v348[0];
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v348[0] + 8LL) + 84LL) )
  {
    v113 = Win32AllocPoolZInit(*(unsigned int *)(*(_QWORD *)(*(_QWORD *)v348[0] + 8LL) + 84LL), 1937208149LL);
    *(_QWORD *)(v61 + 280) = v113;
    if ( !v113 )
    {
      v114 = 5;
      goto LABEL_186;
    }
  }
  if ( (unsigned int)PsGetWin32KFilterSet(v112, v110) != 5 )
  {
LABEL_190:
    if ( v111 )
    {
      goto LABEL_199;
    }
    if ( (unsigned int)PsGetWin32KFilterSet(v117, v116) == 5 )
    {
      *(_DWORD *)(*(_QWORD *)(v61 + 40) + 200LL) = (*(_DWORD *)(*(_QWORD *)(v61 + 40) + 200LL) + 7) & 0xFFFFFFF8;
    }
    else
    {
      if ( !(unsigned int)Feature_UserModeNonClientScrollBars2__private_IsEnabledDeviceUsageNoInline(
                            v120,
                            v116,
                            v118,
                            v119)
        || !Scrollbar::NonClient::UserModeSupportsUserModeScrollBars(v121, v116, v118, v119) )
      {
        goto LABEL_199;
      }
      v123 = Scrollbar::NonClient::UserModeSupportsPartitionedExtraBytes(v122);
      v116 = *(_QWORD *)(v61 + 40);
      v118 = *(unsigned int *)(v116 + 200);
      v124 = (v118 + 7) & 0xFFFFFFF8;
      if ( v123 )
      {
        *(_DWORD *)(v116 + 336) = v124 - v118;
        *(_DWORD *)(*(_QWORD *)(v61 + 40) + 336LL) += 48;
        goto LABEL_199;
      }
      *(_DWORD *)(v116 + 200) = v124;
    }
    *(_DWORD *)(*(_QWORD *)(v61 + 40) + 200LL) += 48;
    goto LABEL_199;
  }
  if ( !v111 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1246);
    goto LABEL_190;
  }
LABEL_199:
  ClientExtraBytesTotalSize = GetClientExtraBytesTotalSize((const struct tagWND *)v61, v116, v118, v119);
  if ( ClientExtraBytesTotalSize )
  {
    v128 = xxxClientAllocWindowClassExtraBytes(ClientExtraBytesTotalSize, v126);
    if ( !v128 )
    {
      v114 = 2;
LABEL_186:
      *(_QWORD *)(*(_QWORD *)(v61 + 40) + 120LL) = 0LL;
      SetOrClrWF(1, (struct tagWND *)v61, 0x204u, 1);
LABEL_471:
      v267 = *(_BYTE *)(*(_QWORD *)(v61 + 40) + 31LL) & 0x10;
      if ( v364 )
      {
        Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v367, v115);
      }
      SetOrClrWF(1, (struct tagWND *)v61, 0x480u, 1);
      SetOrClrWF(1, (struct tagWND *)v61, 0x380u, 1);
      if ( v267 )
      {
        SetVisible(v61, 0LL);
      }
      v268 = *(struct tagWND **)(v61 + 104);
      if ( v268 )
      {
        if ( v267 )
        {
          zzzLockDisplayAreaAndInvalidateDCCache(v268, 16LL, 0LL);
        }
        if ( (*(_BYTE *)(*(_QWORD *)(v61 + 40) + 31LL) & 0xC0) == 0x40 && !IsTopLevelWindow(v61) )
        {
          v269 = *(struct tagTHREADINFO **)(*(_QWORD *)(v61 + 104) + 16LL);
          if ( (struct tagTHREADINFO *)v345 != v269 )
          {
            zzzAttachThreadInput(*(struct tagTHREADINFO **)(v61 + 16), v269, 0);
          }
        }
        UnlinkWindow((struct tagWND *)v61, *(__int64 **)(v61 + 104));
      }
      ClassUnlock(*(struct _CALLPROCDATA ***)v348[0], &v398);
      xxxFreeWindow((struct tagTHREADINFO *)v345, (struct tagWND *)v61, (__int64)v383, v270);
      if ( v114 )
      {
LABEL_538:
        TraceLoggingCreateWindowFailed();
      }
LABEL_539:
      Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v383, v271);
      goto LABEL_33;
    }
    if ( !(unsigned int)IsWindowBeingDestroyed(v61) && (*(_BYTE *)(_HMPheFromObject(v61) + 25) & 1) == 0 )
    {
      v129 = *(_QWORD *)(v61 + 40);
      if ( !*(_QWORD *)(v129 + 296) )
      {
        *(_QWORD *)(v129 + 296) = v128;
        v100 = HIWORD(a5) & 0xC000;
        goto LABEL_206;
      }
    }
    UserSetLastError(87);
    *(_QWORD *)(*(_QWORD *)(v61 + 40) + 120LL) = 0LL;
    SetOrClrWF(1, (struct tagWND *)v61, 0x204u, 1);
LABEL_470:
    v114 = 0;
    goto LABEL_471;
  }
LABEL_206:
  if ( (unsigned int)PsGetWin32KFilterSet(v127, v126) != 5 || v111 )
  {
    v133 = v356;
  }
  else
  {
    v131 = (_QWORD *)GETCLIENTWNDINFO((const struct tagWND *)v61);
    v132 = *(_QWORD *)(*(_QWORD *)(v61 + 40) + 120LL);
    *v131 = v132;
    v133 = v356;
    v136 = *(_QWORD *)(W32GetUserSessionState(v132, v131, v134, v135) + 21040);
    if ( v133 >= 0 )
    {
      v130 = *(_QWORD *)(v136 + 768);
    }
    else
    {
      v130 = *(_QWORD *)(v136 + 576);
    }
    *(_QWORD *)(*(_QWORD *)(v61 + 40) + 120LL) = v130;
  }
  if ( *(_QWORD *)(*(_QWORD *)v348[0] + 80LL)
    && !*(_QWORD *)(*(_QWORD *)v348[0] + 112LL)
    && (unsigned int)PsGetWin32KFilterSet(*(_QWORD *)v348[0], v130) != 5 )
  {
    xxxCreateClassSmIcon(v348);
  }
  SetOrClrWF(1, (struct tagWND *)v61, v355, 1);
  if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v348[0] + 8LL) + 6LL) & 2) != 0 )
  {
    goto LABEL_230;
  }
  if ( v133 < 0 )
  {
    v141 = *(_QWORD *)(W32GetUserSessionState(*(_QWORD *)v348[0], v137, v138, v139) + 21040);
    if ( Atom == *(_WORD *)(v141 + 868)
      || (v145 = *(_QWORD *)(W32GetUserSessionState(v141, v140, v142, v143) + 21040), Atom == *(_WORD *)(v145 + 878))
      || (v149 = *(_QWORD *)(W32GetUserSessionState(v145, v144, v146, v147) + 21040), Atom == *(_WORD *)(v149 + 882))
      || (v153 = *(_QWORD *)(W32GetUserSessionState(v149, v148, v150, v151) + 21040), Atom == *(_WORD *)(v153 + 904))
      || (v157 = *(_QWORD *)(W32GetUserSessionState(v153, v152, v154, v155) + 21040), Atom == *(_WORD *)(v157 + 870))
      || (v161 = *(_QWORD *)(W32GetUserSessionState(v157, v156, v158, v159) + 21040), Atom == *(_WORD *)(v161 + 874))
      || (v165 = *(_QWORD *)(W32GetUserSessionState(v161, v160, v162, v163) + 21040), Atom == *(_WORD *)(v165 + 880))
      || (v169 = *(_QWORD *)(W32GetUserSessionState(v165, v164, v166, v167) + 21040), Atom == *(_WORD *)(v169 + 898))
      || Atom == *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v169, v168, v170, v171) + 21040) + 872LL) )
    {
LABEL_230:
      SetOrClrWF(1, (struct tagWND *)v61, 0x208u, 1);
    }
  }
  if ( ((*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v348[0] + 8LL) + 6LL) & 2) != 0 || v133 < 0)
    && v100 != 0x4000
    && (ProcessPeb = PsGetProcessPeb(**(_QWORD **)(*(_QWORD *)(v61 + 16) + 456LL))) != 0 )
  {
    v172 = *(_WORD *)(ProcessPeb + 844);
    if ( v172 == -535 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1405);
    }
    if ( v172 == -10600 )
    {
      v355 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1406);
    }
    v173 = a6;
    v174 = v337;
  }
  else
  {
    v173 = a6;
    v174 = v337;
  }
  if ( (GetAppCompatFlags((struct tagTHREADINFO *)v345) & 0x8000000) != 0 )
  {
    SetOrClrWF(1, (struct tagWND *)v61, 0x408u, 1);
    v337 = v174 & 0x3F;
    v394 &= 0x3Fu;
  }
  SetOrClrWF(1, (struct tagWND *)v61, 0x501u, 1);
  SetOrClrWF(1, (struct tagWND *)v61, 0x502u, 1);
  SetOrClrWF(1, (struct tagWND *)v61, 0x504u, 1);
  v176 = a16;
  if ( a16 <= *(_WORD *)(v345 + 668) )
  {
    v176 = *(_DWORD *)(v345 + 668);
  }
  *(_DWORD *)(v61 + 256) = v176;
  if ( (GetAppCompatFlags2(39168LL, v175) & 0x10000000) != 0 )
  {
    SetOrClrWF(1, (struct tagWND *)v61, 0xA80u, 1);
  }
  if ( IsInsideUserApiHook(v178, v177, v179, v180) )
  {
    xxxLoadUserApiHook();
  }
  if ( (unsigned int)WantImeWindow(v20, (struct tagWND *)v61) )
  {
    v181 = *(_QWORD *)(v345 + 816);
    if ( v181
      && ((*(_BYTE *)(_HMPheFromObject(v181) + 25) & 1) != 0
       || (unsigned int)IsWindowBeingDestroyed(*(_QWORD *)(v345 + 816))) )
    {
      v350 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1490);
    }
    *(_DWORD *)(v61 + 380) |= 0x10000000u;
    ++*(_DWORD *)(v345 + 940);
  }
  if ( ((*(_BYTE *)(v345 + 712) | *(_BYTE *)(**(_QWORD **)(v345 + 496) + 16LL)) & 0x40) != 0 )
  {
    v371 = (__int64)v384;
    v372 = 0LL;
    if ( (unsigned int)xxxCallHook(3LL, *(_QWORD *)v61, (__int64)&v371, 5LL) )
    {
      v114 = 6;
      goto LABEL_471;
    }
    v173 = v390;
    v342 = v390;
    v341 = v389;
    v340 = v388;
    v349 = v387;
    v365 = v372;
  }
  else
  {
    v365 = 0LL;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(v61 + 40) + 31LL) & 0xC0) == 0x40 )
  {
    v115 = 1LL;
    v344 = 1;
    if ( !v20 )
    {
      goto LABEL_470;
    }
  }
  else
  {
    LODWORD(v115) = 0;
    v344 = 0;
  }
  if ( (_DWORD)v115 != v380 )
  {
    v360 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v359, 0LL);
    LODWORD(v115) = v344;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(v61 + 40) + 31LL) & 0xC0) != 0 )
  {
    v182 = 0;
    if ( v173 == 0x80000000 || v173 == 0x8000 )
    {
      v173 = 0;
      v342 = 0;
      v341 = 0;
    }
    v183 = v340;
    if ( v340 == 0x80000000 || v340 == 0x8000 )
    {
      v183 = 0;
      v340 = 0;
      v349 = 0;
    }
  }
  else
  {
    v182 = 1;
    v183 = v340;
  }
  *(_QWORD *)&v402 = __PAIR64__(v341, v173);
  *((_QWORD *)&v402 + 1) = __PAIR64__(v349, v183);
  if ( (_DWORD)v115 )
  {
    v376 = *(_OWORD *)(*((_QWORD *)v368 + 5) + 104LL);
    if ( IsDpiBoundaryBetweenWindows((const struct tagWND *)v61, v20) )
    {
      *(_DWORD *)(v61 + 224) = 0;
      *(_DWORD *)(v61 + 228) = 0;
      LogicalToPhysicalInPlaceRectWithSubpixel(v20, (int *)&v376, (float *)(v61 + 224));
      PhysicalToLogicalInPlaceRectWithSubpixel((const struct tagWND *)v61, (int *)&v376, (float *)(v61 + 224));
      v173 = v342;
    }
    if ( v20 != (struct tagWND *)GetDesktopWindow(v61) )
    {
      LODWORD(v402) = v376 + v184;
      DWORD1(v402) = DWORD1(v376) + v185;
    }
    v365 = 1LL;
  }
  if ( v182 )
  {
    SetOrClrWF(1, (struct tagWND *)v61, 0xF04u, 1);
    v363 = 192;
    SetOrClrWF(1, (struct tagWND *)v61, 0x901u, 1);
    SetOrClrWF(1, (struct tagWND *)v61, 0x10u, 1);
    if ( (v173 == 0x80000000 || v173 == 0x8000) && DWORD1(v402) != 0x80000000 )
    {
      v186 = v358;
      if ( DWORD1(v402) != 0x8000 )
      {
        v186 = DWORD1(v402);
      }
      v358 = v186;
    }
    if ( !v347 && (v173 == 0x80000000 || v173 == 0x8000 || v340 == 0x80000000 || v340 == 0x8000) )
    {
      v187 = *(_QWORD *)(*(_QWORD *)(v345 + 456) + 696LL);
      if ( v187 )
      {
        v188 = (struct tagMONITOR *)ValidateHmonitor(v187);
        goto LABEL_294;
      }
      if ( v20 )
      {
        v188 = _MonitorFromWindowInternal(v20, 2u, 0);
LABEL_294:
        v189 = (__int64)v188;
      }
      else
      {
        v189 = (__int64)Str1;
      }
      if ( !v189 )
      {
        v189 = *(_QWORD *)(GetDispInfo(v187, v186) + 96);
        goto LABEL_301;
      }
    }
    else
    {
      v189 = (__int64)Str1;
LABEL_301:
      if ( !v189 )
      {
        v189 = ValidateHmonitor(*(_QWORD *)(*(_QWORD *)(v61 + 40) + 256LL));
        if ( !v189 )
        {
          if ( v347 )
          {
            v189 = GetInheritedMonitor((struct tagWND *)v61, v190, v191, v192);
          }
          else
          {
            v189 = 0LL;
          }
          if ( !v189 )
          {
            v189 = MonitorFromRect(*(_QWORD *)(v61 + 40) + 88LL, 2u, 0);
          }
          UpdateWindowMonitorAndDpiInfoHelper((struct tagWND *)v61, (struct tagMONITOR *)v189, v191, v192);
          UpdateTopLevelWindowDPITransform((const struct tagWND *)v61, v189);
        }
      }
    }
    SetTiledRect(v61, &v403, v189);
    v193 = v342;
    if ( v342 == 0x80000000 || v342 == 0x8000 )
    {
      v200 = *(_QWORD *)(v345 + 456);
      if ( (*(_DWORD *)(v200 + 796) & 4) != 0 )
      {
        v357 = 1;
        v193 = *(_DWORD *)(v200 + 780);
        LODWORD(v402) = v193;
        v201 = *(_DWORD *)(*(_QWORD *)(v345 + 456) + 784LL);
      }
      else
      {
        v193 = v403;
        LODWORD(v402) = v403;
        v201 = DWORD1(v403);
      }
      DWORD1(v402) = v201;
      v341 = v201;
      v342 = v193;
      v195 = 1;
    }
    else
    {
      v194 = *(_WORD *)(v189 + 74);
      if ( v194 )
      {
        *(_WORD *)(v189 + 74) = v194 - 1;
      }
      v195 = v362;
    }
    if ( DWORD2(v402) == 0x80000000 || DWORD2(v402) == 0x8000 )
    {
      v202 = *(_QWORD *)(v345 + 456);
      if ( (*(_DWORD *)(v202 + 796) & 2) != 0 )
      {
        v357 = 1;
        DWORD2(v402) = *(_DWORD *)(v202 + 788);
        HIDWORD(v402) = *(_DWORD *)(*(_QWORD *)(v345 + 456) + 792LL);
      }
      else
      {
        DWORD2(v402) = DWORD2(v403) - v193;
        HIDWORD(v402) = HIDWORD(v403) - v341;
      }
    }
    else if ( v195 )
    {
      MonitorRect = GetMonitorRect((__m128i *)BugCheckParameter3, v189);
      *(__m128i *)v352 = *MonitorRect;
      v197 = MonitorRect->m128i_i64[1];
      v198 = v402 + DWORD2(v402) - v197;
      v199 = DWORD1(v402) + HIDWORD(v402) - HIDWORD(v197);
      if ( v198 > 0 )
      {
        v342 -= v198;
        LODWORD(v402) = v342;
        if ( v342 < SLODWORD(v352[0]) )
        {
          v342 = v352[0];
          LODWORD(v402) = v352[0];
        }
      }
      if ( v199 > 0 )
      {
        v341 -= v199;
        DWORD1(v402) = v341;
        if ( v341 < SHIDWORD(v352[0]) )
        {
          v341 = HIDWORD(v352[0]);
          DWORD1(v402) = HIDWORD(v352[0]);
        }
      }
    }
  }
  if ( v357 )
  {
    *(_DWORD *)(*(_QWORD *)(v345 + 456) + 796LL) &= 0xFFFFFFF9;
  }
  v203 = *(_BYTE *)(*(_QWORD *)(v61 + 40) + 31LL) & 0xC0;
  if ( v203 == (char)0x80 || v203 == -64 )
  {
    SetOrClrWF(1, (struct tagWND *)v61, 0xF04u, 1);
  }
  *(_WORD *)(*(_QWORD *)(v61 + 40) + 30LL) |= v363;
  if ( SmartObjStackRef<tagMENU>::operator==((__int64)v359) && !v344 && *(_QWORD *)(*(_QWORD *)v348[0] + 96LL) )
  {
    *(_OWORD *)v352 = 0LL;
    v206 = (struct tagWND *)v61;
    if ( *(_QWORD *)(v61 + 104) )
    {
      v206 = *(struct tagWND **)(v61 + 104);
    }
    zzzLockDisplayAreaAndInvalidateDCCache(v206, 16LL, 0LL);
    RtlInitUnicodeStringOrId((UNICODE_STRING *)v352, *(WCHAR **)(*(_QWORD *)v348[0] + 96LL));
    Menu = xxxClientLoadMenu(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v348[0] + 8LL) + 64LL), (char **)v352);
    v360 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v359, (__int64)Menu);
    if ( (*(_BYTE *)(*(_QWORD *)(v61 + 40) + 31LL) & 0xC0) == 0x40 || (unsigned int)IsWindowBeingDestroyed(v61) )
    {
      v210 = v360;
      if ( !v360 )
      {
        v210 = (struct _HEAD *)*v359[0];
      }
      DestroyMenu(v210);
      v360 = 0LL;
      SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v359, 0LL);
      goto LABEL_470;
    }
    if ( SmartObjStackRef<tagMENU>::operator==((__int64)v359) )
    {
      v385 = 0LL;
    }
    else
    {
      v385 = **(struct _HEAD ***)v359[0];
    }
  }
  v208 = *(_QWORD *)(v61 + 40);
  if ( (*(_BYTE *)(v208 + 31) & 0xC0) == 0x40 )
  {
    v209 = v360;
    if ( !v360 )
    {
      v209 = (struct _HEAD *)*v359[0];
    }
    *(_QWORD *)(*(_QWORD *)(v61 + 40) + 320LL) = v209;
    *(_QWORD *)(*(_QWORD *)(v61 + 40) + 152LL) = 0LL;
    *(_QWORD *)(v61 + 168) = 0LL;
  }
  else
  {
    *(_QWORD *)(v208 + 320) = 0LL;
    LockWndMenuWorker((_QWORD *)v61, 0, v359);
  }
  if ( (*(_BYTE *)(*(_QWORD *)(v61 + 40) + 31LL) & 0xC0) != 0x40 )
  {
    v211 = a17;
    if ( (a17 & 4) != 0 )
    {
      LOBYTE(v204) = 1;
      CoreWindowProp::ChangeRole((struct tagWND *)v61, 1, v204, v205);
    }
    *(_OWORD *)BugCheckParameter3 = *(_OWORD *)LockPointer(v352, v61 + 200, v61);
    HMAssignmentLock((__int64)BugCheckParameter3, 0LL);
    LOBYTE(v212) = IsTopLevelParent((__int64)v20);
    if ( v212 )
    {
      *(_QWORD *)(*(_QWORD *)(v61 + 40) + 64LL) = 0LL;
      v352[0] = v61 + 120;
      v352[1] = 0LL;
      HMAssignmentLock((__int64)v352, 0LL);
    }
    else
    {
      NonChildAncestor = (const struct tagWND *)GetNonChildAncestor(v213);
      if ( !(unsigned int)ValidateOwnerDepth(v61, (__int64)NonChildAncestor, v215, v216) )
      {
        goto LABEL_356;
      }
      if ( NonChildAncestor )
      {
        *(_DWORD *)(*(_QWORD *)(v61 + 40) + 236LL) = *(_DWORD *)(*((_QWORD *)NonChildAncestor + 5) + 236LL);
        SetOrClrWF(*(_BYTE *)(*((_QWORD *)NonChildAncestor + 5) + 232LL) & 0x40, (struct tagWND *)v61, 0xD840u, 1);
        WindowCloakStateComponentUIAware = GetWindowCloakStateComponentUIAware(NonChildAncestor, v217, v218, v219);
      }
      v220 = v61 + 120;
      *(_OWORD *)BugCheckParameter3 = *(_OWORD *)LockPointer(v352, v61 + 120, (__int64)NonChildAncestor);
      HMAssignmentLock((__int64)BugCheckParameter3, 1LL);
      if ( *(_QWORD *)(v61 + 120)
        && ((*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v61 + 120) + 40LL) + 24LL) & 8) != 0
         || *(_DWORD *)(*(_QWORD *)(v61 + 40) + 236LL) != 1) )
      {
        SetOrClrWF(1, (struct tagWND *)v61, 0x808u, 1);
      }
      if ( Atom != *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v222, v221, v223, v224) + 21040) + 898LL) )
      {
        if ( *(_QWORD *)v220 )
        {
          v225 = *(struct tagTHREADINFO **)(*(_QWORD *)v220 + 16LL);
          if ( v225 != (struct tagTHREADINFO *)v345 )
          {
            zzzAttachThreadInput((struct tagTHREADINFO *)v345, v225, 1u);
          }
        }
      }
      v211 = a17;
    }
    IsEnabledDeviceUsageNoInline = Feature_Scoobe_ShellHost__private_IsEnabledDeviceUsageNoInline();
    if ( !*(_QWORD *)(v61 + 120) )
    {
      if ( IsEnabledDeviceUsageNoInline )
      {
        if ( (unsigned int)CoreWindowProp::IsComponent((const struct tagWND *)v61, v227, v228, v229) )
        {
          goto LABEL_386;
        }
        v227 = *(_QWORD *)(v61 + 40);
        v230 = *(_DWORD *)(v227 + 236);
        if ( v230 == 8 || (unsigned int)(v230 - 9) <= 2 )
        {
          goto LABEL_379;
        }
      }
      else
      {
        if ( (unsigned int)CoreWindowProp::IsComponent((const struct tagWND *)v61, v227, v228, v229) )
        {
          goto LABEL_386;
        }
        v227 = *(_QWORD *)(v61 + 40);
        v230 = *(_DWORD *)(v227 + 236);
        if ( v230 == 8 || (unsigned int)(v230 - 9) <= 2 || v230 == 13 )
        {
          goto LABEL_379;
        }
      }
      if ( v230 == 15 || (*(_BYTE *)(v227 + 232) & 0x40) != 0 )
      {
LABEL_379:
        WindowCloakStateComponentUIAware = 2;
      }
    }
LABEL_386:
    if ( !v20 || v20 != *(struct tagWND **)(*((_QWORD *)v20 + 3) + 112LL) )
    {
      v20 = (struct tagWND *)GetThreadDesktopWindow(0LL, v227);
      Win32HM_LockIntoThread<1>(v345, (__int64)v20, (__int64 *)v367);
      v364 = 1;
    }
    if ( (v211 & 2) == 0 )
    {
      goto LABEL_395;
    }
    if ( !*(_QWORD *)(v345 + 1640) )
    {
      SetOrClrWF(1, (struct tagWND *)v61, 0xD880u, 1);
      *(_QWORD *)(v345 + 1360) |= 0x40000uLL;
      *(_DWORD *)(*(_QWORD *)(v345 + 464) + 556LL) |= 0x2000000u;
      if ( !*(_QWORD *)(v345 + 1632) )
      {
        KernelEvent = CreateKernelEvent(1LL, 0LL);
        *(_QWORD *)(v345 + 1632) = KernelEvent;
        if ( !KernelEvent )
        {
          v114 = 7;
          goto LABEL_471;
        }
      }
      v352[0] = v345 + 1640;
      v352[1] = v61;
      HMAssignmentLock((__int64)v352, 0LL);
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
  if ( (*(_DWORD *)(v61 + 380) & 0x1000000) != 0 )
  {
    v374 = *(__int64 **)(v61 + 104);
    UnlinkWindow((struct tagWND *)v61, v374);
  }
  LOBYTE(v232) = IsTopLevelParent((__int64)v20);
  if ( !v232 )
  {
    *(_DWORD *)(*(_QWORD *)(v61 + 40) + 236LL) = *(_DWORD *)(*((_QWORD *)v20 + 5) + 236LL);
    SetOrClrWF(*(_BYTE *)(*((_QWORD *)v20 + 5) + 232LL) & 0x40, (struct tagWND *)v61, 0xD840u, 1);
  }
  if ( v20 && !(unsigned int)ValidateNewParent((_QWORD *)v61, v20, 1LL) )
  {
    v114 = 9;
    goto LABEL_471;
  }
  *(_OWORD *)BugCheckParameter3 = *(_OWORD *)LockPointer(v352, v61 + 104, (__int64)v20);
  HMAssignmentLock((__int64)BugCheckParameter3, 0LL);
  if ( v20 )
  {
    v233 = -__CFSHR__(*(_DWORD *)(*((_QWORD *)v20 + 5) + 232LL), 10);
  }
  else
  {
    v233 = 0;
  }
  SetWindowSubtreeCoreWindowStatus(v61, v233);
  v237 = *(_QWORD *)(v61 + 40);
  if ( (*(_DWORD *)(v237 + 288) & 0xF) == 2 )
  {
    *(_DWORD *)(v237 + 232) = *(_DWORD *)(v237 + 232) & 0xFFFFFBFF | ((unsigned __int8)ShouldUseLogPixelsForWindowMetrics((struct tagWND *)v61) << 10);
  }
  v238 = WindowCloakStateComponentUIAware;
  if ( (WindowCloakStateComponentUIAware & 2) == 0 )
  {
    *(_DWORD *)(v61 + 384) |= 4u;
  }
  if ( v238 )
  {
    v239 = zzzSetWindowCompositionCloak((const struct tagWND *)v61, v238, v235, v236);
    if ( v239 < 0 )
    {
      v240 = RtlNtStatusToDosError(v239);
      UserSetLastError(v240);
      v114 = 8;
      goto LABEL_471;
    }
  }
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)BugCheckParameter3, v234, v235, v236);
  if ( v374 )
  {
    zzzLockDisplayAreaAndInvalidateDCCache((struct tagWND *)v374, 16LL, 0LL);
  }
  if ( v20 )
  {
    zzzLockDisplayAreaAndInvalidateDCCache(v20, 16LL, 0LL);
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)BugCheckParameter3);
  v244 = *(_QWORD *)(v61 + 40);
  if ( (*(_BYTE *)(v244 + 31) & 0xC0) == 0x40 && !IsTopLevelWindow(v61) )
  {
    v245 = *(struct tagWND **)(v61 + 104);
    if ( v245 )
    {
      if ( v345 != *((_QWORD *)v245 + 2) )
      {
        if ( v20 != v245 )
        {
          v350 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2200);
        }
        zzzAttachThreadInput(
          (struct tagTHREADINFO *)v345,
          *(struct tagTHREADINFO **)(*(_QWORD *)(v61 + 104) + 16LL),
          1u);
        v246 = GetMessageWindow(v61);
        if ( v243 != (struct tagWND *)v246 )
        {
          v242 = *((_QWORD *)v243 + 5);
          v244 = *(unsigned int *)(*(_QWORD *)(v61 + 40) + 288LL);
          if ( (((unsigned __int8)v244 ^ *(_BYTE *)(v242 + 288)) & 0xF) != 0
            && !IsChildWindowDpiIsolationEnabled((struct tagWND *)v61, v243) )
          {
            xxxForceUpdateProcessDpiAwarenessContext(
              (struct tagWND *)v61,
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v61 + 104) + 40LL) + 288LL));
          }
        }
      }
    }
  }
  if ( a3 != *(unsigned __int16 *)(W32GetUserSessionState(v244, v241, v242, v243) + 42512)
    && a3 != 32769
    && !*(_DWORD *)(v345 + 932) )
  {
    _InterlockedExchange(
      (volatile __int32 *)(*(_QWORD *)(v345 + 480) + 20LL),
      (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
    xxxUpdateInputHangInfo(0LL, 1LL);
  }
  xxxAdjustSize((struct tagWND *)v61, (int *)&v402 + 2, (int *)&v402 + 3);
  ConstrainWindowSIZERECT((int *)&v402);
  if ( *(_QWORD *)(v61 + 24) )
  {
    v247 = *(_QWORD *)(v61 + 40);
    if ( (*(_BYTE *)(v247 + 31) & 0x40) == 0 && *(char *)(v247 + 24) >= 0 )
    {
      CheckFullScreen((struct tagWND *)v61, (struct tagSIZERECT *)&v402, 0, 1);
    }
  }
  v248 = DWORD2(v402);
  if ( SDWORD2(v402) < 0 )
  {
    v248 = 0;
  }
  DWORD2(v402) = v248;
  v249 = HIDWORD(v402);
  if ( v402 < 0 )
  {
    v249 = 0;
  }
  HIDWORD(v402) = v249;
  RECTFromSIZERECT((_DWORD *)(*(_QWORD *)(v61 + 40) + 88LL), &v402);
  if ( v344 )
  {
    v253 = ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)v20 + 5) + 256LL));
LABEL_443:
    v254 = (struct tagMONITOR *)v253;
  }
  else
  {
    if ( v347 )
    {
      v253 = GetInheritedMonitor((struct tagWND *)v61, v250, v251, v252);
      goto LABEL_443;
    }
    v254 = 0LL;
  }
  if ( v254 || (v254 = (struct tagMONITOR *)MonitorFromRect(*(_QWORD *)(v61 + 40) + 88LL, 2u, 0), v255 = 0LL, v254) )
  {
    v255 = *(_QWORD *)v254;
  }
  if ( v255 != *(_QWORD *)(*(_QWORD *)(v61 + 40) + 256LL) )
  {
    UpdateWindowMonitorAndDpiInfoHelper((struct tagWND *)v61, v254, v251, v252);
    if ( !v344 )
    {
      UpdateTopLevelWindowDPITransform((const struct tagWND *)v61, (__int64)v254);
    }
  }
  if ( (*(_BYTE *)(*(_QWORD *)(v61 + 40) + 27LL) & 0x20) != 0 && GetRedirectionBitmap(v61) )
  {
    GreLockVisRgn(v257, v256, v258);
    if ( (int)RecreateRedirectionBitmap((struct _POINTL **)v61, 0, 0, 0, 0, 0LL) < 0 )
    {
      GreUnlockVisRgn(v259);
      v114 = 3;
      goto LABEL_471;
    }
    GreUnlockVisRgn(v259);
  }
  if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v348[0] + 8LL) + 8LL) & 0x20) != 0
    || (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v348[0] + 8LL) + 8LL) & 0x40) != 0 && !*(_QWORD *)(*(_QWORD *)v348[0] + 40LL) )
  {
    v260 = GetStyleWindow(v61, 2848) != 0 ? 0x4000 : 0;
    GreLockVisRgn(v262, v261, v263);
    if ( !CreateCacheDC(v61, (unsigned int)(v260 + 0x8000), 0LL) )
    {
      GreUnlockVisRgn(v264);
      v114 = 10;
      goto LABEL_471;
    }
    GreUnlockVisRgn(v264);
  }
  if ( (v337 & 0x80000) != 0
    && (*(_BYTE *)(*(_QWORD *)(v61 + 40) + 26LL) & 8) == 0
    && (int)xxxSetLayeredWindow((struct tagWND *)v61, 0, 0LL) < 0 )
  {
    v114 = 11;
    goto LABEL_471;
  }
  if ( (v337 & 0x2000000) != 0 && !GetStyleWindow(*(_QWORD *)(v61 + 104), 2818) )
  {
    SetOrClrWF(1, (struct tagWND *)v61, 0xB02u, 1);
    if ( (int)SetRedirectedWindow((struct tagWND *)v61, 2) < 0 )
    {
      SetOrClrWF(0, (struct tagWND *)v61, 0xB02u, 1);
      v114 = 12;
      goto LABEL_471;
    }
  }
  v390 = v342;
  v389 = v341;
  v388 = v340;
  v387 = v349;
  if ( !xxxSendTransformableMessageTimeout((struct tagWND *)v61, 0x81u, 0, 0, 0LL, 1, 1) )
  {
    goto LABEL_470;
  }
  v272 = *(_QWORD *)(*(_QWORD *)(v61 + 136) + 8LL);
  if ( (*(_BYTE *)(v272 + 9) & 2) != 0 )
  {
    SystemMenu = xxxGetSystemMenu((struct tagWND *)v61, 0LL);
    v360 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v359, (__int64)SystemMenu);
    if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v359) )
    {
      Win32HMThreadLock<tagMENU>::Win32HMThreadLock<tagMENU>(BugCheckParameter3, (__int64)v359);
      xxxRemoveDeleteMenuHelper(v359, 5u, 1024, 1);
      xxxRemoveDeleteMenuHelper(v359, 5u, 1024, 1);
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v274);
    }
  }
  if ( (*(_BYTE *)(*(_QWORD *)(v61 + 40) + 18LL) & 2) != 0
    && (!*((_QWORD *)&v395 + 1) || (_DWORD)v395 || *(_QWORD *)(v61 + 184)) )
  {
    *(_OWORD *)BugCheckParameter3 = 0LL;
    v392 = *(_QWORD *)(v61 + 184);
    v395 = *(_OWORD *)tagWND::ProtectedLargeUnicodeStringWNDstrName::getStrName(
                        (tagWND::ProtectedLargeUnicodeStringWNDstrName *)(v61 + 184),
                        (struct _LARGE_UNICODE_STRING *)BugCheckParameter3);
  }
  if ( (**(_DWORD **)(W32GetUserSessionState(v272, v115, v265, v266) + 21040) & 4) != 0 )
  {
    v275 = (__int64 *)(v345 + 816);
    if ( !*(_QWORD *)(v345 + 816) && (*(_DWORD *)(v61 + 380) & 0x10000000) != 0 )
    {
      DefaultImeWindow = xxxCreateDefaultImeWindow((struct tagWND *)v61, Atom, (__int64)v366);
      v352[0] = v345 + 816;
      v352[1] = (ULONG_PTR)DefaultImeWindow;
      HMAssignmentLock((__int64)v352, 0LL);
      if ( *v275 )
      {
        Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, v345, *v275);
        xxxSendTransformableMessageTimeout((struct tagWND *)*v275, 0x287u, 0, 0, 0LL, 1, 1);
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v277);
      }
      v278 = (**(_DWORD **)(v345 + 512) >> 6) & 1;
      v397 = v278;
      v279 = *(_QWORD *)(v345 + 816);
      if ( v279 && v278 )
      {
        Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(v352, v279);
        xxxSendTransformableMessageTimeout(*(struct tagWND **)(v345 + 816), 0x287u, 0, 0, 0LL, 1, 1);
        **(_QWORD **)(v345 + 512) &= ~0x40uLL;
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v352, v280);
      }
    }
  }
  if ( v20 && ((*(_DWORD *)(v61 + 380) & 0x1000000) == 0 || *(struct tagWND **)(v61 + 104) == v20) )
  {
    v281 = PWInsertAfter(v365);
    CompositeAppFrameWindowOrSelf = v281;
    if ( (unsigned __int64)(v281 - 2) <= 0xFFFFFFFFFFFFFFFBuLL && *(_QWORD *)(v281 + 104) != *(_QWORD *)(v61 + 104) )
    {
      CompositeAppFrameWindowOrSelf = v344 != 0;
    }
    v283 = *(_QWORD *)(v61 + 120);
    if ( v283 )
    {
      *(_DWORD *)(*(_QWORD *)(v61 + 40) + 236LL) = *(_DWORD *)(*(_QWORD *)(v283 + 40) + 236LL);
      SetOrClrWF(
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v61 + 120) + 40LL) + 232LL) & 0x40,
        (struct tagWND *)v61,
        0xD840u,
        1);
    }
    if ( !(unsigned int)ValidateNewParent((_QWORD *)v61, v20, 1LL) )
    {
      v285 = 9;
      goto LABEL_533;
    }
    UnlinkWindow((struct tagWND *)v61, *(__int64 **)(v61 + 104));
    v288 = *(_QWORD *)(v61 + 40);
    if ( (*(_BYTE *)(v288 + 31) & 0xC0) != 0x40 && v20 != *(struct tagWND **)(*((_QWORD *)v20 + 3) + 112LL) )
    {
      if ( (*(_BYTE *)(v288 + 24) & 8) != 0 )
      {
        if ( *(_QWORD *)(W32GetUserSessionState(v288, v284, v286, v287) + 20248) )
        {
          TopMostInsertAfter = GetTopMostInsertAfter(v61, v284, v293, v294);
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
        v289 = 0;
        if ( CompositeAppFrameWindowOrSelf >= 0xFFFFFFFFFFFFFFFEuLL || CompositeAppFrameWindowOrSelf == 1 )
        {
          v289 = 1;
        }
        if ( !v289 && (*(_BYTE *)(*(_QWORD *)(CompositeAppFrameWindowOrSelf + 40) + 24LL) & 8) != 0 )
        {
LABEL_520:
          v290 = (const struct tagWND *)CalcForegroundInsertAfter((__int64 *)v61, v284, v286, v287);
          CompositeAppFrameWindowOrSelf = (unsigned __int64)v290;
          if ( !*(_QWORD *)(v61 + 120) )
          {
            CompositeAppFrameWindowOrSelf = (unsigned __int64)CoreWindowProp::GetCompositeAppFrameWindowOrSelf(
                                                                v290,
                                                                v284,
                                                                v291,
                                                                v292);
          }
        }
      }
    }
    if ( CompositeAppFrameWindowOrSelf >= 0xFFFFFFFFFFFFFFFEuLL )
    {
      v285 = 13;
      goto LABEL_533;
    }
    LinkWindow((struct tagWND *)v61, CompositeAppFrameWindowOrSelf, (__int64)v20);
    zzzLockDisplayAreaAndInvalidateDCCache(v20, 16LL, 0LL);
  }
  v296 = *(_QWORD *)(v61 + 40);
  if ( (*(_BYTE *)(v296 + 31) & 0xC0) == 0x40 && (*(_BYTE *)(*((_QWORD *)v20 + 5) + 26LL) & 0x40) != 0 )
  {
    v297 = *(_DWORD *)(v296 + 96);
    v298 = *(_DWORD *)(v296 + 88);
    *(_DWORD *)(v296 + 96) = DWORD2(v376) + v376 - v298;
    *(_DWORD *)(*(_QWORD *)(v61 + 40) + 88LL) = v298 + *(_DWORD *)(*(_QWORD *)(v61 + 40) + 96LL) - v297;
  }
  v403 = *(_OWORD *)(*(_QWORD *)(v61 + 40) + 88LL);
  xxxSendTransformableMessageTimeout((struct tagWND *)v61, 0x83u, 0, 0, 0LL, 1, 0);
  *(_OWORD *)(*(_QWORD *)(v61 + 40) + 104LL) = v403;
  if ( xxxSendTransformableMessageTimeout((struct tagWND *)v61, 1u, 0, 0, 0LL, 1, 1) == -1 )
  {
    v285 = 0;
LABEL_533:
    if ( v364 )
    {
      Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v367, v284);
    }
    if ( Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v383, v284) )
    {
      xxxDestroyWindow((struct tagWND *)v61);
    }
    ClassUnlock(*(struct _CALLPROCDATA ***)v348[0], &v398);
    if ( v285 )
    {
      goto LABEL_538;
    }
    goto LABEL_539;
  }
  SetOrClrWF(1, (struct tagWND *)v61, 0x780u, 1);
  xxxConsiderPreferredDpiChange((struct tagWND *)v61);
  if ( (unsigned int)IsWindowDesktopComposed(v61) )
  {
    v301 = *(_DWORD *)(*(_QWORD *)(v61 + 40) + 28LL);
    v302 = *(_QWORD *)v61;
    v303 = (void *)ReferenceDwmApiPort(v300, v299);
    DwmAsyncChildStyleChange(v303, v302, -16, v301);
    DwmChildRectChange((struct tagWND *)v61);
    DirtyVisRgnTrackers((struct tagWND *)v61, v304);
    v307 = *(__int64 **)(v61 + 120);
    if ( v307 )
    {
      v308 = *v307;
    }
    else
    {
      v308 = 0LL;
    }
    v309 = *(_QWORD *)v61;
    v310 = (void *)ReferenceDwmApiPort(v306, v305);
    DwmAsyncOwnerChange(v310, v309, v308);
  }
  xxxWindowEvent(0x8000u, (__int64 *)v61, 0, 0, 0);
  if ( (*(_BYTE *)(*(_QWORD *)(v61 + 40) + 16LL) & 0x10) == 0 )
  {
    xxxSendSizeMessage((struct tagWND *)v61, 0LL);
    if ( v20 && (struct tagWND *)GetDesktopWindow(v61) != v20 )
    {
      LODWORD(v403) = v403 - v376;
      DWORD1(v403) -= DWORD1(v376);
    }
    xxxSendTransformableMessageTimeout((struct tagWND *)v61, 3u, 0, 0, 0LL, 1, 0);
  }
  v315 = *(_DWORD *)(W32GetUserSessionState(v312, v311, v313, v314) + 68144) & 0x10000 | 1;
  v316 = *(_BYTE *)(*(_QWORD *)(v61 + 40) + 31LL);
  if ( (v316 & 0x20) != 0 )
  {
    SetMinimize((struct tagWND *)v61, 0);
    v317 = 7;
    goto LABEL_554;
  }
  if ( (v316 & 1) != 0 )
  {
    SetOrClrWF(0, (struct tagWND *)v61, 0xF01u, 1);
    v315 |= 0x10u;
    v317 = 3;
LABEL_554:
    xxxMinMaximize(v61, v317, v315);
  }
  CalcWindowFullScreen((struct tagWND *)v61);
  v318 = *(_QWORD *)(v61 + 40);
  if ( (*(_BYTE *)(v318 + 31) & 0xC0) != 0x40 || (*(_BYTE *)(v318 + 24) & 4) != 0 )
  {
    v319 = v345;
  }
  else
  {
    v319 = v345;
    if ( *(_QWORD *)(v61 + 104) )
    {
      Win32HMThreadLockAlways<tagWND>::Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v345, (__int64 *)(v61 + 104));
      xxxSendTransformableMessageTimeout(*(struct tagWND **)(v61 + 104), 0x210u, 0, 0, 0LL, 1, 0);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v320);
    }
  }
  xxxInheritWindowMonitor((struct tagWND *)v61, 0LL, 0);
  CDwmWindowNotifyBatch::CDwmWindowNotifyBatch((CDwmWindowNotifyBatch *)v401, (struct tagWND *)v61, v321, v322);
  if ( (a5 & 0x10000000) != 0 )
  {
    v327 = W32GetUserSessionState(v324, v323, v325, v326);
    xxxShowWindowEx((const struct tagWND *)v61, v358, v358 & 0x10000 | *(_DWORD *)(v327 + 68144) & 0x10000);
  }
  CDwmWindowNotifyBatch::~CDwmWindowNotifyBatch((CDwmWindowNotifyBatch *)v401, v323);
  v329 = *(_QWORD *)(v61 + 40);
  if ( ((*(_BYTE *)(v329 + 31) & 0xC0) == 0 || (*(_BYTE *)(v329 + 26) & 4) != 0)
    && *(_DWORD *)(*(_QWORD *)(v319 + 456) + 692LL) )
  {
    xxxSendTransformableMessageTimeout((struct tagWND *)v61, 0x32u, 0, 0, 0LL, 1, 1);
    *(_DWORD *)(*(_QWORD *)(v319 + 456) + 692LL) = 0;
  }
  if ( v364 )
  {
    Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v367, v328);
  }
  ClassUnlock(*(struct _CALLPROCDATA ***)v348[0], &v398);
  v331 = Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v383, v330);
  v333 = v331;
  if ( !v331 || (*(_BYTE *)(_HMPheFromObject(v331) + 25) & 1) != 0 )
  {
    v333 = 0LL;
  }
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v383, v332);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v359, v334);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v367, v335);
  SmartObjStackRef<tagCLS>::~SmartObjStackRef<tagCLS>(v348, v336);
  return v333;
}
