/*
 * XREFs of xxxSystemParametersInfoWorker
 * Callers:
 *     EditionxxxSystemParametersInfoWorker
 * Callees:
 *     ??0_unnamed_type_list_@tagTLBLOCK@@QEAA@XZ
 *     ??1?$Win32RawOptionalLockedItemAlways@UtagPROFILEUSERNAME@@$1?Win32FreePool@@YAXPEAX@Z@@QEAA@XZ
 *     ?_SwapMouseButton@@YAHH@Z
 *     ?ArrangementParameterInfo@WindowArrangementSPI@@YA?AW4ParamInfoResult@1@IKPEAX_N1@Z
 *     ?CanForceForeground@@YA_NPEBUtagPROCESSINFO@@@Z
 *     ?DwmNotifyWorkAreaChanged@@YAXXZ
 *     ?GetCurrent@CTopologyManager@@SAPEAVCMonitorTopology@@XZ
 *     ?GetExternalParameters@InteractiveControlManager@@QEAAJPEAUtagINTERACTIVECTRL_PARAMETERS@@@Z
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     ?IsWDAGContainer@@YAHXZ
 *     ?NotifyISMPenButtonYieldSettingChange@@YAXXZ
 *     ?OnWorkAreaChanged@DesktopRecalc@@YAXPEAVCMonitorTopology@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?Release@CMonitorTopology@@QEAAXXZ
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?SetExternalParameters@InteractiveControlManager@@QEAAJPEAUtagINTERACTIVECTRL_PARAMETERS@@H@Z
 *     ?SetHighContrastWorker@@YAHREAUtagINTERNALSETHIGHCONTRAST@@HPEAH@Z
 *     ?SetMouseKeys@@YAHPEAU_UNICODE_STRING@@PEAUtagMOUSEKEYS@@@Z
 *     ?SetSoundSentry@@YAHPEAU_UNICODE_STRING@@PEAUtagSOUNDSENTRYW@@@Z
 *     ?SetWindowMetricInt@@YAHPEAU_UNICODE_STRING@@GH@Z
 *     ?TraceLoggingMouseWheelRoutingModeChange@@YAXK@Z
 *     ?TraceLoggingSPISetDesktopDPIOverrideEvent@@YAXHH@Z
 *     ?TraceLoggingSPISetMenuDropAlignmentEvent@@YAXHH@Z
 *     ?TraceLoggingSPISetModernDPIOverrideEvent@@YAXHH@Z
 *     ?TraceLoggingSPISetPenVisualizationEvent@@YAXKK@Z
 *     ?UpdateCurrent@CTopologyManager@@SA_NXZ
 *     ?ValidateDesktopRecalcSetting@DesktopRecalcSettings@@YA_NIK@Z
 *     ?WorkAreaChanged@DesktopRecalc@InputTraceLogging@@SAXPEAXUtagRECT@@11H@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxSetAndDrawNCMetrics@@YAHPEAU_UNICODE_STRING@@HPEAUtagNONCLIENTMETRICSW@@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     ?xxxSetIMEShowStatus@@YAHHHPEAH@Z
 *     ?xxxSetSPIMetrics@@YAHPEAU_UNICODE_STRING@@KPEAXHPEAH@Z
 *     ?xxxUpdateSystemCursorsFromRegistry@@YAXPEAU_UNICODE_STRING@@W4InputTracing_SetSystemCursorReason@@@Z
 *     ?zzzRefreshSizes@CCursorSizes@@QEAAXXZ
 *     __security_check_cookie
 *     _GetIMEShowStatus
 *     _MonitorFromRect
 *     _SetDoubleClickTime
 *     bSetDevDragWidth
 *     CheckGrantedAccess
 *     CheckWinstaAttributeAccess
 *     ClearKeyboardStates
 *     CreateBitmapStrip
 *     DwmAsyncNotifyWindowShadowChange
 *     EditionxxxBroadcastSPIChange
 *     Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     GetDpiMetricsForCurrentThread
 *     GetDpiServerInfoForCurrentProcess
 *     GetDpiServerInfoForCurrentThread
 *     GetEasTimeout
 *     GetKbdLangSwitch
 *     GetMonitorMenuRect
 *     GetMonitorRect
 *     GetMonitorWorkRect
 *     GetUserHandedness
 *     GetWindowNCMetrics
 *     GreExtGetObjectW
 *     GreSetFontEnumeration
 *     GreSetLCDOrientation
 *     IntersectRect
 *     IsRemoteConnection
 *     IsWindowUnderActiveLockScreen
 *     LoadWallpaperFilenameFromRegistry
 *     memcmp
 *     memmove
 *     PostShellHookMessagesEx
 *     ReadPointerDeviceSettingsFull
 *     SetDesktopPattern
 *     SetKeyboardRate
 *     SetMouseTrails
 *     SetPointer
 *     SortMonitorsInSpatialOrder
 *     UpdateWinIniInt
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_dddddddd
 *     WritePointerDeviceSettingsFull
 *     xxxInternalInvalidate
 *     xxxMetricsRecalc
 *     xxxSendNotifyMessage
 *     xxxSetDeskWallpaper
 *     xxxUpdateSystemIconsFromRegistry
 *     xxxWindowEvent
 */

__int64 __fastcall xxxSystemParametersInfoWorker(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  unsigned int v6; // esi
  unsigned __int64 CurrentProcessWin32Process; // rax
  struct tagPROCESSINFO *v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  unsigned int v11; // edi
  int v12; // ebx
  int v13; // r12d
  unsigned int v14; // r14d
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v21; // rcx
  __int64 v22; // r9
  struct tagPROCESSINFO *v23; // r8
  int v24; // eax
  bool v25; // zf
  bool v26; // zf
  unsigned int v27; // eax
  int v28; // ecx
  int v29; // eax
  __int64 v30; // rdx
  int v31; // ecx
  int v32; // ecx
  unsigned int v33; // edi
  int v34; // edx
  int v35; // ecx
  unsigned int v36; // ebx
  __int64 v37; // r8
  int v38; // edx
  int v39; // ecx
  __int64 v40; // r8
  __int64 v41; // rax
  int v42; // edx
  __int64 v43; // r8
  int v44; // esi
  __int64 v45; // rcx
  unsigned int v46; // esi
  struct _UNICODE_STRING *v47; // rax
  __int64 v48; // rdx
  struct _UNICODE_STRING *v49; // r13
  __int64 v50; // rcx
  int v51; // ebx
  int v52; // edx
  int v53; // ecx
  __int64 v54; // r8
  __int64 v55; // rax
  __int64 v56; // r13
  int v57; // eax
  __int64 v58; // rdx
  __int64 v59; // r8
  int v60; // ecx
  __int64 v61; // rax
  __int64 v62; // rax
  unsigned __int8 v63; // al
  int v64; // ebx
  int v65; // ebx
  int v66; // edx
  int v67; // ecx
  __int64 v68; // r8
  __int64 v69; // rcx
  int v70; // ecx
  int v71; // edx
  __int64 v72; // r8
  __int64 v73; // rax
  int v74; // ecx
  int v75; // ecx
  UINT v76; // eax
  int v77; // ecx
  int UserHandedness; // eax
  int v79; // edx
  __int64 v80; // rcx
  __int64 v81; // r8
  __int64 v82; // rax
  int v83; // edx
  int v84; // ecx
  unsigned int v85; // edi
  __int64 v86; // r8
  __int64 v87; // rax
  __int64 v88; // rdx
  __int64 v89; // rcx
  __int64 v90; // r8
  INT v91; // ebx
  __int64 v92; // rax
  __int64 v93; // rcx
  __int64 v94; // rax
  int v95; // edx
  __int64 v96; // rcx
  __int64 v97; // r8
  int v98; // edx
  __int64 v99; // rcx
  __int64 v100; // r8
  int v101; // edx
  int v102; // ecx
  __int64 v103; // r8
  __int64 v104; // r13
  __int64 v105; // rdx
  __int64 v106; // r9
  struct tagWND *v107; // rcx
  struct _UNICODE_STRING *v108; // rsi
  __int64 v109; // rdx
  int v110; // ebx
  int v111; // edx
  int v112; // ecx
  __int64 v113; // r8
  __int64 v114; // rsi
  int v115; // edx
  int v116; // ecx
  __int64 v117; // r8
  __int64 v118; // rax
  __int64 v119; // rcx
  int v120; // edx
  int v121; // ecx
  __int64 v122; // r8
  int v123; // edx
  int v124; // ecx
  __int64 v125; // r8
  __int64 v126; // rax
  int v127; // eax
  __int64 v128; // rcx
  int v129; // edx
  int v130; // ecx
  __int64 v131; // r8
  int v132; // esi
  int v133; // eax
  CMonitorTopology *v134; // r13
  int v135; // ebx
  int v136; // edx
  int v137; // ecx
  __int64 v138; // r8
  int v139; // eax
  int v140; // edx
  int v141; // ecx
  __int64 v142; // r8
  __int64 v143; // rax
  __int64 v144; // rax
  int v145; // ecx
  int v146; // edx
  int v147; // edx
  __int64 v148; // rcx
  __int64 v149; // r8
  __int64 v150; // rax
  int v151; // edx
  int v152; // ecx
  unsigned int v153; // edi
  __int64 v154; // r8
  __int64 v155; // rax
  __int64 v156; // rdx
  __int64 v157; // rcx
  __int64 v158; // r8
  INT v159; // ebx
  __int64 v160; // rax
  __int64 v161; // rcx
  __int64 v162; // rax
  int v163; // edx
  __int64 v164; // rcx
  __int64 v165; // r8
  int v166; // edx
  __int64 v167; // rcx
  __int64 v168; // r8
  int v169; // edx
  int v170; // ecx
  __int64 v171; // r8
  struct tagDpiKMMetricsCacheNode *v172; // rax
  __int64 v173; // rax
  int v174; // edx
  int v175; // ecx
  __int64 v176; // r8
  __int64 v177; // rax
  bool v178; // zf
  struct _UNICODE_STRING *v179; // rax
  int v180; // ebx
  __int64 v181; // rdx
  _DWORD *v182; // rdi
  __int64 v183; // rcx
  int v184; // edx
  __int64 v185; // r8
  __int64 v186; // rbx
  int v187; // edx
  int v188; // ecx
  __int64 v189; // r8
  int v190; // ecx
  int v191; // edx
  __int64 v192; // r8
  __int64 v193; // rbx
  int v194; // edx
  int v195; // ecx
  __int64 v196; // r8
  int v197; // ecx
  int v198; // edx
  __int64 v199; // r8
  int *v200; // rbx
  int v201; // ecx
  struct tagMOUSEKEYS *v202; // rsi
  DWORD dwFlags; // ecx
  int v204; // edx
  unsigned int v205; // ecx
  struct _UNICODE_STRING *v206; // rbx
  __int64 v207; // rdx
  _DWORD *v208; // r13
  int v209; // edx
  int v210; // ecx
  __int64 v211; // r8
  int v212; // edx
  int v213; // ecx
  __int64 v214; // r8
  __int64 v215; // rbx
  int v216; // edx
  int v217; // ecx
  __int64 v218; // r8
  unsigned __int64 v219; // rcx
  int v220; // edx
  __int64 v221; // r8
  __int64 v222; // rax
  int v223; // edi
  int v224; // edx
  __int64 v225; // r8
  int v226; // edx
  int v227; // ecx
  __int64 v228; // r8
  int v229; // ebx
  __int64 v230; // r8
  __int64 v231; // r9
  __int64 v232; // rbx
  __int64 v233; // rax
  int v234; // edx
  int v235; // ecx
  __int64 v236; // r8
  int v237; // ecx
  int v238; // edx
  __int64 v239; // r8
  __int64 v240; // rax
  _OWORD *MonitorMenuRect; // rax
  __int64 v242; // rax
  RECT *v243; // rsi
  __int64 v244; // rdx
  __int64 v245; // rcx
  __int64 v246; // r8
  __int64 v247; // r9
  __int64 v248; // rcx
  unsigned int v249; // eax
  __int64 v250; // rax
  int v251; // edx
  __int64 v252; // r8
  __int64 v253; // r9
  char v254; // cl
  _DWORD *v255; // rcx
  int v256; // ebx
  int v257; // edi
  int v258; // esi
  int v259; // r14d
  __int64 v260; // rax
  __int64 v261; // rdx
  __int64 v262; // rcx
  __int64 v263; // rdx
  __int64 v264; // rcx
  __int64 v265; // rax
  struct CMonitorTopology *v266; // rdx
  __int64 v267; // r8
  __int64 v268; // r9
  char v269; // si
  char v270; // bl
  __int64 v271; // rax
  WPP_TRACE_CONTROL_BLOCK *v272; // rcx
  char v273; // si
  char v274; // bl
  __int64 v275; // rax
  _DWORD *v276; // rbx
  UINT DpiForSystem; // eax
  UINT v278; // eax
  int v279; // edx
  int v280; // ecx
  __int64 v281; // r8
  struct tagDpiKMMetricsCacheNode *DpiMetricsForCurrentThread; // rax
  __int64 v283; // rax
  int v284; // edx
  int v285; // ecx
  __int64 v286; // r8
  int v287; // ebx
  int v288; // edx
  int v289; // ecx
  __int64 v290; // r8
  const wchar_t *v291; // r9
  __int64 v292; // rax
  const wchar_t *v293; // r9
  __int64 v294; // rax
  _OWORD *v295; // rcx
  _OWORD *v296; // rax
  unsigned int v297; // r13d
  struct tagSOUNDSENTRYW *v298; // rdi
  int v299; // ecx
  int v300; // edx
  unsigned int v301; // ecx
  struct _UNICODE_STRING *v302; // rbx
  __int64 v303; // rdx
  _DWORD *v304; // rsi
  __int64 v305; // rcx
  __int64 v306; // rax
  __int64 v307; // rbx
  int v308; // edx
  int v309; // ecx
  __int64 v310; // r8
  int v311; // ecx
  __int64 v312; // rax
  __int64 v313; // rdx
  __int64 v314; // r8
  __int64 v315; // rdx
  __int64 v316; // rax
  __int64 v317; // r8
  __int64 v318; // r9
  int v319; // edx
  int v320; // ecx
  __int64 v321; // r8
  int v322; // edx
  int v323; // ecx
  __int64 v324; // r8
  __int64 v325; // rdx
  unsigned int v326; // edi
  unsigned int v327; // edx
  int v328; // edx
  __int64 v329; // rbx
  struct tagTHREADINFO *v330; // rax
  int v331; // edx
  int v332; // ecx
  __int64 v333; // rbx
  __int64 v334; // r8
  __int64 v335; // r8
  __int64 v336; // rcx
  int v337; // edx
  int v338; // ecx
  __int64 v339; // r8
  int v340; // edx
  int v341; // ecx
  __int64 v342; // r8
  int v343; // edx
  int v344; // ecx
  __int64 v345; // r8
  unsigned int v346; // edi
  int v347; // edx
  int v348; // ecx
  __int64 v349; // r8
  volatile signed __int32 *v350; // rcx
  unsigned int *v351; // rdi
  __int64 v352; // rax
  __int64 v353; // r14
  const wchar_t *v354; // rsi
  const wchar_t *v355; // r9
  int v356; // ebx
  __int64 v357; // rdx
  int v358; // edx
  int v359; // ecx
  __int64 v360; // r8
  __int64 v361; // rax
  __int64 ProfileUserName; // rax
  bool v363; // zf
  unsigned int i; // ebx
  unsigned int v365; // eax
  unsigned int v366; // eax
  unsigned int v367; // eax
  int v368; // edx
  int v369; // ecx
  __int64 v370; // r8
  int v371; // edx
  int v372; // ecx
  __int64 v373; // r8
  int v374; // edx
  int v375; // ecx
  __int64 v376; // r8
  bool v377; // zf
  unsigned int v378; // eax
  unsigned int v379; // eax
  unsigned int v380; // eax
  unsigned int PointerDeviceSettingsFull; // eax
  CMonitorTopology *v382; // rax
  RECT *p_rcSrc2; // rsi
  __int64 v384; // rcx
  __int64 v385; // rcx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 DispInfo; // rax
  __int64 v388; // rcx
  int v389; // ecx
  InteractiveControlManager *v390; // rax
  __int64 v391; // r9
  InteractiveControlManager *v392; // rax
  __int64 v393; // r8
  __int64 v394; // r9
  int v395; // edx
  __int64 v396; // rcx
  __int64 v397; // r8
  int v398; // edx
  int v399; // ecx
  __int64 v400; // r8
  int v401; // edx
  int v402; // ecx
  __int64 v403; // r8
  int v404; // edx
  int v405; // ecx
  __int64 v406; // r8
  int v407; // edx
  __int64 v408; // rcx
  __int64 v409; // r8
  int v410; // edx
  __int64 v411; // rcx
  __int64 v412; // r8
  __int64 v413; // rax
  __int64 v414; // rdx
  __int64 v415; // r8
  __int64 v416; // r9
  __int64 v417; // rax
  int v418; // edx
  int v419; // ecx
  __int64 v420; // r8
  int v421; // edx
  int v422; // ecx
  __int64 v423; // r8
  __int64 v424; // rcx
  int v425; // ebx
  unsigned int v426; // ecx
  int v427; // ecx
  __int64 v428; // rax
  __int64 v429; // rdx
  __int64 v430; // rcx
  __int64 v431; // r8
  __int64 v432; // r9
  int v433; // edx
  int v434; // ecx
  __int64 v435; // r8
  int v436; // ebx
  int v437; // edx
  int v438; // ecx
  __int64 v439; // r8
  int v440; // edi
  int v441; // edx
  int v442; // ecx
  __int64 v443; // r8
  int v444; // ebx
  int v445; // edx
  int v446; // ecx
  __int64 v447; // r8
  int v448; // edi
  int v449; // edx
  int v450; // ecx
  __int64 v451; // r8
  int v452; // ebx
  int v453; // edx
  int v454; // ecx
  __int64 v455; // r8
  int v456; // edi
  int v457; // edx
  int v458; // ecx
  __int64 v459; // r8
  int v460; // ecx
  __int64 v461; // rdx
  __int64 v462; // rcx
  __int64 v463; // rax
  unsigned __int64 v464; // rdx
  __int64 v465; // r8
  __int64 v466; // r9
  __int64 v467; // rdi
  unsigned int ProfileValue; // eax
  unsigned __int64 v469; // rdx
  int v470; // eax
  int v471; // ecx
  int v472; // eax
  int v473; // eax
  unsigned int v474; // ecx
  __int64 v475; // rcx
  unsigned int v476; // esi
  unsigned int v477; // esi
  unsigned int v478; // esi
  unsigned int v479; // esi
  unsigned int v480; // esi
  __int64 v481; // rcx
  int v482; // ebx
  int v483; // edx
  __int64 v484; // r8
  int v485; // edx
  int v486; // ecx
  int v487; // ebx
  __int64 v488; // r8
  __int64 v489; // rcx
  int v490; // ebx
  int v491; // edx
  __int64 v492; // r8
  __int64 v493; // rcx
  int v494; // ebx
  int v495; // edx
  __int64 v496; // r8
  __int64 v497; // rax
  void *v498; // rax
  __int64 v499; // rcx
  int v500; // ebx
  int v501; // edx
  __int64 v502; // r8
  unsigned int v503; // ebx
  int v504; // edx
  int v505; // ecx
  __int64 v506; // r8
  __int64 v507; // rax
  __int64 v508; // rdx
  __int64 v509; // r8
  __int64 v510; // r9
  __int64 v511; // r9
  struct tagWND *v512; // rcx
  __int64 v513; // r8
  __int64 v514; // rax
  __int64 v515; // rbx
  __int64 v516; // rax
  int v517; // ebx
  int v518; // ecx
  __int64 v519; // r8
  int v520; // ebx
  int v521; // edx
  int v522; // ecx
  __int64 v523; // r8
  int v524; // ebx
  __int64 v525; // rdx
  __int64 v526; // rcx
  _DWORD *v527; // rax
  __int64 v528; // rdx
  int v529; // ebx
  int v530; // edx
  int v531; // ecx
  __int64 v532; // r8
  char v533; // r12
  int v534; // ebx
  int v535; // edi
  int v536; // edx
  int v537; // ecx
  __int64 v538; // r8
  __int64 v539; // rax
  int v540; // ebx
  int v541; // edx
  int v542; // ecx
  __int64 v543; // r8
  __int64 v544; // rax
  unsigned int *v545; // rax
  __int64 v546; // rdx
  __int64 v547; // rcx
  unsigned int v548; // edi
  BOOL v549; // ebx
  int v550; // edx
  __int64 v551; // r8
  __int64 v552; // r8
  int v553; // edx
  int v554; // ecx
  __int64 v555; // r8
  __int64 v556; // [rsp+28h] [rbp-420h]
  __int64 v557; // [rsp+28h] [rbp-420h]
  __int64 v558; // [rsp+30h] [rbp-418h]
  int updated; // [rsp+80h] [rbp-3C8h]
  _DWORD v560[3]; // [rsp+84h] [rbp-3C4h] BYREF
  int v561; // [rsp+90h] [rbp-3B8h] BYREF
  char v562; // [rsp+94h] [rbp-3B4h]
  char v563; // [rsp+95h] [rbp-3B3h]
  int v564; // [rsp+98h] [rbp-3B0h] BYREF
  CMonitorTopology *UserSessionState; // [rsp+A0h] [rbp-3A8h] BYREF
  int v566; // [rsp+A8h] [rbp-3A0h]
  int v567; // [rsp+ACh] [rbp-39Ch]
  int v568; // [rsp+B0h] [rbp-398h]
  __int64 v569; // [rsp+B8h] [rbp-390h] BYREF
  int v570; // [rsp+C0h] [rbp-388h]
  unsigned int v571[3]; // [rsp+C4h] [rbp-384h] BYREF
  RECT rcSrc2; // [rsp+D0h] [rbp-378h] BYREF
  __int64 v573; // [rsp+E0h] [rbp-368h]
  struct tagPROCESSINFO *v574; // [rsp+E8h] [rbp-360h]
  struct tagRECT v575; // [rsp+F0h] [rbp-358h] BYREF
  struct tagRECT v576; // [rsp+110h] [rbp-338h] BYREF
  tagRECT rcDst; // [rsp+130h] [rbp-318h] BYREF
  __int128 v578; // [rsp+140h] [rbp-308h]
  unsigned __int16 v579[40]; // [rsp+150h] [rbp-2F8h] BYREF
  _WORD v580[40]; // [rsp+1A0h] [rbp-2A8h] BYREF
  _BYTE v581[528]; // [rsp+1F0h] [rbp-258h] BYREF

  v566 = a4;
  v6 = a1;
  v560[0] = a1;
  LODWORD(v573) = a1;
  *(_QWORD *)&v560[1] = a3;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v574 = (struct tagPROCESSINFO *)CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v9 = -*(_QWORD *)CurrentProcessWin32Process;
    v8 = (struct tagPROCESSINFO *)(CurrentProcessWin32Process & -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL));
    v574 = v8;
  }
  v11 = 0;
  updated = 0;
  v561 = 0;
  v12 = a4 & 1;
  v568 = v12;
  v13 = (a4 >> 1) & 1;
  LODWORD(v569) = v13;
  v14 = !(a4 & 1);
  v571[0] = v14;
  v564 = v566 & 0x8000;
  v570 = 0;
  UserSessionState = (CMonitorTopology *)W32GetUserSessionState(v9, (_DWORD)v8, v10);
  *(_QWORD *)&v575.left = (char *)UserSessionState + 22112;
  *(_QWORD *)&v576.left = (char *)UserSessionState + 21744;
  *(_QWORD *)&rcDst.left = (char *)UserSessionState + 22224;
  *(_QWORD *)&rcSrc2.left = W32GetUserSessionState((int)UserSessionState + 22224, (_DWORD)UserSessionState, v15);
  v580[0] = 0;
  if ( v6 > 0x50 )
  {
    switch ( v6 )
    {
      case 'Q':
      case 'R':
        return 1LL;
      case 'S':
      case 'T':
        goto LABEL_14;
      case 'U':
      case 'V':
        return 1LL;
      case '\\':
      case 'a':
        goto LABEL_954;
    }
  }
  else
  {
    switch ( v6 )
    {
      case 0x50u:
LABEL_14:
        **(_DWORD **)&v560[1] = 0;
        return 1LL;
      case 7u:
        goto LABEL_954;
      case 8u:
        goto LABEL_954;
      case 0xCu:
        goto LABEL_954;
      case 0x27u:
        goto LABEL_954;
      case 0x28u:
        goto LABEL_954;
      case 0x31u:
        goto LABEL_954;
      case 0x3Eu:
        goto LABEL_954;
    }
    v17 = v6 - 63;
    if ( v6 == 63 )
    {
      goto LABEL_954;
    }
    if ( v6 == 79 )
    {
      goto LABEL_14;
    }
  }
  v567 = v6 & 1;
  if ( (v6 & 1) != 0 && v6 == 8193 && *((int *)v574 + 3) >= 0 && !CanForceForeground(v574, v16, v18, v19) )
  {
LABEL_954:
    v311 = 87;
    goto LABEL_955;
  }
  v21 = *(_QWORD *)(W32GetUserGdiSessionState(v17) + 40);
  v23 = v574;
  if ( *(_QWORD *)v574 == v21 )
  {
    v30 = 2LL;
LABEL_102:
    v14 = 1;
    v571[0] = 1;
    goto LABEL_103;
  }
  if ( v6 > 0x35 )
  {
    if ( v6 > 0x77 )
    {
      if ( v6 == 161 || v6 == 163 )
      {
        goto LABEL_98;
      }
      v26 = v6 == 4135;
LABEL_89:
      if ( !v26 )
      {
        goto LABEL_90;
      }
LABEL_98:
      v31 = 16;
      goto LABEL_99;
    }
    if ( v6 == 119 )
    {
      goto LABEL_98;
    }
    if ( v6 > 0x4D )
    {
      if ( v6 <= 0x63 )
      {
        if ( v6 == 99 || v6 == 87 || v6 == 88 || v6 == 90 || v6 == 91 )
        {
          goto LABEL_98;
        }
        v25 = v6 == 96;
        goto LABEL_37;
      }
      v27 = v6 - 101;
      if ( v6 - 101 > 8 )
      {
        goto LABEL_90;
      }
      v28 = 325;
    }
    else
    {
      if ( v6 == 77 )
      {
        goto LABEL_98;
      }
      if ( v6 > 0x43 )
      {
        if ( v6 == 69 || v6 == 71 || v6 == 73 || v6 == 75 )
        {
          goto LABEL_98;
        }
        v25 = v6 == 76;
        goto LABEL_37;
      }
      v27 = v6 - 55;
      if ( v6 - 55 > 0xC )
      {
        goto LABEL_90;
      }
      v28 = 5205;
    }
    if ( _bittest(&v28, v27) )
    {
      goto LABEL_98;
    }
    goto LABEL_90;
  }
  if ( v6 == 53 )
  {
    goto LABEL_98;
  }
  if ( v6 > 0x1C )
  {
    if ( v6 > 0x25 )
    {
      if ( v6 == 42 || v6 == 44 || v6 == 46 || v6 == 47 )
      {
        goto LABEL_98;
      }
      v25 = v6 == 51;
    }
    else
    {
      if ( v6 == 37 || v6 == 29 || v6 == 30 || v6 == 32 || v6 == 33 || v6 == 34 )
      {
        goto LABEL_98;
      }
      v25 = v6 == 36;
    }
LABEL_37:
    if ( v25 )
    {
      goto LABEL_98;
    }
LABEL_90:
    if ( (v6 & 0x3000) != 0 && v567 )
    {
      v567 = 16;
      goto LABEL_93;
    }
    v31 = 2;
LABEL_99:
    v567 = v31;
    if ( v31 == 2 )
    {
      goto LABEL_100;
    }
LABEL_93:
    v29 = CheckWinstaAttributeAccess(16LL);
    goto LABEL_94;
  }
  if ( v6 == 28 )
  {
    goto LABEL_98;
  }
  if ( v6 > 0x11 )
  {
    if ( v6 == 19 || v6 == 20 || v6 == 21 || v6 == 23 )
    {
      goto LABEL_98;
    }
    if ( v6 == 24 )
    {
      goto LABEL_45;
    }
    v26 = v6 == 26;
    goto LABEL_89;
  }
  v24 = 133204;
  if ( _bittest(&v24, v6) )
  {
    goto LABEL_98;
  }
  if ( v6 != 13 )
  {
    v25 = v6 == 15;
    goto LABEL_37;
  }
LABEL_45:
  if ( (*(_QWORD *)&v560[1] & 0xFFFFFFFFFFFF0000uLL) == 0 )
  {
    if ( !a2 )
    {
      return 1LL;
    }
    goto LABEL_98;
  }
  v567 = 2;
LABEL_100:
  v29 = CheckGrantedAccess(*((_DWORD *)v574 + 172), 2u);
LABEL_94:
  if ( !v29 )
  {
    return 0LL;
  }
  v30 = 2LL;
  if ( v567 == 2 )
  {
    goto LABEL_102;
  }
LABEL_103:
  if ( v6 > 0x1026 )
  {
    if ( v6 == 4135 )
    {
      LOBYTE(v11) = a2 != 0;
      if ( (unsigned int)CheckDesktopPolicy(0LL, 112LL) )
      {
        v12 = 0;
        v14 = 0;
      }
      if ( v12 )
      {
        updated = UpdateWinIniInt(0LL, 4u, 0x70u, v11);
        v14 = updated;
      }
      v44 = v13;
      if ( v14 )
      {
        *(_DWORD *)(W32GetUserSessionState(v554, v553, v555) + 20240) = v11;
      }
      goto LABEL_948;
    }
    if ( v6 == 8228 )
    {
      UserHandedness = GetUserHandedness();
      goto LABEL_170;
    }
    if ( v6 != 8229 )
    {
      goto LABEL_811;
    }
    a2 = 0;
    if ( (unsigned int)RIMIsDefaultUILanguageRTL() )
    {
      LOBYTE(a2) = v560[1] == 0;
    }
    else
    {
      LOBYTE(a2) = v560[1] != 0;
    }
LABEL_937:
    if ( v12 )
    {
      updated = UpdateWinIniInt(0LL, 3u, 0x60u, a2);
      v14 = updated;
    }
    if ( v14 )
    {
      v547 = *(_QWORD *)(W32GetUserSessionState(v21, v30, v23) + 21040);
      v548 = *(_DWORD *)(v547 + 2056);
      v549 = a2 != 0;
      *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v547, v550, v551) + 21040) + 2056LL) = v549;
      TraceLoggingSPISetMenuDropAlignmentEvent(v548, v549, v552);
    }
    goto LABEL_128;
  }
  if ( v6 == 4134 )
  {
    v363 = *(_DWORD *)(W32GetUserSessionState(v21, 2, v23) + 20240) == 0;
    goto LABEL_679;
  }
  if ( v6 > 0x64 )
  {
    if ( v6 <= 0x89 )
    {
      if ( v6 == 137 )
      {
        goto LABEL_698;
      }
      if ( v6 <= 0x78 )
      {
        if ( v6 == 120 )
        {
          LODWORD(v45) = *(_DWORD *)(W32GetUserSessionState(v21, 2, v23) + 70480);
          goto LABEL_130;
        }
        if ( v6 <= 0x6F )
        {
          if ( v6 != 111 )
          {
            switch ( v6 )
            {
              case 'e':
                if ( v12 )
                {
                  updated = UpdateWinIniInt(0LL, 0xCu, 0x5Cu, a2);
                  v14 = updated;
                }
                if ( v14 )
                {
                  *(_DWORD *)(W32GetUserSessionState(v21, v30, v23) + 17288) = a2;
                }
                goto LABEL_128;
              case 'f':
                LODWORD(v45) = *(_DWORD *)(W32GetUserSessionState(v21, 2, v23) + 17292);
                goto LABEL_130;
              case 'g':
                v346 = 10;
                if ( a2 >= 0xA )
                {
                  v346 = a2;
                }
                if ( v346 > 0x7FFFFFFF )
                {
                  v346 = 0x7FFFFFFF;
                }
                if ( v12 )
                {
                  updated = UpdateWinIniInt(0LL, 0xCu, 0x5Du, v346);
                  v14 = updated;
                }
                if ( v14 )
                {
                  *(_DWORD *)(W32GetUserSessionState(v21, v30, v23) + 17292) = v346;
                }
                goto LABEL_128;
              case 'j':
                LODWORD(v45) = *(_DWORD *)(W32GetUserSessionState(v21, 2, v23) + 67160);
                goto LABEL_130;
              case 'k':
                if ( (unsigned int)CheckDesktopPolicy(0LL, 94LL) )
                {
                  v12 = 0;
                  v14 = 0;
                }
                if ( v12 )
                {
                  updated = UpdateWinIniInt(0LL, 4u, 0x5Eu, a2);
                  v14 = updated;
                }
                if ( v14 )
                {
                  *(_DWORD *)(W32GetUserSessionState(v344, v343, v345) + 67160) = a2;
                }
                goto LABEL_128;
            }
            if ( v6 != 108 )
            {
              if ( v6 == 109 )
              {
                if ( (unsigned int)CheckDesktopPolicy(0LL, 15LL) )
                {
                  v12 = 0;
                  v14 = 0;
                }
                if ( v12 )
                {
                  updated = UpdateWinIniInt(0LL, 4u, 0xFu, a2);
                  v14 = updated;
                }
                if ( v14 )
                {
                  *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v341, v340, v342) + 21040) + 4992LL) = a2;
                }
                goto LABEL_128;
              }
              if ( v6 != 110 )
              {
                goto LABEL_811;
              }
              UserHandedness = GetIMEShowStatus(v21, 2, (__int64)v23);
LABEL_170:
              **(_DWORD **)&v560[1] = UserHandedness;
              goto LABEL_128;
            }
            v146 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v21, 2, v23) + 21040) + 4992LL);
            goto LABEL_284;
          }
          v14 = xxxSetIMEShowStatus(a2 != 0, v12, &v561);
LABEL_365:
          v110 = v561;
LABEL_369:
          v44 = v13;
          goto LABEL_949;
        }
        if ( v6 == 112 )
        {
          UserHandedness = GetMouseSensitivity(0LL);
          goto LABEL_170;
        }
        if ( v6 == 113 )
        {
          if ( (unsigned __int8)IsValidMouseSensitivity(v560[1]) )
          {
            if ( v12 )
            {
              RtlStringCchPrintfW(v579, 40LL, L"%d", *(_QWORD *)&v560[1]);
              updated = FastUpdateWinIni(0LL, 12LL, 608LL, (__int64)v579);
              v14 = updated;
            }
            if ( v14 )
            {
              UpdateMouseSensitivity(v560[1]);
              for ( i = 0; i < 2; ++i )
              {
                ResetAccelerationCurves(i);
              }
            }
            goto LABEL_137;
          }
          return 0LL;
        }
        if ( v6 != 114 )
        {
          switch ( v6 )
          {
            case 's':
              if ( *(_QWORD *)(W32GetUserSessionState(v21, 2, v23) + 63920) )
              {
                v361 = W32GetUserSessionState(v359, v358, v360);
                RtlStringCchCopyW(*(char **)&v560[1], 260LL, (char *)(*(_QWORD *)(v361 + 63920) + 4LL));
                goto LABEL_128;
              }
              tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
              ProfileUserName = CreateProfileUserName((__int64)&rcDst);
              LoadWallpaperFilenameFromRegistry(ProfileUserName, *(char **)&v560[1], 0x104u);
              goto LABEL_539;
            case 't':
              if ( (!a2 || a2 == 12) && *(_QWORD *)&v560[1] && **(_DWORD **)&v560[1] == 12 )
              {
                *(_QWORD *)(*(_QWORD *)&v560[1] + 4LL) = *(_QWORD *)((char *)UserSessionState + 23004);
                goto LABEL_128;
              }
              return 0LL;
            case 'u':
              v351 = *(unsigned int **)&v560[1];
              *(_QWORD *)&rcSrc2.left = *(_QWORD *)&v560[1];
              if ( (!a2 || a2 == 12) && *(_QWORD *)&v560[1] && **(_DWORD **)&v560[1] == 12 )
              {
                if ( v12 )
                {
                  tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&v575);
                  v352 = CreateProfileUserName((__int64)&v575);
                  v353 = v352;
                  *(_QWORD *)&rcDst.left = v352;
                  v354 = L"1";
                  v355 = L"1";
                  if ( !*(_DWORD *)(*(_QWORD *)&v560[1] + 4LL) )
                  {
                    v355 = L"0";
                  }
                  v356 = FastWriteProfileStringW(v352, 48LL, (__int64)L"On", (__int64)v355);
                  RtlStringCchPrintfW(v579, 40LL, L"%d", *(unsigned int *)(*(_QWORD *)&v560[1] + 8LL));
                  updated = v356 & FastWriteProfileStringW(v353, 48LL, (__int64)L"Locale", (__int64)v579);
                  v14 = updated;
                  if ( !updated )
                  {
                    if ( !*((_DWORD *)UserSessionState + 5751) )
                    {
                      v354 = L"0";
                    }
                    FastWriteProfileStringW(*(__int64 *)&rcDst.left, 48LL, (__int64)L"On", (__int64)v354);
                    RtlStringCchPrintfW(v579, 40LL, L"%d", *((unsigned int *)UserSessionState + 5752));
                    FastWriteProfileStringW(*(__int64 *)&rcDst.left, 48LL, (__int64)L"Locale", (__int64)v579);
                  }
                  Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
                    (__int64)&v575,
                    v357);
                  v351 = *(unsigned int **)&rcSrc2.left;
                }
                if ( v14 )
                {
                  memmove((char *)UserSessionState + 23000, v351, *v351);
                  *((_DWORD *)UserSessionState + 5750) = 12;
                }
                goto LABEL_128;
              }
              return 0LL;
          }
          if ( v6 != 118 )
          {
            if ( !*(_DWORD *)(W32GetUserSessionState(v21, 2, v23) + 63832) || v564 )
            {
              if ( (unsigned int)CheckDesktopPolicy(0LL, 618LL) )
              {
                v12 = 0;
                v14 = 0;
              }
              if ( v12 )
              {
                LOBYTE(v11) = a2 != 0;
                updated = UpdateWinIniInt(0LL, 4u, 0x26Au, v11);
                v14 = updated;
              }
              if ( v14 )
              {
                v350 = *(volatile signed __int32 **)(W32GetUserSessionState(v348, v347, v349) + 21040);
                if ( a2 )
                {
                  _InterlockedOr(v350, 0x200u);
                }
                else
                {
                  _InterlockedAnd(v350, 0xFFFFFDFF);
                }
              }
              goto LABEL_128;
            }
            goto LABEL_802;
          }
          v328 = **(_DWORD **)(W32GetUserSessionState(v21, 2, v23) + 21040) >> 9;
LABEL_561:
          **(_DWORD **)&v560[1] = v328 & 1;
          goto LABEL_137;
        }
        v363 = *(_QWORD *)(W32GetUserSessionState(v21, 2, v23) + 63952) == 0LL;
LABEL_679:
        LODWORD(v45) = !v363;
        goto LABEL_130;
      }
      if ( v6 <= 0x81 )
      {
        if ( v6 != 129 )
        {
          switch ( v6 )
          {
            case 'y':
              if ( (unsigned int)CheckDesktopPolicy(0LL, 621LL) )
              {
                v12 = 0;
                v14 = 0;
              }
              if ( v12 )
              {
                updated = UpdateWinIniInt(0LL, 4u, 0x26Du, a2);
                v14 = updated;
              }
              if ( v14 )
              {
                *(_DWORD *)(W32GetUserSessionState(v375, v374, v376) + 70480) = a2;
              }
              goto LABEL_128;
            case 'z':
              LODWORD(v45) = *(_DWORD *)(W32GetUserSessionState(v21, 2, v23) + 37592);
              goto LABEL_130;
            case '{':
              if ( (unsigned int)CheckDesktopPolicy(0LL, 622LL) )
              {
                v12 = 0;
                v14 = 0;
              }
              if ( v12 )
              {
                updated = UpdateWinIniInt(0LL, 4u, 0x26Eu, a2);
                v14 = updated;
              }
              if ( v14 )
              {
                *(_DWORD *)(W32GetUserSessionState(v372, v371, v373) + 37592) = a2;
              }
              goto LABEL_128;
            case '|':
              LODWORD(v45) = *(_DWORD *)(W32GetUserSessionState(v21, 2, v23) + 37588);
              goto LABEL_130;
          }
          v365 = v6 - 125;
          if ( v6 == 125 )
          {
            if ( (unsigned int)CheckDesktopPolicy(0LL, 623LL) )
            {
              v12 = 0;
              v14 = 0;
            }
            if ( v12 )
            {
              updated = UpdateWinIniInt(0LL, 0x34u, 0x26Fu, a2);
              v14 = updated;
            }
            if ( v14 )
            {
              *(_DWORD *)(W32GetUserSessionState(v369, v368, v370) + 37588) = a2;
            }
            goto LABEL_128;
          }
LABEL_696:
          v366 = v365 - 1;
          if ( v366 && v366 - 1 > 1 )
          {
            goto LABEL_811;
          }
        }
LABEL_698:
        LOBYTE(v22) = v12;
        v367 = WindowArrangementSPI::ArrangementParameterInfo(v6, a2, *(_DWORD **)&v560[1], v22, v14 != 0);
        updated = v367 & 1;
        v14 = (v367 >> 1) & 1;
        goto LABEL_137;
      }
      v377 = v6 == 130;
      v378 = v6 - 130;
LABEL_720:
      if ( !v377 )
      {
        v379 = v378 - 1;
        if ( v379 )
        {
          v380 = v379 - 1;
          if ( v380 )
          {
            v365 = v380 - 1;
            if ( v365 )
            {
              goto LABEL_696;
            }
          }
        }
      }
      goto LABEL_698;
    }
    if ( v6 <= 0x9C )
    {
      if ( v6 == 156 )
      {
        goto LABEL_737;
      }
      if ( v6 <= 0x94 )
      {
        if ( v6 != 148 )
        {
          if ( v6 == 138 )
          {
            goto LABEL_698;
          }
          v378 = v6 - 139;
          v377 = v6 == 139;
          goto LABEL_720;
        }
        goto LABEL_737;
      }
      if ( v6 != 149 && (v6 == 150 || v6 != 151 && (v6 == 152 || v6 == 154)) )
      {
LABEL_737:
        PointerDeviceSettingsFull = ReadPointerDeviceSettingsFull(v6, *(__int64 *)&v560[1], (__int64)v23);
        goto LABEL_738;
      }
LABEL_736:
      v110 = WritePointerDeviceSettingsFull(v6, *(__int64 *)&v560[1], v566 & 1);
      goto LABEL_230;
    }
    if ( v6 > 0xA6 )
    {
      if ( v6 != 167 )
      {
        if ( v6 == 168 )
        {
          LODWORD(v45) = *(_DWORD *)(W32GetUserSessionState(v21, 2, v23) + 67224);
          goto LABEL_130;
        }
        if ( v6 != 169 )
        {
          if ( v6 == 170 )
          {
            LODWORD(v45) = *(_DWORD *)(W32GetUserSessionState(v21, 2, v23) + 67220);
            goto LABEL_130;
          }
          if ( v6 != 171 )
          {
            if ( v6 == 172 )
            {
              v392 = InteractiveControlManager::Instance(v21, 2LL, (__int64)v23, v22);
              v14 = (int)InteractiveControlManager::GetExternalParameters(
                           v392,
                           *(struct tagINTERACTIVECTRL_PARAMETERS **)&v560[1],
                           v393,
                           v394) >= 0;
              goto LABEL_128;
            }
            if ( v6 != 173 )
            {
              goto LABEL_811;
            }
            v390 = InteractiveControlManager::Instance(v21, 2LL, (__int64)v23, v22);
            updated = (int)InteractiveControlManager::SetExternalParameters(
                             v390,
                             *(struct tagINTERACTIVECTRL_PARAMETERS **)&v560[1],
                             v566 & 1,
                             v391) >= 0;
            goto LABEL_137;
          }
          v396 = *(_QWORD *)(W32GetUserSessionState(v21, 2, v23) + 64680);
          if ( *((_DWORD *)v574 + 14) == v396 )
          {
            *(_DWORD *)(W32GetUserSessionState(v396, v395, v397) + 67220) = a2 != 0;
            if ( *(_DWORD *)(W32GetUserSessionState(v399, v398, v400) + 67220) )
            {
              if ( !*(_QWORD *)(W32GetUserSessionState(v402, v401, v403) + 20072)
                || (v408 = *(_QWORD *)(W32GetUserSessionState(v405, v404, v406) + 20072), !*(_QWORD *)(v408 + 464))
                || (v411 = *(_QWORD *)(W32GetUserSessionState(v408, v407, v409) + 20072),
                    !*(_QWORD *)(*(_QWORD *)(v411 + 464) + 144LL))
                || (v413 = W32GetUserSessionState(v411, v410, v412),
                    (unsigned int)IsWindowUnderActiveLockScreen(
                                    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v413 + 20072) + 464LL) + 144LL),
                                    v414,
                                    v415,
                                    v416)) )
              {
                xxxSetForegroundWindow2(0LL, 0LL, 0);
              }
              ClearKeyboardStates();
            }
            v417 = W32GetUserSessionState(v402, v401, v403);
            GreLddmProcessLockScreen(*(unsigned int *)(v417 + 67220));
            goto LABEL_128;
          }
          return 0LL;
        }
        if ( *(_DWORD *)(W32GetUserGdiSessionState(v21) + 36) )
        {
          return 0LL;
        }
        if ( *(_DWORD *)(W32GetUserSessionState(v419, v418, v420) + 63832) && !v564 )
        {
          goto LABEL_802;
        }
        *(_DWORD *)(W32GetUserSessionState(v422, v421, v423) + 67224) = a2 != 0;
        if ( !v568 )
        {
          goto LABEL_128;
        }
        PointerDeviceSettingsFull = UpdateWinIniInt(0LL, 4u, 0xCDu, a2);
        updated = PointerDeviceSettingsFull;
LABEL_738:
        v14 = PointerDeviceSettingsFull;
        goto LABEL_128;
      }
    }
    else
    {
      if ( v6 == 166 )
      {
        goto LABEL_769;
      }
      if ( v6 == 157 )
      {
        goto LABEL_736;
      }
      if ( v6 != 158 )
      {
        if ( v6 != 159 )
        {
          switch ( v6 )
          {
            case 0xA0u:
              **(_DWORD **)&v560[1] = 6;
              goto LABEL_128;
            case 0xA1u:
              goto LABEL_136;
            case 0xA2u:
              DispInfo = GetDispInfo(v21, 2LL);
              MonitorMenuRect = GetMonitorMenuRect(&rcDst, *(struct tagMONITOR **)(DispInfo + 96));
              goto LABEL_417;
            case 0xA3u:
              rcDst = 0LL;
              if ( *(_QWORD *)&v560[1] )
              {
                if ( *(_DWORD *)(*(_QWORD *)&v560[1] + 8LL) < **(_DWORD **)&v560[1]
                  || *(_DWORD *)(*(_QWORD *)&v560[1] + 12LL) < *(_DWORD *)(*(_QWORD *)&v560[1] + 4LL) )
                {
                  return 0LL;
                }
                v382 = (CMonitorTopology *)MonitorFromRect(*(__int64 *)&v560[1], 1u, 0);
              }
              else
              {
                v382 = *(CMonitorTopology **)(GetDispInfo(v21, 2LL) + 96);
              }
              UserSessionState = v382;
              rcSrc2 = (RECT)*GetMonitorRect((__m128i *)&rcSrc2, (__int64)v382);
              p_rcSrc2 = &rcSrc2;
              if ( *(_QWORD *)&v560[1] )
              {
                p_rcSrc2 = *(RECT **)&v560[1];
              }
              if ( IntersectRect(&rcDst, p_rcSrc2, &rcSrc2) && !memcmp(&rcDst, p_rcSrc2, 0x10uLL) )
              {
                if ( (W32GetCurrentThreadDpiAwarenessContext(v384) & 0xF) != 2
                  && *((_QWORD *)PtiCurrent() + 61)
                  && (v385 = **(_QWORD **)(*((_QWORD *)PtiCurrent() + 61) + 8LL), (*(_DWORD *)(v385 + 64) & 1) != 0) )
                {
                  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v385);
                  LogicalToPhysicalDPIRect(
                    (__int64)UserSessionState + 112,
                    (__int64)&rcDst,
                    CurrentThreadDpiAwarenessContext,
                    (__int64)&UserSessionState);
                }
                else
                {
                  *((tagRECT *)UserSessionState + 7) = rcDst;
                }
                goto LABEL_137;
              }
              goto LABEL_954;
          }
          if ( v6 != 165 )
          {
            goto LABEL_811;
          }
          goto LABEL_749;
        }
LABEL_769:
        if ( a2 + 11 <= 0x16 )
        {
          if ( (unsigned int)CheckDesktopPolicy(0LL, 628LL) )
          {
            v12 = 0;
            v14 = 0;
          }
          if ( v12 )
          {
            rcDst = 0LL;
            LODWORD(v578) = 0;
            DWORD1(v578) = a2;
            LODWORD(v569) = a2 != 159;
            if ( (unsigned int)PreAllocateForPrimaryMonitorChange(v388)
              && (int)DrvDisplayConfigSetScaleFactorOverride((__int64)&rcDst, (__int64)&v569) >= 0 )
            {
              if ( a2 == 159 )
              {
                TraceLoggingSPISetModernDPIOverrideEvent(v389);
              }
              else
              {
                TraceLoggingSPISetDesktopDPIOverrideEvent(v389);
              }
              v14 = 1;
            }
            else
            {
              v14 = 0;
            }
          }
          goto LABEL_128;
        }
        return 0LL;
      }
    }
LABEL_749:
    rcDst = 0LL;
    v578 = 0LL;
    if ( (int)DrvDisplayConfigGetScaleFactorOverrides((__int64)&rcDst, 1LL) >= 0 )
    {
      if ( a2 != 158 )
      {
        v424 = *(_QWORD *)&v560[1];
        **(_QWORD **)&v560[1] = *(_QWORD *)((char *)&v578 + 4);
        *(_DWORD *)(v424 + 8) = HIDWORD(v578);
        goto LABEL_137;
      }
      v75 = DWORD2(v578);
      goto LABEL_166;
    }
    return 0LL;
  }
  if ( v6 == 100 )
  {
    LODWORD(v45) = *(_DWORD *)(W32GetUserSessionState(v21, 2, v23) + 17288);
    goto LABEL_130;
  }
  if ( v6 > 0x2B )
  {
    if ( v6 <= 0x48 )
    {
      if ( v6 == 72 )
      {
        v307 = *(_QWORD *)&v560[1];
        if ( !*(_QWORD *)&v560[1] || a2 != 8 )
        {
          return 0LL;
        }
        **(_DWORD **)&v560[1] = 8;
        *(_DWORD *)(v307 + 4) = *(_WORD *)(W32GetUserSessionState(v21, 2, v23) + 68146) & 1;
        goto LABEL_137;
      }
      if ( v6 > 0x39 )
      {
        switch ( v6 )
        {
          case '@':
            if ( !a2 || a2 == 56 )
            {
              v305 = *(_QWORD *)&v560[1];
              if ( *(_QWORD *)&v560[1] )
              {
                if ( **(_DWORD **)&v560[1] == 56 )
                {
                  v306 = *(_QWORD *)&v575.left;
                  *(_OWORD *)(*(_QWORD *)&v560[1] + 4LL) = *(_OWORD *)(*(_QWORD *)&v575.left + 4LL);
                  *(_OWORD *)(v305 + 20) = *(_OWORD *)(v306 + 20);
                  *(_OWORD *)(v305 + 36) = *(_OWORD *)(v306 + 36);
                  *(_DWORD *)(v305 + 52) = *(_DWORD *)(v306 + 52);
                  goto LABEL_128;
                }
              }
            }
            return 0LL;
          case 'A':
            v298 = *(struct tagSOUNDSENTRYW **)&v560[1];
            if ( !a2 || a2 == 56 )
            {
              if ( *(_QWORD *)&v560[1] )
              {
                if ( **(_DWORD **)&v560[1] == 56 )
                {
                  v299 = *(_DWORD *)(*(_QWORD *)&v560[1] + 4LL);
                  if ( (v299 & 7) == v299
                    && *(_DWORD *)(*(_QWORD *)&v560[1] + 32LL) <= 3u
                    && !*(_DWORD *)(*(_QWORD *)&v560[1] + 8LL)
                    && !*(_DWORD *)(*(_QWORD *)&v560[1] + 20LL) )
                  {
                    v300 = *(_DWORD *)(W32GetUserSessionState(v299, 2, v23) + 22116);
                    v301 = *(_DWORD *)(*(_QWORD *)&v560[1] + 4LL) | 2;
                    if ( (v300 & 2) == 0 )
                    {
                      v301 = *(_DWORD *)(*(_QWORD *)&v560[1] + 4LL) & 0xFFFFFFFD;
                    }
                    *(_DWORD *)(*(_QWORD *)&v560[1] + 4LL) = v301;
                    if ( v12 )
                    {
                      tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
                      v302 = (struct _UNICODE_STRING *)CreateProfileUserName((__int64)&rcDst);
                      updated = SetSoundSentry(v302, v298);
                      v14 = updated;
                      v304 = *(_DWORD **)&v575.left;
                      if ( !updated )
                      {
                        SetSoundSentry(v302, *(struct tagSOUNDSENTRYW **)&v575.left);
                      }
                      Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
                        (__int64)&rcDst,
                        v303);
                    }
                    else
                    {
                      v304 = *(_DWORD **)&v575.left;
                    }
                    if ( v14 )
                    {
                      memmove(v304, v298, v298->cbSize);
                      *v304 = 56;
                      SetAccessEnabledFlag();
                    }
                    goto LABEL_128;
                  }
                }
              }
            }
            return 0LL;
          case 'B':
            *(_QWORD *)&v575.left = *(_QWORD *)&v560[1];
            *(_DWORD *)(*(_QWORD *)&v560[1] + 4LL) = *((_DWORD *)UserSessionState + 5553);
            v295 = *(_OWORD **)(*(_QWORD *)&v575.left + 8LL);
            v296 = *(_OWORD **)&rcDst.left;
            do
            {
              *v295 = *v296;
              v295[1] = v296[1];
              v295[2] = v296[2];
              v295[3] = v296[3];
              v295[4] = v296[4];
              v295[5] = v296[5];
              v295[6] = v296[6];
              v295 += 8;
              *(v295 - 1) = v296[7];
              v296 += 8;
              --v30;
            }
            while ( v30 );
            v110 = 0;
            v297 = v560[0];
            v44 = v13;
            goto LABEL_950;
          case 'C':
            v110 = SetHighContrastWorker(*(struct tagINTERNALSETHIGHCONTRAST *volatile *)&v560[1], v12, v571);
            v14 = v571[0];
            goto LABEL_369;
          case 'D':
            v200 = *(int **)&v560[1];
            v201 = *(_DWORD *)(W32GetUserSessionState(v21, 2, v23) + 68144) >> 17;
            break;
          case 'E':
            if ( v12 )
            {
              v293 = L"1";
              if ( !a2 )
              {
                v293 = L"0";
              }
              updated = FastWriteProfileStringW(0LL, 27LL, (__int64)L"On", (__int64)v293);
              v14 = updated;
            }
            if ( v14 )
            {
              v294 = W32GetUserSessionState(v21, v30, v23);
              if ( a2 )
              {
                *(_DWORD *)(v294 + 68144) |= 0x20000u;
              }
              else
              {
                *(_DWORD *)(v294 + 68144) &= ~0x20000u;
              }
            }
            goto LABEL_128;
          case 'F':
            v200 = *(int **)&v560[1];
            v201 = *(_DWORD *)(W32GetUserSessionState(v21, 2, v23) + 68144) >> 18;
            break;
          case 'G':
            if ( v12 )
            {
              v291 = L"1";
              if ( !a2 )
              {
                v291 = L"0";
              }
              updated = FastWriteProfileStringW(0LL, 28LL, (__int64)L"On", (__int64)v291);
              v14 = updated;
            }
            if ( v14 )
            {
              v292 = W32GetUserSessionState(v21, v30, v23);
              if ( a2 )
              {
                *(_DWORD *)(v292 + 68144) |= 0x40000u;
              }
              else
              {
                *(_DWORD *)(v292 + 68144) &= ~0x40000u;
              }
            }
            goto LABEL_128;
          default:
            goto LABEL_811;
        }
LABEL_384:
        *v200 = v201 & 1;
        goto LABEL_137;
      }
      switch ( v6 )
      {
        case '9':
          if ( v12 )
          {
            RtlStringCchPrintfW(v579, 40LL, L"%d", a2 == 1);
            updated = FastWriteProfileStringW(0LL, 20LL, (__int64)L"On", (__int64)v579);
            v14 = updated;
          }
          if ( v14 )
          {
            v283 = W32GetUserSessionState(v21, v30, v23);
            if ( a2 == 1 )
            {
              *(_DWORD *)(v283 + 68144) |= 0x8000u;
            }
            else
            {
              *(_DWORD *)(v283 + 68144) &= ~0x8000u;
            }
            SetAccessEnabledFlag();
            v287 = (*(_DWORD *)(W32GetUserSessionState(v285, v284, v286) + 68144) >> 15) & 1;
            *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v289, v288, v290) + 21040) + 2176LL) = v287;
          }
          goto LABEL_137;
        case ',':
          goto LABEL_344;
        case '-':
          v276 = *(_DWORD **)&v560[1];
          **(_DWORD **)&v560[1] = 108;
          DpiForSystem = GetDpiForSystem();
          v276[1] = GetDpiDependentMetric(18, DpiForSystem);
          v278 = GetDpiForSystem();
          v276[2] = GetDpiDependentMetric(19, v278);
          v276[3] = (*(_DWORD *)(W32GetUserSessionState(v280, v279, v281) + 68144) >> 21) & 1;
          DpiMetricsForCurrentThread = GetDpiMetricsForCurrentThread();
          GreExtGetObjectW(*((Gre::Base **)DpiMetricsForCurrentThread + 9), 92, (__int64)(v276 + 4));
          goto LABEL_137;
        case '.':
          goto LABEL_344;
        case '/':
          rcDst = 0LL;
          if ( *(_QWORD *)&v560[1] )
          {
            if ( *(_DWORD *)(*(_QWORD *)&v560[1] + 8LL) < **(_DWORD **)&v560[1]
              || *(_DWORD *)(*(_QWORD *)&v560[1] + 12LL) < *(_DWORD *)(*(_QWORD *)&v560[1] + 4LL) )
            {
              return 0LL;
            }
            v242 = MonitorFromRect(*(__int64 *)&v560[1], 1u, 0);
          }
          else
          {
            v242 = *(_QWORD *)(GetDispInfo(v21, 2LL) + 96);
          }
          v569 = v242;
          rcSrc2 = (RECT)*GetMonitorRect((__m128i *)&rcSrc2, v242);
          v243 = &rcSrc2;
          if ( *(_QWORD *)&v560[1] )
          {
            v243 = *(RECT **)&v560[1];
          }
          if ( IntersectRect(&rcDst, v243, &rcSrc2) && !memcmp(&rcDst, v243, 0x10uLL) )
          {
            rcSrc2 = (RECT)*GetMonitorWorkRect((__m128i *)&rcSrc2, v569);
            if ( memcmp(&rcSrc2, &rcDst, 0x10uLL) )
            {
              UserSessionState = 0LL;
              if ( !(unsigned int)Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline() )
              {
                UserSessionState = CTopologyManager::GetCurrent(v245, v244, v246, v247);
              }
              updated = 1;
              if ( (W32GetCurrentThreadDpiAwarenessContext(v245) & 0xF) != 2 )
              {
                if ( *((_QWORD *)PtiCurrent() + 61) )
                {
                  v248 = **(_QWORD **)(*((_QWORD *)PtiCurrent() + 61) + 8LL);
                  if ( (*(_DWORD *)(v248 + 64) & 1) != 0 )
                  {
                    v249 = W32GetCurrentThreadDpiAwarenessContext(v248);
                    LogicalToPhysicalDPIRect((__int64)&rcDst, (__int64)&rcDst, v249, (__int64)&v569);
                  }
                }
              }
              rcSrc2 = rcDst;
              v250 = *(_QWORD *)(v569 + 40);
              v575 = *(struct tagRECT *)(v250 + 44);
              v576 = *(struct tagRECT *)(v250 + 28);
              InputTraceLogging::DesktopRecalc::WorkAreaChanged(*(void **)v569, &v576, &v575, &rcSrc2, a2 != 0);
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
                || (v254 = 1, WPP_GLOBAL_Control->Level < 4u) )
              {
                v254 = 0;
              }
              v563 = v254;
              v562 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              if ( v254 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                v255 = *(_DWORD **)(v569 + 40);
                v256 = v255[14];
                v257 = v255[13];
                v258 = v255[12];
                v259 = v255[11];
                v260 = W32GetUserSessionState((_DWORD)v255, v251, v252);
                WPP_RECORDER_AND_TRACE_SF_dddddddd(
                  WPP_GLOBAL_Control->Logger,
                  v563,
                  v562,
                  *(void **)(v260 + 70528),
                  4u,
                  7u,
                  0xAu,
                  &WPP_cb7838cb3f3f3f70444333c1ad28669a_Traceguids,
                  v259,
                  v258,
                  v257,
                  v256,
                  rcDst.left,
                  rcDst.top,
                  rcDst.right,
                  rcDst.bottom);
              }
              v261 = v569;
              *(_DWORD *)(*(_QWORD *)(v569 + 40) + 44LL) = rcDst.left;
              *(_DWORD *)(*(_QWORD *)(v261 + 40) + 48LL) = rcDst.top;
              *(_DWORD *)(*(_QWORD *)(v261 + 40) + 52LL) = rcDst.right;
              v262 = *(_QWORD *)(v261 + 40);
              *(_DWORD *)(v262 + 56) = rcDst.bottom;
              CTopologyManager::UpdateCurrent(v262, v261, v252, v253);
              v265 = GetDispInfo(v264, v263);
              if ( v569 == *(_QWORD *)(v265 + 96) )
              {
                SortMonitorsInSpatialOrder(v569, (int)v266, v267);
              }
              if ( a2 )
              {
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
                  || (v269 = 1, WPP_GLOBAL_Control->Level < 4u) )
                {
                  v269 = 0;
                }
                v270 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                if ( v269 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  v271 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, (_DWORD)v266, v267);
                  WPP_RECORDER_AND_TRACE_SF_(
                    WPP_GLOBAL_Control->Logger,
                    v269,
                    v270,
                    *(void **)(v271 + 70528),
                    4u,
                    7u,
                    0xBu,
                    &WPP_cb7838cb3f3f3f70444333c1ad28669a_Traceguids);
                }
                DesktopRecalc::OnWorkAreaChanged(UserSessionState, v266, v267, v268);
              }
              else
              {
                v272 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
                  || (v273 = 1, WPP_GLOBAL_Control->Level < 3u) )
                {
                  v273 = 0;
                }
                v274 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                if ( v273 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  v275 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, (_DWORD)v266, v267);
                  WPP_RECORDER_AND_TRACE_SF_(
                    WPP_GLOBAL_Control->Logger,
                    v273,
                    v274,
                    *(void **)(v275 + 70528),
                    3u,
                    7u,
                    0xCu,
                    &WPP_cb7838cb3f3f3f70444333c1ad28669a_Traceguids);
                }
              }
              if ( UserSessionState )
              {
                CMonitorTopology::Release(UserSessionState);
              }
              DwmNotifyWorkAreaChanged((__int64)v272, (__int64)v266);
            }
            goto LABEL_136;
          }
          goto LABEL_954;
      }
      if ( v6 != 48 )
      {
        if ( v6 == 54 )
        {
          v232 = *(_QWORD *)&v560[1];
          if ( (!a2 || a2 == 28) && *(_QWORD *)&v560[1] && **(_DWORD **)&v560[1] == 28 )
          {
            v233 = *(_QWORD *)&v576.left;
            *(_OWORD *)(*(_QWORD *)&v560[1] + 4LL) = *(_OWORD *)(*(_QWORD *)&v576.left + 4LL);
            *(_QWORD *)(v232 + 20) = *(_QWORD *)(v233 + 20);
            *(_DWORD *)(v232 + 4) &= 0x4CFFFFFFu;
            if ( *(_BYTE *)(W32GetUserSessionState(v21, 2, v23) + 22055) )
            {
              *(_DWORD *)(v232 + 4) |= 0x80000000;
            }
            v237 = (*(_WORD *)(W32GetUserSessionState(v235, v234, v236) + 21772) & 3) << 24;
            *(_DWORD *)(v232 + 4) |= v237;
            *(_DWORD *)(v232 + 4) |= (*(_WORD *)(W32GetUserSessionState(v237, v238, v239) + 21774) & 3) << 28;
            goto LABEL_128;
          }
          return 0LL;
        }
        if ( v6 == 55 )
        {
          v202 = *(struct tagMOUSEKEYS **)&v560[1];
          if ( !a2 || a2 == 28 )
          {
            if ( *(_QWORD *)&v560[1] )
            {
              if ( **(_DWORD **)&v560[1] == 28 )
              {
                *(_DWORD *)(*(_QWORD *)&v560[1] + 4LL) &= 0x4CFFFFFFu;
                dwFlags = v202->dwFlags;
                if ( (unsigned __int8)dwFlags == dwFlags )
                {
                  v204 = *(_DWORD *)(W32GetUserSessionState(dwFlags, 2, v23) + 21748);
                  v205 = v202->dwFlags | 2;
                  if ( (v204 & 2) == 0 )
                  {
                    v205 = v202->dwFlags & 0xFFFFFFFD;
                  }
                  v202->dwFlags = v205;
                  if ( v202->iMaxSpeed - 10 <= 0x15E && v202->iTimeToMaxSpeed - 1000 <= 0xFA0 )
                  {
                    if ( v12 )
                    {
                      tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
                      v206 = (struct _UNICODE_STRING *)CreateProfileUserName((__int64)&rcDst);
                      updated = SetMouseKeys(v206, v202);
                      v14 = updated;
                      v208 = *(_DWORD **)&v576.left;
                      if ( !updated )
                      {
                        SetMouseKeys(v206, *(struct tagMOUSEKEYS **)&v576.left);
                      }
                      Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
                        (__int64)&rcDst,
                        v207);
                    }
                    else
                    {
                      v208 = *(_DWORD **)&v576.left;
                    }
                    if ( v14 )
                    {
                      memmove(v208, v202, v202->cbSize);
                      *v208 = 28;
                      CalculateMouseTable();
                      v213 = *(_DWORD *)(W32GetUserSessionState(v210, v209, v211) + 21748);
                      if ( (v213 & 1) != 0 )
                      {
                        v215 = W32GetUserSessionState(v213, v212, v214);
                        v219 = (unsigned __int64)*(unsigned __int8 *)(W32GetUserSessionState(v217, v216, v218) + 14992) >> 2;
                        LODWORD(v215) = *(unsigned __int8 *)(v219 + v215 + 15344);
                        v222 = W32GetUserSessionState(v219, v220, v221);
                        v223 = 1 << (2 * (*(_BYTE *)(v222 + 14992) & 3) + 1);
                        v227 = (*(_DWORD *)(W32GetUserSessionState(2 * (*(_BYTE *)(v222 + 14992) & 3u) + 1, v224, v225)
                                          + 21748) >> 7) & 1;
                        *(_BYTE *)(W32GetUserSessionState(v227, v226, v228) + 22055) = v227 != ((v223 & (unsigned int)v215) != 0);
                        MKShowMouseCursor();
                      }
                      else
                      {
                        MKHideMouseCursor();
                      }
                      SetAccessEnabledFlag();
                      v229 = *((_DWORD *)PtiCurrent() + 178);
                      if ( ((*(_DWORD *)(**((_QWORD **)PtiCurrent() + 62) + 16LL) | v229) & 0x800) != 0 )
                      {
                        xxxCallHook(11LL, 3LL, 0LL, 10LL);
                      }
                      PostShellHookMessagesEx((LastWokenThread *)0xB, 3LL, v230, v231);
                    }
                    goto LABEL_128;
                  }
                }
              }
            }
          }
          return 0LL;
        }
        if ( v6 != 56 )
        {
          goto LABEL_811;
        }
        v200 = *(int **)&v560[1];
        v201 = *(_DWORD *)(W32GetUserSessionState(v21, 2, v23) + 68144) >> 15;
        goto LABEL_384;
      }
      v240 = GetDispInfo(v21, 2LL);
      MonitorMenuRect = GetMonitorWorkRect((__m128i *)&rcDst, *(_QWORD *)(v240 + 96));
LABEL_417:
      **(_OWORD **)&v560[1] = *MonitorMenuRect;
      goto LABEL_128;
    }
    if ( v6 > 0x5A )
    {
      v335 = 91LL;
      switch ( v6 )
      {
        case '[':
          return GetKbdLangSwitch(0LL);
        case ']':
          if ( v12 )
          {
            RtlStringCchPrintfW(v579, 40LL, L"%d", a2);
            updated = FastUpdateWinIni(0LL, 12LL, 613LL, (__int64)v579);
            v14 = updated;
          }
          if ( v14 )
          {
            SetMouseTrails(a2);
          }
          goto LABEL_128;
        case '^':
          if ( *(_DWORD *)(W32GetUserSessionState(v21, 2, 91LL) + 17304) )
          {
            v75 = *(_DWORD *)(W32GetUserSessionState(v338, v337, v339) + 17304) + 1;
          }
          else
          {
            v75 = *(_DWORD *)(W32GetUserSessionState(v338, v337, v339) + 17304);
          }
          goto LABEL_166;
      }
      if ( v6 != 95 )
      {
        if ( v6 == 96 )
        {
          if ( v12 )
          {
            updated = UpdateWinIniInt(0LL, 0xCu, 7u, a2 != 0);
            v14 = updated;
          }
          if ( v14 )
          {
            v336 = *(_QWORD *)(W32GetUserSessionState(v21, v30, v335) + 21040);
            if ( a2 )
            {
              *(_DWORD *)(v336 + 7004) |= 2u;
            }
            else
            {
              *(_DWORD *)(v336 + 7004) &= ~2u;
            }
          }
          goto LABEL_128;
        }
        if ( v6 != 98 )
        {
          if ( v12 )
          {
            updated = UpdateWinIniInt(0LL, 0xCu, 0x5Bu, a2);
            v14 = updated;
          }
          if ( v14 )
          {
            *(_DWORD *)(W32GetUserSessionState(v21, v30, v335) + 17284) = a2;
          }
          goto LABEL_128;
        }
        LODWORD(v45) = *(_DWORD *)(W32GetUserSessionState(v21, 2, 91LL) + 17284);
        goto LABEL_130;
      }
      v327 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v21, 2, 91LL) + 21040) + 7004LL);
    }
    else
    {
      if ( v6 == 90 )
      {
        v329 = **(_QWORD **)&v560[1];
        v330 = PtiCurrent();
        v333 = HKLtoPKL((__int64)v330, v329);
        if ( v333 )
        {
          if ( v14 )
          {
            *(_QWORD *)&rcDst.left = W32GetUserSessionState(v332, v331, v334) + 15280;
            *(_QWORD *)&rcDst.right = v333;
            HMAssignmentLock((__int64)&rcDst, 0LL);
          }
          goto LABEL_128;
        }
        return 0LL;
      }
      if ( v6 == 73 )
      {
        goto LABEL_344;
      }
      if ( v6 != 74 )
      {
        switch ( v6 )
        {
          case 'K':
            if ( (unsigned int)CheckDesktopPolicy(0LL, 200LL) )
            {
              v12 = 0;
              v14 = 0;
            }
            v326 = a2 != 0 ? 2 : 0;
            if ( v12 )
            {
              updated = UpdateWinIniInt(0LL, 4u, 0xC8u, v326);
              v14 = updated;
            }
            if ( v14 )
            {
              GreSetFontEnumeration(v326 | 4, v325);
            }
            goto LABEL_128;
          case 'L':
            if ( (unsigned int)CheckDesktopPolicy(0LL, 198LL) )
            {
              v12 = 0;
              v14 = 0;
            }
            if ( v12 )
            {
              updated = UpdateWinIniInt(0LL, 4u, 0xC6u, a2);
              v14 = updated;
            }
            if ( v14 )
            {
              *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v323, v322, v324) + 21040) + 2168LL) = a2;
            }
            goto LABEL_128;
          case 'M':
            if ( (unsigned int)CheckDesktopPolicy(0LL, 199LL) )
            {
              v12 = 0;
              v14 = 0;
            }
            if ( v12 )
            {
              updated = UpdateWinIniInt(0LL, 4u, 0xC7u, a2);
              v14 = updated;
            }
            if ( v14 )
            {
              *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v320, v319, v321) + 21040) + 2172LL) = a2;
            }
            goto LABEL_128;
          case 'W':
            tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
            v316 = CreateProfileUserName((__int64)&rcDst);
            xxxUpdateSystemCursorsFromRegistry(v316, 2u, v317, v318);
            break;
          case 'X':
            tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
            v312 = CreateProfileUserName((__int64)&rcDst);
            xxxUpdateSystemIconsFromRegistry(v312, v313, v314);
            break;
          case 'Y':
            if ( *(_QWORD *)(W32GetUserSessionState(v21, 2, v23) + 15280) )
            {
              **(_QWORD **)&v560[1] = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v309, v308, v310) + 15280) + 40LL);
              goto LABEL_128;
            }
            v311 = 21;
            goto LABEL_955;
          default:
            goto LABEL_811;
        }
LABEL_539:
        Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
          (__int64)&rcDst,
          v315);
        goto LABEL_128;
      }
      v327 = *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v21, 2LL) + 96) + 20348LL);
    }
    v328 = v327 >> 1;
    goto LABEL_561;
  }
  if ( v6 == 43 )
  {
    v182 = *(_DWORD **)&v560[1];
    **(_DWORD **)&v560[1] = 20;
    v183 = *(_QWORD *)(W32GetUserSessionState(v21, 2, v23) + 21040);
    v182[1] = *(_DWORD *)(v183 + 2124) - 6;
    v186 = *(_QWORD *)(W32GetUserSessionState(v183, v184, v185) + 21040);
    v190 = *(_DWORD *)(v186 + 2084)
         - *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v188, v187, v189) + 21040) + 2124LL);
    v182[2] = v190;
    v193 = *(_QWORD *)(W32GetUserSessionState(v190, v191, v192) + 21040);
    v197 = *(_DWORD *)(v193 + 2088)
         - *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v195, v194, v196) + 21040) + 2128LL);
    v182[3] = v197;
    v182[4] = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v197, v198, v199) + 21040) + 2120LL);
    goto LABEL_128;
  }
  if ( v6 > 0x18 )
  {
    if ( v6 <= 0x21 )
    {
      switch ( v6 )
      {
        case 0x21u:
          if ( v12 )
          {
            updated = UpdateWinIniInt(0LL, 0xCu, 5u, a2);
            v14 = updated;
          }
          if ( v14 )
          {
            _SwapMouseButton(a2 != 0);
          }
          goto LABEL_128;
        case 0x19u:
          v74 = *(_DWORD *)(W32GetUserSessionState(v21, 2, v23) + 68144) >> 21;
          goto LABEL_165;
        case 0x1Au:
          if ( v12 )
          {
            updated = SetWindowMetricInt(0LL, 0x42u, a2 != 0);
            v14 = updated;
          }
          if ( v14 )
          {
            v173 = W32GetUserSessionState(v21, v30, v23);
            if ( a2 )
            {
              *(_DWORD *)(v173 + 68144) |= 0x200000u;
            }
            else
            {
              *(_DWORD *)(v173 + 68144) &= ~0x200000u;
            }
            xxxMetricsRecalc(2, 0, 0, 0, 0, 0, 0);
          }
          goto LABEL_128;
      }
      if ( v6 != 27 )
      {
        if ( v6 != 28 )
        {
          switch ( v6 )
          {
            case 0x1Du:
              if ( v12 )
              {
                updated = UpdateWinIniInt(0LL, 0xCu, 0x61u, a2);
                v14 = updated;
              }
              if ( v14 )
              {
                *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v21, v30, v23) + 21040) + 2040LL) = a2;
              }
              break;
            case 0x1Eu:
              if ( v12 )
              {
                updated = UpdateWinIniInt(0LL, 0xCu, 0x62u, a2);
                v14 = updated;
              }
              if ( v14 )
              {
                *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v21, v30, v23) + 21040) + 2044LL) = a2;
              }
              break;
            case 0x1Fu:
              v172 = GetDpiMetricsForCurrentThread();
              GreExtGetObjectW(*((Gre::Base **)v172 + 9), 92, *(__int64 *)&v560[1]);
              break;
            default:
              if ( v12 )
              {
                updated = UpdateWinIniInt(0LL, 0xCu, 6u, a2);
                v14 = updated;
              }
              if ( v14 )
              {
                SetDoubleClickTime(a2);
              }
              break;
          }
          goto LABEL_128;
        }
        goto LABEL_937;
      }
      v146 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v21, 2, v23) + 21040) + 2056LL);
LABEL_284:
      **(_DWORD **)&v560[1] = v146;
      goto LABEL_128;
    }
    if ( v6 != 34 )
    {
      switch ( v6 )
      {
        case '#':
          **(_DWORD **)&v560[1] = 1;
          goto LABEL_137;
        case '$':
          goto LABEL_137;
        case '%':
          if ( (unsigned int)CheckDesktopPolicy(0LL, 107LL) )
          {
            v12 = 0;
            v14 = 0;
          }
          if ( v12 )
          {
            updated = UpdateWinIniInt(0LL, 4u, 0x6Bu, a2 == 1);
            v14 = updated;
          }
          if ( v14 )
          {
            v177 = W32GetUserSessionState(v175, v174, v176);
            if ( a2 == 1 )
            {
              *(_DWORD *)(v177 + 68144) |= 0x100000u;
            }
            else
            {
              *(_DWORD *)(v177 + 68144) &= ~0x100000u;
            }
          }
          goto LABEL_137;
        case '&':
          v74 = *(_DWORD *)(W32GetUserSessionState(v21, 2, v23) + 68144) >> 20;
          goto LABEL_165;
        case ')':
          if ( *(_QWORD *)&v560[1] )
          {
            GetWindowNCMetrics(*(_DWORD **)&v560[1]);
            goto LABEL_128;
          }
          return 0LL;
      }
LABEL_344:
      v25 = (unsigned int)xxxSetSPIMetrics(0LL, v6, *(struct tagMINIMIZEDMETRICS **)&v560[1], v12, &v561) == 0;
      updated = v561;
      if ( v25 )
      {
        v14 = 0;
      }
      else if ( v12 )
      {
        v14 = v561;
      }
      RtlLoadStringOrError(135LL, (__int64)v580, 40LL, 0LL);
      goto LABEL_128;
    }
    if ( *(_QWORD *)&v560[1] )
    {
      v178 = a2 == 92;
    }
    else
    {
      v178 = a2 == 0;
    }
    if ( !v178 )
    {
      return 0LL;
    }
    tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
    v179 = (struct _UNICODE_STRING *)CreateProfileUserName((__int64)&rcDst);
    v180 = xxxSetSPIMetrics(v179, 34LL, *(struct tagMINIMIZEDMETRICS **)&v560[1], v12, &v561);
    Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
      (__int64)&rcDst,
      v181);
    if ( v180 )
    {
      if ( v568 )
      {
        v14 = v561;
      }
      v110 = v561;
      goto LABEL_369;
    }
    v14 = 0;
    goto LABEL_365;
  }
  if ( v6 == 24 )
  {
    if ( (*(_QWORD *)&v560[1] & 0xFFFFFFFFFFFF0000uLL) == 0 )
    {
      if ( a2 )
      {
        if ( (W32GetCurrentThreadDpiAwarenessContext(v21) & 0xF) != 0 )
        {
          v155 = PsGetCurrentProcessWin32Process(v148);
          if ( v155 )
          {
            v157 = -*(_QWORD *)v155;
            v156 = -(__int64)(*(_QWORD *)v155 != 0LL);
            v155 &= v156;
          }
          v159 = *(unsigned __int16 *)(v155 + 272);
          v160 = W32GetUserSessionState(v157, v156, v158);
          v153 = EngMulDiv(a2, *(unsigned __int16 *)(*(_QWORD *)(v160 + 21040) + 6998LL), v159);
          v162 = PsGetCurrentProcessWin32Process(v161);
          if ( v162 )
          {
            v162 &= -(__int64)(*(_QWORD *)v162 != 0LL);
          }
          a2 = EngMulDiv(v153, 96, *(unsigned __int16 *)(v162 + 272));
          v12 = v568;
        }
        else
        {
          v150 = W32GetUserSessionState(v148, v147, v149);
          v153 = EngMulDiv(a2, *(unsigned __int16 *)(*(_QWORD *)(v150 + 21040) + 6998LL), 96);
        }
        v164 = *(_QWORD *)(W32GetUserSessionState(v152, v151, v154) + 21040);
        if ( v153 <= *(_DWORD *)(v164 + 2308) )
        {
          v164 = *(_QWORD *)(W32GetUserSessionState(v164, v163, v165) + 21040);
          v153 = *(_DWORD *)(v164 + 2308);
        }
        v167 = *(_QWORD *)(W32GetUserSessionState(v164, v163, v165) + 21040);
        if ( a2 <= *(_DWORD *)(v167 + 2428) )
        {
          a2 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v167, v166, v168) + 21040) + 2428LL);
        }
        if ( v12 )
        {
          updated = SetWindowMetricInt(0LL, 0x41u, v153);
          v14 = updated;
        }
        if ( v14 )
        {
          SetDpiDepSysMet(19LL, v153);
          *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v170, v169, v171) + 21040) + 2480LL) = a2;
        }
      }
      goto LABEL_128;
    }
    v76 = GetDpiForSystem();
    v77 = 19;
LABEL_169:
    UserHandedness = GetDpiDependentMetric(v77, v76);
    goto LABEL_170;
  }
  v32 = 13;
  if ( v6 > 0xD )
  {
    if ( v6 == 14 )
    {
      v144 = W32GetUserSessionState(13, 2, v23);
      v145 = -*(_DWORD *)(v144 + 63944);
      if ( *(int *)(v144 + 63944) > 0 )
      {
        v145 = *(_DWORD *)(v144 + 63944);
      }
      v146 = v145 / 1000;
      goto LABEL_284;
    }
    if ( v6 != 15 )
    {
      if ( v6 == 16 )
      {
        LODWORD(v45) = *(_DWORD *)(W32GetUserSessionState(13, 2, v23) + 63944) > 0;
        goto LABEL_130;
      }
      if ( v6 != 17 )
      {
        if ( v6 != 20 )
        {
          if ( v6 != 21 )
          {
            if ( v6 == 22 )
            {
              LODWORD(v45) = (*(int *)(W32GetUserSessionState(13, 2, v23) + 13884) >> 5) & 3;
              goto LABEL_130;
            }
            if ( v6 == 23 )
            {
              if ( v12 )
              {
                updated = UpdateWinIniInt(0LL, 0xDu, 0x6Au, a2);
                v14 = updated;
              }
              if ( !v14 )
              {
                goto LABEL_128;
              }
              v36 = (32 * a2) | *(_DWORD *)(W32GetUserSessionState(v32, v30, v23) + 13884) & 0xFFFFFF9F;
LABEL_127:
              *(_DWORD *)(W32GetUserSessionState(v35, v34, v37) + 13884) = v36;
              v41 = W32GetUserSessionState(v39, v38, v40);
              SetKeyboardRate(*(_DWORD *)(v41 + 13884), v42, v43);
LABEL_128:
              v44 = v13;
LABEL_948:
              v110 = updated;
              goto LABEL_949;
            }
            goto LABEL_811;
          }
          if ( a2 != -1 || !*(_QWORD *)&v560[1] )
          {
            tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
            v104 = CreateProfileUserName((__int64)&rcDst);
            if ( (unsigned int)CheckDesktopPolicy(v104, 2LL) )
            {
              v12 = 0;
              v14 = 0;
            }
            if ( v12 && *(_QWORD *)&v560[1] )
            {
              LODWORD(v558) = 0;
              LODWORD(v556) = 260;
              FastGetProfileStringFromIDW(v104, 4LL, 2LL, (__int64)&pszFormat, (__int64)v581, v556, v558);
              updated = FastUpdateWinIni(v104, 4LL, 2LL, *(__int64 *)&v560[1]);
              v14 = updated;
            }
            if ( v14 )
            {
              if ( !(unsigned int)SetDesktopPattern(v104, *(const wchar_t **)&v560[1]) )
              {
                if ( v12 && *(_QWORD *)&v560[1] )
                {
                  FastUpdateWinIni(v104, 4LL, 2LL, (__int64)v581);
                }
                Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
                  (__int64)&rcDst,
                  v105);
                return 0LL;
              }
              xxxSendNotifyMessage((struct tagWND *)0xFFFFFFFFFFFFFFFFLL, 0x15u, 0LL, 0LL, 1);
              if ( *((_QWORD *)PtiCurrent() + 61) )
              {
                v107 = *(struct tagWND **)(*(_QWORD *)(*((_QWORD *)PtiCurrent() + 61) + 8LL) + 24LL);
              }
              else
              {
                v107 = 0LL;
              }
              xxxInternalInvalidate(v107, (HRGN)1, 0x10485u, v106);
            }
            goto LABEL_142;
          }
          goto LABEL_954;
        }
        tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
        v108 = (struct _UNICODE_STRING *)CreateProfileUserName((__int64)&rcDst);
        if ( (unsigned int)CheckDesktopPolicy((__int64)v108, 67LL) )
        {
          v12 = 0;
          v14 = 0;
        }
        if ( v12 )
        {
          if ( a2 == -1 )
          {
            v14 = 1;
          }
          else
          {
            LODWORD(v558) = 8;
            LODWORD(v556) = 260;
            FastGetProfileStringFromIDW((__int64)v108, 4LL, 67LL, (__int64)&pszFormat, (__int64)v581, v556, v558);
            updated = FastUpdateWinIni((__int64)v108, 4LL, 67LL, *(__int64 *)&v560[1]);
            v14 = updated;
          }
        }
        if ( v14 && !(unsigned int)xxxSetDeskWallpaper(v108, *(__int64 *)&v560[1]) )
        {
          if ( !v12 )
          {
            v110 = 0;
            v14 = 0;
            goto LABEL_229;
          }
          if ( a2 != -1 )
          {
            FastUpdateWinIni((__int64)v108, 4LL, 67LL, (__int64)v581);
            updated = 0;
            v14 = 0;
          }
        }
        v110 = updated;
LABEL_229:
        Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
          (__int64)&rcDst,
          v109);
LABEL_230:
        v44 = v13;
LABEL_949:
        v297 = v560[0];
        goto LABEL_950;
      }
      if ( a2 - 2 > 0xFFFFFFFC )
      {
        if ( !*(_DWORD *)(W32GetUserSessionState(13, 2, v23) + 63832) || v564 )
        {
          v114 = W32GetUserSessionState(v112, v111, v113);
          v118 = W32GetUserSessionState(v116, v115, v117);
          *(_DWORD *)(v118 + 67228) = a2 == -1;
          if ( *(_DWORD *)(W32GetUserGdiSessionState(v119) + 36) )
          {
            return 0LL;
          }
          if ( (unsigned int)CheckDesktopPolicy(0LL, 100LL) )
          {
            v12 = 0;
            v14 = 0;
          }
          if ( v12 )
          {
            updated = UpdateWinIniInt(0LL, 4u, 0x64u, a2);
            v14 = updated;
          }
          if ( v14 )
          {
            if ( !*(_DWORD *)(W32GetUserSessionState(v121, v120, v122) + 20240) )
            {
              v126 = W32GetUserSessionState(v124, v123, v125);
              CInputGlobals::UpdateLastInputTime(
                *(_QWORD *)(v126 + 3048),
                (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
               * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
                7LL,
                *(_QWORD *)(v126 + 3048));
            }
            v127 = *(_DWORD *)(v114 + 63944);
            if ( v127 >= 0 )
            {
              if ( a2 )
              {
                goto LABEL_137;
              }
            }
            else if ( !a2 )
            {
              goto LABEL_137;
            }
            *(_DWORD *)(v114 + 63944) = -v127;
          }
LABEL_137:
          v44 = v13;
          goto LABEL_948;
        }
LABEL_802:
        v311 = 329;
LABEL_955:
        UserSetLastError(v311);
      }
      return 0LL;
    }
    UserSessionState = (CMonitorTopology *)(W32GetUserSessionState(13, 2, v23) + 63944);
    if ( *(_DWORD *)(W32GetUserGdiSessionState(v128) + 36) )
    {
      return 0LL;
    }
    if ( *(_DWORD *)(W32GetUserSessionState(v130, v129, v131) + 63832) && !v564 )
    {
      goto LABEL_802;
    }
    v132 = 1000 * a2;
    v133 = 1000 * GetEasTimeout();
    v566 = v133;
    v134 = UserSessionState;
    if ( v133 && ((v570 = 1, *(int *)UserSessionState > 0) && v133 < v132 || (v568 = v12, v132 <= 0)) )
    {
      UserSetLastError(1260);
      v135 = 0;
      v14 = 0;
    }
    else
    {
      v135 = v568;
    }
    if ( (unsigned int)CheckDesktopPolicy(0LL, 99LL) )
    {
      if ( v570 )
      {
        v564 = 0;
        LODWORD(v556) = 2;
        if ( !(unsigned int)FastGetProfileIntFromID(0LL, 4LL, 99LL, 0LL, (__int64)&v564, v556) )
        {
          goto LABEL_272;
        }
        v139 = 1000 * v564;
        v564 = v139;
        if ( !v139 || v139 >= v566 || *(int *)v134 <= 0 || v139 >= v132 )
        {
          goto LABEL_272;
        }
        UserSetLastError(1260);
      }
      v14 = 0;
      v135 = 0;
    }
LABEL_272:
    if ( v135 )
    {
      updated = UpdateWinIniInt(0LL, 4u, 0x63u, v132 / 0x3E8u);
      v14 = updated;
    }
    if ( v14 )
    {
      if ( !*(_DWORD *)(W32GetUserSessionState(v137, v136, v138) + 20240) )
      {
        v143 = W32GetUserSessionState(v141, v140, v142);
        CInputGlobals::UpdateLastInputTime(
          *(_QWORD *)(v143 + 3048),
          (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
         * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
          7LL,
          *(_QWORD *)(v143 + 3048));
      }
      if ( *(int *)v134 < 0 && !v570 )
      {
        v132 = -v132;
      }
      *(_DWORD *)v134 = v132;
    }
    goto LABEL_137;
  }
  switch ( v6 )
  {
    case 0xDu:
      if ( (*(_QWORD *)&v560[1] & 0xFFFFFFFFFFFF0000uLL) == 0 )
      {
        if ( a2 )
        {
          if ( (W32GetCurrentThreadDpiAwarenessContext(13LL) & 0xF) != 0 )
          {
            v87 = PsGetCurrentProcessWin32Process(v80);
            if ( v87 )
            {
              v89 = -*(_QWORD *)v87;
              v88 = -(__int64)(*(_QWORD *)v87 != 0LL);
              v87 &= v88;
            }
            v91 = *(unsigned __int16 *)(v87 + 272);
            v92 = W32GetUserSessionState(v89, v88, v90);
            v85 = EngMulDiv(a2, *(unsigned __int16 *)(*(_QWORD *)(v92 + 21040) + 6998LL), v91);
            v94 = PsGetCurrentProcessWin32Process(v93);
            if ( v94 )
            {
              v94 &= -(__int64)(*(_QWORD *)v94 != 0LL);
            }
            a2 = EngMulDiv(v85, 96, *(unsigned __int16 *)(v94 + 272));
            v12 = v568;
          }
          else
          {
            v82 = W32GetUserSessionState(v80, v79, v81);
            v85 = EngMulDiv(a2, *(unsigned __int16 *)(*(_QWORD *)(v82 + 21040) + 6998LL), 96);
          }
          v96 = *(_QWORD *)(W32GetUserSessionState(v84, v83, v86) + 21040);
          if ( v85 <= *(_DWORD *)(v96 + 2304) )
          {
            v96 = *(_QWORD *)(W32GetUserSessionState(v96, v95, v97) + 21040);
            v85 = *(_DWORD *)(v96 + 2304);
          }
          v99 = *(_QWORD *)(W32GetUserSessionState(v96, v95, v97) + 21040);
          if ( a2 <= *(_DWORD *)(v99 + 2424) )
          {
            a2 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v99, v98, v100) + 21040) + 2424LL);
          }
          if ( v12 )
          {
            updated = SetWindowMetricInt(0LL, 0x40u, v85);
            v14 = updated;
          }
          if ( v14 )
          {
            SetDpiDepSysMet(18LL, v85);
            *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v102, v101, v103) + 21040) + 2476LL) = a2;
          }
        }
        goto LABEL_128;
      }
      v76 = GetDpiForSystem();
      v77 = 18;
      goto LABEL_169;
    case 1u:
      v74 = *(_DWORD *)(W32GetUserSessionState(13, 2, v23) + 68144) >> 19;
LABEL_165:
      v75 = v74 & 1;
LABEL_166:
      **(_DWORD **)&v560[1] = v75;
      goto LABEL_137;
    case 2u:
      if ( v12 )
      {
        RtlLoadStringOrError(105 - (unsigned int)(a2 != 0), (__int64)v579, 10LL, 0LL);
        updated = FastUpdateWinIni(0LL, 11LL, 9LL, (__int64)v579);
        v14 = updated;
      }
      if ( v14 )
      {
        v73 = W32GetUserSessionState(v32, v30, v23);
        if ( a2 )
        {
          *(_DWORD *)(v73 + 68144) |= 0x80000u;
        }
        else
        {
          *(_DWORD *)(v73 + 68144) &= ~0x80000u;
        }
      }
      goto LABEL_128;
    case 3u:
      v70 = *(_DWORD *)(W32GetUserSessionState(13, 2, v23) + 17296);
      **(_DWORD **)&v560[1] = v70;
      *(_DWORD *)(*(_QWORD *)&v560[1] + 4LL) = *(_DWORD *)(W32GetUserSessionState(v70, v71, v72) + 17300);
      *(_DWORD *)(*(_QWORD *)&v560[1] + 8LL) = (unsigned __int8)MouseAccelerationEnabled();
      goto LABEL_128;
    case 4u:
      if ( !v12 )
      {
        goto LABEL_155;
      }
      tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
      v56 = CreateProfileUserName((__int64)&rcDst);
      v570 = UpdateWinIniInt(v56, 0xCu, 0xAu, (unsigned int)**(_DWORD **)&v560[1]);
      v566 = UpdateWinIniInt(v56, 0xCu, 0xBu, *(unsigned int *)(*(_QWORD *)&v560[1] + 4LL));
      v57 = UpdateWinIniInt(v56, 0xCu, 0xCu, *(unsigned int *)(*(_QWORD *)&v560[1] + 8LL));
      v564 = v57;
      v60 = v570;
      if ( v570 )
      {
        if ( v566 && v57 )
        {
          v11 = 1;
          updated = 1;
LABEL_154:
          v14 = v11;
          Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
            (__int64)&rcDst,
            v58);
LABEL_155:
          if ( v14 )
          {
            v64 = **(_DWORD **)&v560[1];
            *(_DWORD *)(W32GetUserSessionState(v32, v30, v23) + 17296) = v64;
            v65 = *(_DWORD *)(*(_QWORD *)&v560[1] + 4LL);
            *(_DWORD *)(W32GetUserSessionState(v67, v66, v68) + 17300) = v65;
            LOBYTE(v69) = *(_DWORD *)(*(_QWORD *)&v560[1] + 8LL) != 0;
            EnableMouseAcceleration(v69);
          }
          goto LABEL_128;
        }
        v61 = W32GetUserSessionState(v570, v58, v59);
        UpdateWinIniInt(v56, 0xCu, 0xAu, *(unsigned int *)(v61 + 17296));
      }
      if ( v566 )
      {
        v62 = W32GetUserSessionState(v60, v58, v59);
        UpdateWinIniInt(v56, 0xCu, 0xBu, *(unsigned int *)(v62 + 17300));
      }
      if ( v564 )
      {
        v63 = MouseAccelerationEnabled();
        UpdateWinIniInt(v56, 0xCu, 0xCu, v63);
      }
      goto LABEL_154;
    case 5u:
      LODWORD(v45) = *(_DWORD *)(GetDpiServerInfoForCurrentThread() + 4);
      goto LABEL_130;
    case 6u:
      v46 = 1;
      if ( (int)a2 > 1 )
      {
        v46 = a2;
      }
      if ( v46 >= 0x32 )
      {
        v46 = 50;
      }
      if ( v46 == (__int64)*(int *)(GetDpiServerInfoForCurrentThread() + 4) )
      {
LABEL_136:
        v14 = 1;
        goto LABEL_137;
      }
      tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
      v47 = (struct _UNICODE_STRING *)CreateProfileUserName((__int64)&rcDst);
      v49 = v47;
      if ( v12 )
      {
        updated = SetWindowMetricInt(v47, 0x88u, v46);
        v14 = updated;
      }
      if ( v14 )
      {
        xxxSetAndDrawNCMetrics(v49, v46, 0LL);
        v51 = *(_DWORD *)(GetDpiServerInfoForCurrentProcess(v50) + 4);
        v55 = W32GetUserSessionState(v53, v52, v54);
        bSetDevDragWidth(*(_QWORD *)(*(_QWORD *)(v55 + 58104) + 40LL), v51 + 3);
      }
LABEL_142:
      Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
        (__int64)&rcDst,
        v48);
      goto LABEL_137;
    case 0xAu:
      LODWORD(v45) = *(_DWORD *)(W32GetUserSessionState(13, 2, v23) + 13884) & 0x1F;
      goto LABEL_130;
    case 0xBu:
      v33 = 31;
      if ( a2 <= 0x1F )
      {
        v33 = a2;
      }
      if ( v12 )
      {
        updated = UpdateWinIniInt(0LL, 0xDu, 0xDu, v33);
        v14 = updated;
      }
      if ( !v14 )
      {
        goto LABEL_128;
      }
      v36 = v33 | *(_DWORD *)(W32GetUserSessionState(v32, v30, v23) + 13884) & 0xFFFFFFE0;
      goto LABEL_127;
  }
LABEL_811:
  if ( v6 < 0xB6 )
  {
    v311 = 1439;
    goto LABEL_955;
  }
  LODWORD(v569) = v6 & 0x3000;
  if ( (v6 & 1) == 0 )
  {
    if ( (v6 & 0x3000) != 0x1000 )
    {
      v462 = *(unsigned int *)UPDWORDPointer(v6);
      **(_DWORD **)&v560[1] = v462;
      if ( v6 != 8204 || (_DWORD)v462 )
      {
        goto LABEL_128;
      }
      v146 = *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v462, v461) + 96) + 13448LL);
      goto LABEL_284;
    }
    v45 = 0LL;
    v425 = 0;
    if ( v6 >= 0x103E )
    {
LABEL_841:
      if ( !v425 )
      {
        if ( v6 == 4158
          && IsRemoteConnection(v45, v30, (__int64)v23, v22)
          && !(unsigned int)IsWDAGContainer(v430, v429, v431, v432) )
        {
          v436 = *(_DWORD *)(W32GetUserSessionState(v434, v433, v435) + 68148) & 0x2000;
          v440 = v436 | *(_DWORD *)(W32GetUserSessionState(v438, v437, v439) + 68148) & 2;
          v444 = v440 | *(_DWORD *)(W32GetUserSessionState(v442, v441, v443) + 68148) & 0x200;
          v448 = v444 | *(_DWORD *)(W32GetUserSessionState(v446, v445, v447) + 68148) & 0x800;
          v452 = v448 | *(_DWORD *)(W32GetUserSessionState(v450, v449, v451) + 68148) & 0x1000;
          v456 = v452 | *(_DWORD *)(W32GetUserSessionState(v454, v453, v455) + 68148) & 4;
          v146 = (v456 | *(_DWORD *)(W32GetUserSessionState(v458, v457, v459) + 68148) & 8) != 0;
        }
        else
        {
          v460 = *(_DWORD *)(*(_QWORD *)&rcSrc2.left + 4 * ((unsigned __int64)(v6 - 4096) >> 6) + 68148);
          v146 = _bittest(&v460, (unsigned __int8)(((v6 - 4096) >> 1) - 32 * ((v6 - 4096) >> 6)));
        }
        goto LABEL_284;
      }
LABEL_130:
      **(_DWORD **)&v560[1] = v45;
      goto LABEL_128;
    }
    if ( *(int *)(W32GetUserSessionState(0, 2, v23) + 68148) >= 0 )
    {
      if ( v6 != 4096 )
      {
        if ( v6 == 4106 )
        {
          v45 = 1LL;
LABEL_824:
          v425 = 1;
          goto LABEL_841;
        }
        if ( v6 != 4108 && v6 != 4124 )
        {
          v45 = 0LL;
          if ( v6 == 4126 )
          {
            goto LABEL_841;
          }
          goto LABEL_824;
        }
      }
      goto LABEL_840;
    }
    v426 = v6 - 4104;
    if ( v6 == 4104 )
    {
      goto LABEL_959;
    }
    if ( v6 == 4106 )
    {
      v428 = W32GetUserSessionState(0, v30, v23);
      v45 = (*(_DWORD *)(v428 + 68144) >> 17) & 1;
      v425 = (*(_DWORD *)(v428 + 68144) >> 17) & 1;
      goto LABEL_841;
    }
    v426 = v6 - 4114;
    if ( v6 == 4114
      || (v426 = v6 - 4116, v6 == 4116)
      || (v426 = v6 - 4120, v6 == 4120)
      || (v426 = v6 - 4122, v6 == 4122) )
    {
LABEL_959:
      if ( *(_DWORD *)(W32GetUserSessionState(v426, v30, v23) + 44400) )
      {
        v425 = 1;
      }
    }
    else
    {
      if ( v6 != 4132
        || !*(_DWORD *)(W32GetUserSessionState(10, v30, v23) + 44400)
        && !*(_DWORD *)(W32GetUserSessionState(v427, v30, v23) + 64536) )
      {
LABEL_840:
        v45 = 0LL;
        goto LABEL_841;
      }
      v425 = 1;
    }
    v45 = 0LL;
    goto LABEL_841;
  }
  tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
  v463 = CreateProfileUserName((__int64)&rcDst);
  v573 = v463;
  if ( (_DWORD)v569 != 4096 )
  {
    if ( *(_DWORD *)(UPDWORDPointer(v6) + 4) == 4 )
    {
      v514 = UPDWORDPointer(v6);
      if ( (unsigned int)CheckDesktopPolicy(v573, *(_QWORD *)(v514 + 8)) )
      {
        v12 = 0;
        v14 = 0;
      }
    }
    v44 = v13;
    v297 = v560[0];
    if ( v12 )
    {
      if ( v560[0] == 8235 || v560[0] == 8239 )
      {
        v44 = 0;
        if ( !DesktopRecalcSettings::ValidateDesktopRecalcSetting((DesktopRecalcSettings *)v560[0], v560[1], v513) )
        {
          v14 = 0;
          v12 = 0;
        }
      }
      if ( v12 )
      {
        v515 = *(_QWORD *)(UPDWORDPointer(v560[0]) + 8);
        v516 = UPDWORDPointer(v560[0]);
        LODWORD(v556) = 4;
        updated = FastWriteProfileValue(v573, *(unsigned int *)(v516 + 4), v515, 4LL, (__int64)&v560[1], v556);
        v14 = updated;
      }
    }
    UPDWORDPointer(v560[0]);
    if ( v14 )
    {
      v517 = v560[1];
      *(_DWORD *)UPDWORDPointer(v560[0]) = v517;
      if ( v560[0] > 0x2011u )
      {
        switch ( v560[0] )
        {
          case 0x2013:
            v545 = (unsigned int *)UPDWORDPointer(8211LL);
            GreSetLCDOrientation(*v545, v546);
            break;
          case 0x201D:
            TraceLoggingMouseWheelRoutingModeChange();
            break;
          case 0x201F:
            TraceLoggingSPISetPenVisualizationEvent();
            break;
          case 0x2029:
            v544 = W32GetUserSessionState(v518, v464, v519);
            CCursorSizes::zzzRefreshSizes(*(CCursorSizes **)(v544 + 37520));
            break;
        }
      }
      else
      {
        switch ( v560[0] )
        {
          case 0x2011:
            if ( *(_DWORD *)UPDWORDPointer(v560[0]) )
            {
              v540 = *(_DWORD *)UPDWORDPointer(8209LL);
              *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v542, v541, v543) + 21040) + 2232LL) = v540;
            }
            break;
          case 0x2001:
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
              || (v533 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v533 = 0;
            }
            v562 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v533 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v534 = *(_DWORD *)UPDWORDPointer(v560[0]);
              v535 = *((_DWORD *)v574 + 14);
              v539 = W32GetUserSessionState(v537, v536, v538);
              WPP_RECORDER_AND_TRACE_SF_DD(
                WPP_GLOBAL_Control->Logger,
                v533,
                v562,
                *(void **)(v539 + 70528),
                4u,
                2u,
                0xDu,
                &WPP_cb7838cb3f3f3f70444333c1ad28669a_Traceguids,
                v535,
                v534);
            }
            break;
          case 0x2007:
            v529 = *(_DWORD *)UPDWORDPointer(8199LL);
            *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v531, v530, v532) + 21040) + 7008LL) = v529;
            break;
          case 0x200B:
            v527 = (_DWORD *)UPDWORDPointer(8203LL);
            GreSetFontEnumeration(8 * (*v527 & 2 | 4u), v528);
            break;
          case 0x200D:
            v524 = *(_DWORD *)UPDWORDPointer(8205LL);
            *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v526, v525) + 96) + 13448LL) = v524;
            break;
          default:
            if ( v560[0] == 8207 && *(_DWORD *)UPDWORDPointer(8207LL) )
            {
              v520 = *(_DWORD *)UPDWORDPointer(v560[0]);
              *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v522, v521, v523) + 21040) + 2228LL) = v520;
            }
            break;
        }
      }
    }
    goto LABEL_933;
  }
  v467 = *(_QWORD *)&rcSrc2.left;
  if ( *(_DWORD *)(*(_QWORD *)&rcSrc2.left + 68164LL) == 4 )
  {
    v25 = (unsigned int)CheckDesktopPolicy(v463, *(_QWORD *)(*(_QWORD *)&rcSrc2.left + 68168LL)) == 0;
    v463 = v573;
    if ( !v25 )
    {
      v12 = 0;
      v14 = 0;
    }
  }
  if ( v12 )
  {
    LODWORD(v558) = 0;
    LODWORD(v556) = 8;
    ProfileValue = FastGetProfileValue(
                     v463,
                     *(unsigned int *)(*(_QWORD *)&rcSrc2.left + 68164LL),
                     *(_QWORD *)(*(_QWORD *)&rcSrc2.left + 68168LL),
                     0LL,
                     (__int64)&UserSessionState,
                     v556,
                     v558);
    memmove((char *)&UserSessionState + ProfileValue, (const void *)(ProfileValue + v467 + 68148), 8LL - ProfileValue);
    v469 = (unsigned __int64)(v6 - 4096) >> 6;
    v470 = 1 << (((v6 - 4096) >> 1) - 32 * ((v6 - 4096) >> 6));
    v471 = *((_DWORD *)&UserSessionState + v469);
    if ( *(_QWORD *)&v560[1] )
    {
      v472 = v471 | v470;
    }
    else
    {
      v472 = v471 & ~v470;
    }
    *((_DWORD *)&UserSessionState + v469) = v472;
    LODWORD(v557) = 8;
    updated = FastWriteProfileValue(
                v573,
                *(unsigned int *)(v467 + 68164),
                *(_QWORD *)(v467 + 68168),
                3LL,
                (__int64)&UserSessionState,
                v557);
    v14 = updated;
  }
  if ( !v14 )
  {
    goto LABEL_892;
  }
  v464 = (unsigned __int64)(v6 - 4096) >> 6;
  v473 = 1 << (((v6 - 4096) >> 1) - 32 * ((v6 - 4096) >> 6));
  v474 = *(_DWORD *)(v467 + 4 * v464 + 68148);
  if ( *(_QWORD *)&v560[1] )
  {
    v475 = v473 | v474;
  }
  else
  {
    v475 = ~v473 & v474;
  }
  *(_DWORD *)(v467 + 4 * v464 + 68148) = v475;
  if ( v6 > 0x1025 )
  {
    if ( v6 != 4159 )
    {
      switch ( v6 )
      {
        case 0x104Fu:
        case 0x1051u:
          xxxWindowEvent(0x80000007, 0LL, v6, *(_QWORD *)&v560[1] != 0LL, 0);
          break;
        case 0x1053u:
          NotifyISMPenButtonYieldSettingChange(0, v464, v465);
          break;
        case 0x1055u:
          *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v6 - 4179, v464) + 96) + 24304LL) = *(_QWORD *)&v560[1] != 0LL;
          break;
      }
      goto LABEL_892;
    }
    v499 = *(_QWORD *)(W32GetUserSessionState(v6 - 4159, v464, v465) + 21040);
    v500 = *(_DWORD *)(v499 + 7004);
    v503 = (*(_DWORD *)(W32GetUserSessionState(v499, v501, v502) + 68148) ^ v500) & 0x80000000;
    v507 = W32GetUserSessionState(v505, v504, v506);
    *(_DWORD *)(*(_QWORD *)(v507 + 21040) + 7004LL) ^= v503;
    SetPointer(1LL, v508, v509, v510);
    goto LABEL_887;
  }
  if ( v6 == 4133 )
  {
    v498 = (void *)ReferenceDwmApiPort(v475, v464);
    DwmAsyncNotifyWindowShadowChange(v498);
    goto LABEL_892;
  }
  v476 = v6 - 4101;
  if ( !v476 )
  {
    v493 = *(_QWORD *)(W32GetUserSessionState(v475, v464, v465) + 21040);
    v494 = *(_DWORD *)(v493 + 7004);
    v487 = (*(_DWORD *)(W32GetUserSessionState(v493, v495, v496) + 68148) ^ v494) & 4;
    goto LABEL_876;
  }
  v477 = v476 - 2;
  if ( !v477 )
  {
    v489 = *(_QWORD *)(W32GetUserSessionState(v475, v464, v465) + 21040);
    v490 = *(_DWORD *)(v489 + 7004);
    v487 = (*(_DWORD *)(W32GetUserSessionState(v489, v491, v492) + 68148) ^ v490) & 8;
    goto LABEL_876;
  }
  v478 = v477 - 2;
  if ( !v478 )
  {
LABEL_887:
    CreateBitmapStrip(v475, v464);
LABEL_888:
    if ( *((_QWORD *)PtiCurrent() + 61) )
    {
      v512 = *(struct tagWND **)(*(_QWORD *)(*((_QWORD *)PtiCurrent() + 61) + 8LL) + 24LL);
    }
    else
    {
      v512 = 0LL;
    }
    xxxInternalInvalidate(v512, (HRGN)1, 0x10485u, v511);
    goto LABEL_892;
  }
  v479 = v478 - 2;
  if ( !v479 )
  {
    v481 = *(_QWORD *)(W32GetUserSessionState(v475, v464, v465) + 21040);
    v482 = *(_DWORD *)(v481 + 7004);
    v487 = (*(_DWORD *)(W32GetUserSessionState(v481, v483, v484) + 68148) ^ v482) & 0x20;
LABEL_876:
    v497 = W32GetUserSessionState(v486, v485, v488);
    *(_DWORD *)(*(_QWORD *)(v497 + 21040) + 7004LL) ^= v487;
    goto LABEL_892;
  }
  v480 = v479 - 16;
  if ( v480 )
  {
    if ( v480 == 8 )
    {
      goto LABEL_888;
    }
  }
  else
  {
    SetPointer(1LL, v464, v465, v466);
  }
LABEL_892:
  v44 = v13;
  v297 = v560[0];
LABEL_933:
  Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
    (__int64)&rcDst,
    v464);
  v110 = updated;
LABEL_950:
  if ( v110 )
  {
    if ( v44 )
    {
      EditionxxxBroadcastSPIChange(v297, (ULONG_PTR)v580, 1);
    }
  }
  return v14;
}
