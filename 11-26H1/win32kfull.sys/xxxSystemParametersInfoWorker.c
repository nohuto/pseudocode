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
  unsigned int v10; // edi
  unsigned int v11; // ebx
  int v12; // r12d
  unsigned int v13; // r14d
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v17; // rcx
  int v18; // eax
  bool v19; // zf
  bool v20; // zf
  unsigned int v21; // eax
  int v22; // ecx
  int v23; // eax
  __int64 v24; // rdx
  int v25; // ecx
  __int64 v26; // rcx
  unsigned int v27; // edi
  __int64 v28; // rdx
  __int64 v29; // rcx
  unsigned int v30; // ebx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rdx
  int v35; // esi
  __int64 v36; // rcx
  unsigned int v37; // esi
  struct _UNICODE_STRING *v38; // rax
  __int64 v39; // rdx
  struct _UNICODE_STRING *v40; // r13
  __int64 v41; // rcx
  int v42; // ebx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // r13
  int v47; // eax
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rax
  __int64 v51; // rax
  unsigned __int8 v52; // al
  int v53; // ebx
  int v54; // ebx
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rdx
  __int64 v60; // rax
  int v61; // ecx
  int v62; // ecx
  UINT v63; // eax
  int v64; // ecx
  int UserHandedness; // eax
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // rax
  __int64 v69; // rdx
  __int64 v70; // rcx
  unsigned int v71; // edi
  __int64 v72; // rax
  __int64 v73; // rdx
  __int64 v74; // rcx
  INT v75; // ebx
  __int64 v76; // rax
  __int64 v77; // rcx
  __int64 v78; // rax
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // rdx
  __int64 v82; // rcx
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // r13
  __int64 v86; // rdx
  struct tagWND *v87; // rcx
  struct _UNICODE_STRING *v88; // rsi
  __int64 v89; // rdx
  int v90; // ebx
  __int64 v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // rsi
  __int64 v94; // rdx
  __int64 v95; // rcx
  __int64 v96; // rax
  __int64 v97; // rcx
  __int64 v98; // rdx
  __int64 v99; // rcx
  __int64 v100; // rdx
  __int64 v101; // rcx
  __int64 v102; // rax
  int v103; // eax
  __int64 v104; // rcx
  __int64 v105; // rdx
  __int64 v106; // rcx
  int v107; // esi
  int v108; // eax
  CMonitorTopology *v109; // r13
  unsigned int v110; // ebx
  __int64 v111; // rdx
  __int64 v112; // rcx
  int v113; // eax
  __int64 v114; // rdx
  __int64 v115; // rcx
  __int64 v116; // rax
  __int64 v117; // rax
  int v118; // ecx
  int v119; // edx
  __int64 v120; // rdx
  __int64 v121; // rcx
  __int64 v122; // rax
  __int64 v123; // rdx
  __int64 v124; // rcx
  unsigned int v125; // edi
  __int64 v126; // rax
  __int64 v127; // rdx
  __int64 v128; // rcx
  INT v129; // ebx
  __int64 v130; // rax
  __int64 v131; // rcx
  __int64 v132; // rax
  __int64 v133; // rdx
  __int64 v134; // rcx
  __int64 v135; // rdx
  __int64 v136; // rcx
  __int64 v137; // rdx
  __int64 v138; // rcx
  struct tagDpiKMMetricsCacheNode *v139; // rax
  __int64 v140; // rax
  __int64 v141; // rdx
  __int64 v142; // rcx
  __int64 v143; // rax
  bool v144; // zf
  struct _UNICODE_STRING *v145; // rax
  int v146; // ebx
  __int64 v147; // rdx
  _DWORD *v148; // rdi
  __int64 v149; // rcx
  __int64 v150; // rdx
  __int64 v151; // rbx
  __int64 v152; // rdx
  __int64 v153; // rcx
  __int64 v154; // rcx
  __int64 v155; // rdx
  __int64 v156; // rbx
  __int64 v157; // rdx
  __int64 v158; // rcx
  __int64 v159; // rcx
  __int64 v160; // rdx
  int *v161; // rbx
  int v162; // ecx
  struct tagMOUSEKEYS *v163; // rsi
  __int64 dwFlags; // rcx
  int v165; // edx
  unsigned int v166; // ecx
  struct _UNICODE_STRING *v167; // rbx
  __int64 v168; // rdx
  _DWORD *v169; // r13
  __int64 v170; // rdx
  __int64 v171; // rcx
  __int64 v172; // rdx
  __int64 v173; // rcx
  __int64 v174; // rbx
  __int64 v175; // rdx
  __int64 v176; // rcx
  unsigned __int64 v177; // rcx
  __int64 v178; // rdx
  __int64 v179; // rax
  int v180; // edi
  __int64 v181; // rdx
  __int64 v182; // rdx
  __int64 v183; // rcx
  int v184; // ebx
  __int64 v185; // rbx
  __int64 v186; // rax
  __int64 v187; // rdx
  __int64 v188; // rcx
  __int64 v189; // rcx
  __int64 v190; // rdx
  __int64 v191; // rax
  _OWORD *MonitorMenuRect; // rax
  __int64 v193; // rax
  RECT *v194; // rsi
  __int64 v195; // rdx
  __int64 v196; // rcx
  __int64 v197; // rcx
  unsigned int v198; // eax
  __int64 v199; // rax
  __int64 v200; // rdx
  char v201; // cl
  _DWORD *v202; // rcx
  int v203; // ebx
  int v204; // edi
  int v205; // esi
  int v206; // r14d
  __int64 v207; // rax
  __int64 v208; // rdx
  __int64 v209; // rcx
  __int64 v210; // rdx
  __int64 v211; // rcx
  __int64 v212; // rax
  struct CMonitorTopology *v213; // rdx
  char v214; // si
  char v215; // bl
  __int64 v216; // rax
  WPP_TRACE_CONTROL_BLOCK *v217; // rcx
  char v218; // si
  char v219; // bl
  __int64 v220; // rax
  _DWORD *v221; // rbx
  UINT DpiForSystem; // eax
  UINT v223; // eax
  __int64 v224; // rdx
  __int64 v225; // rcx
  struct tagDpiKMMetricsCacheNode *DpiMetricsForCurrentThread; // rax
  __int64 v227; // rax
  __int64 v228; // rdx
  __int64 v229; // rcx
  int v230; // ebx
  __int64 v231; // rdx
  __int64 v232; // rcx
  const wchar_t *v233; // r9
  __int64 v234; // rax
  const wchar_t *v235; // r9
  __int64 v236; // rax
  _OWORD *v237; // rcx
  _OWORD *v238; // rax
  unsigned int v239; // r13d
  struct tagSOUNDSENTRYW *v240; // rdi
  __int64 v241; // rcx
  int v242; // edx
  unsigned int v243; // ecx
  struct _UNICODE_STRING *v244; // rbx
  __int64 v245; // rdx
  _DWORD *v246; // rsi
  __int64 v247; // rcx
  __int64 v248; // rax
  __int64 v249; // rbx
  __int64 v250; // rdx
  __int64 v251; // rcx
  int v252; // ecx
  __int64 v253; // rax
  __int64 v254; // rdx
  __int64 v255; // rdx
  __int64 v256; // rax
  __int64 v257; // rdx
  __int64 v258; // rcx
  __int64 v259; // rdx
  __int64 v260; // rcx
  __int64 v261; // rdx
  unsigned int v262; // edi
  unsigned int v263; // edx
  int v264; // edx
  __int64 v265; // rbx
  struct tagTHREADINFO *v266; // rax
  __int64 v267; // rdx
  __int64 v268; // rcx
  __int64 v269; // rbx
  __int64 v270; // rcx
  __int64 v271; // rdx
  __int64 v272; // rcx
  __int64 v273; // rdx
  __int64 v274; // rcx
  __int64 v275; // rdx
  __int64 v276; // rcx
  unsigned int v277; // edi
  __int64 v278; // rdx
  __int64 v279; // rcx
  volatile signed __int32 *v280; // rcx
  unsigned int *v281; // rdi
  __int64 v282; // rax
  __int64 v283; // r14
  const wchar_t *v284; // rsi
  const wchar_t *v285; // r9
  int v286; // ebx
  __int64 v287; // rdx
  __int64 v288; // rdx
  __int64 v289; // rcx
  __int64 v290; // rax
  __int64 ProfileUserName; // rax
  bool v292; // zf
  unsigned int i; // ebx
  unsigned int v294; // eax
  unsigned int v295; // eax
  unsigned int v296; // eax
  __int64 v297; // rdx
  __int64 v298; // rcx
  __int64 v299; // rdx
  __int64 v300; // rcx
  __int64 v301; // rdx
  __int64 v302; // rcx
  bool v303; // zf
  unsigned int v304; // eax
  unsigned int v305; // eax
  unsigned int v306; // eax
  unsigned int PointerDeviceSettingsFull; // eax
  CMonitorTopology *v308; // rax
  RECT *p_rcSrc2; // rsi
  __int64 v310; // rcx
  __int64 v311; // rcx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 DispInfo; // rax
  __int64 v314; // rcx
  int v315; // ecx
  InteractiveControlManager *v316; // rax
  __int64 v317; // r9
  InteractiveControlManager *v318; // rax
  __int64 v319; // r8
  __int64 v320; // r9
  __int64 v321; // rdx
  __int64 v322; // rcx
  __int64 v323; // rdx
  __int64 v324; // rcx
  __int64 v325; // rdx
  __int64 v326; // rcx
  __int64 v327; // rdx
  __int64 v328; // rcx
  __int64 v329; // rdx
  __int64 v330; // rcx
  __int64 v331; // rdx
  __int64 v332; // rcx
  __int64 v333; // rax
  __int64 v334; // rdx
  __int64 v335; // rax
  __int64 v336; // rdx
  __int64 v337; // rcx
  __int64 v338; // rdx
  __int64 v339; // rcx
  __int64 v340; // rcx
  int v341; // ebx
  __int64 v342; // rcx
  __int64 v343; // rcx
  __int64 v344; // rax
  __int64 v345; // rdx
  __int64 v346; // rcx
  __int64 v347; // rdx
  __int64 v348; // rcx
  int v349; // ebx
  __int64 v350; // rdx
  __int64 v351; // rcx
  int v352; // edi
  __int64 v353; // rdx
  __int64 v354; // rcx
  int v355; // ebx
  __int64 v356; // rdx
  __int64 v357; // rcx
  int v358; // edi
  __int64 v359; // rdx
  __int64 v360; // rcx
  int v361; // ebx
  __int64 v362; // rdx
  __int64 v363; // rcx
  int v364; // edi
  __int64 v365; // rdx
  __int64 v366; // rcx
  int v367; // ecx
  __int64 v368; // rdx
  __int64 v369; // rcx
  __int64 v370; // rax
  unsigned __int64 v371; // rdx
  __int64 v372; // rdi
  unsigned int ProfileValue; // eax
  unsigned __int64 v374; // rdx
  int v375; // eax
  int v376; // ecx
  int v377; // eax
  int v378; // eax
  unsigned int v379; // ecx
  __int64 v380; // rcx
  unsigned int v381; // esi
  unsigned int v382; // esi
  unsigned int v383; // esi
  unsigned int v384; // esi
  unsigned int v385; // esi
  __int64 v386; // rcx
  int v387; // ebx
  __int64 v388; // rdx
  __int64 v389; // rdx
  __int64 v390; // rcx
  int v391; // ebx
  __int64 v392; // rcx
  int v393; // ebx
  __int64 v394; // rdx
  __int64 v395; // rcx
  int v396; // ebx
  __int64 v397; // rdx
  __int64 v398; // rax
  void *v399; // rax
  __int64 v400; // rcx
  __int64 v401; // rcx
  int v402; // ebx
  __int64 v403; // rdx
  unsigned int v404; // ebx
  __int64 v405; // rdx
  __int64 v406; // rcx
  __int64 v407; // rax
  struct tagWND *v408; // rcx
  __int64 v409; // rax
  __int64 v410; // rbx
  __int64 v411; // rax
  int v412; // ebx
  __int64 v413; // rcx
  int v414; // ebx
  __int64 v415; // rdx
  __int64 v416; // rcx
  int v417; // ebx
  __int64 v418; // rdx
  __int64 v419; // rcx
  _DWORD *v420; // rax
  __int64 v421; // rdx
  int v422; // ebx
  __int64 v423; // rdx
  __int64 v424; // rcx
  char v425; // r12
  int v426; // ebx
  int v427; // edi
  __int64 v428; // rdx
  __int64 v429; // rcx
  __int64 v430; // rax
  int v431; // ebx
  __int64 v432; // rdx
  __int64 v433; // rcx
  __int64 v434; // rax
  unsigned int *v435; // rax
  __int64 v436; // rdx
  __int64 v437; // rcx
  unsigned int v438; // edi
  BOOL v439; // ebx
  __int64 v440; // rdx
  __int64 v441; // r8
  __int64 v442; // rdx
  __int64 v443; // rcx
  __int64 v444; // [rsp+28h] [rbp-420h]
  __int64 v445; // [rsp+28h] [rbp-420h]
  __int64 v446; // [rsp+30h] [rbp-418h]
  int updated; // [rsp+80h] [rbp-3C8h]
  _DWORD v448[3]; // [rsp+84h] [rbp-3C4h] BYREF
  int v449; // [rsp+90h] [rbp-3B8h] BYREF
  char v450; // [rsp+94h] [rbp-3B4h]
  char v451; // [rsp+95h] [rbp-3B3h]
  int v452; // [rsp+98h] [rbp-3B0h] BYREF
  CMonitorTopology *UserSessionState; // [rsp+A0h] [rbp-3A8h] BYREF
  int v454; // [rsp+A8h] [rbp-3A0h]
  int v455; // [rsp+ACh] [rbp-39Ch]
  unsigned int v456; // [rsp+B0h] [rbp-398h]
  __int64 v457; // [rsp+B8h] [rbp-390h] BYREF
  unsigned int v458; // [rsp+C0h] [rbp-388h]
  unsigned int v459[3]; // [rsp+C4h] [rbp-384h] BYREF
  RECT rcSrc2; // [rsp+D0h] [rbp-378h] BYREF
  __int64 v461; // [rsp+E0h] [rbp-368h]
  struct tagPROCESSINFO *v462; // [rsp+E8h] [rbp-360h]
  struct tagRECT v463; // [rsp+F0h] [rbp-358h] BYREF
  struct tagRECT v464; // [rsp+110h] [rbp-338h] BYREF
  tagRECT rcDst; // [rsp+130h] [rbp-318h] BYREF
  __int128 v466; // [rsp+140h] [rbp-308h]
  unsigned __int16 v467[40]; // [rsp+150h] [rbp-2F8h] BYREF
  _WORD v468[40]; // [rsp+1A0h] [rbp-2A8h] BYREF
  _BYTE v469[528]; // [rsp+1F0h] [rbp-258h] BYREF

  v454 = a4;
  v6 = a1;
  v448[0] = a1;
  LODWORD(v461) = a1;
  *(_QWORD *)&v448[1] = a3;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v462 = (struct tagPROCESSINFO *)CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v9 = -*(_QWORD *)CurrentProcessWin32Process;
    v8 = (struct tagPROCESSINFO *)(CurrentProcessWin32Process & -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL));
    v462 = v8;
  }
  v10 = 0;
  updated = 0;
  v449 = 0;
  v11 = a4 & 1;
  v456 = v11;
  v12 = (a4 >> 1) & 1;
  LODWORD(v457) = v12;
  v13 = !(a4 & 1);
  v459[0] = v13;
  v452 = v454 & 0x8000;
  v458 = 0;
  UserSessionState = (CMonitorTopology *)W32GetUserSessionState(v9, v8);
  *(_QWORD *)&v463.left = (char *)UserSessionState + 22112;
  *(_QWORD *)&v464.left = (char *)UserSessionState + 21744;
  *(_QWORD *)&rcDst.left = (char *)UserSessionState + 22224;
  *(_QWORD *)&rcSrc2.left = W32GetUserSessionState((char *)UserSessionState + 22224, UserSessionState);
  v468[0] = 0;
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
        **(_DWORD **)&v448[1] = 0;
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
    v15 = v6 - 63;
    if ( v6 == 63 )
    {
      goto LABEL_954;
    }
    if ( v6 == 79 )
    {
      goto LABEL_14;
    }
  }
  v455 = v6 & 1;
  if ( (v6 & 1) != 0 && v6 == 8193 && *((int *)v462 + 3) >= 0 && !CanForceForeground(v462, v14) )
  {
LABEL_954:
    v252 = 87;
    goto LABEL_955;
  }
  v17 = *(_QWORD *)(W32GetUserGdiSessionState(v15) + 40);
  if ( *(_QWORD *)v462 == v17 )
  {
    v24 = 2LL;
LABEL_102:
    v13 = 1;
    v459[0] = 1;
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
      v20 = v6 == 4135;
LABEL_89:
      if ( !v20 )
      {
        goto LABEL_90;
      }
LABEL_98:
      v25 = 16;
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
        v19 = v6 == 96;
        goto LABEL_37;
      }
      v21 = v6 - 101;
      if ( v6 - 101 > 8 )
      {
        goto LABEL_90;
      }
      v22 = 325;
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
        v19 = v6 == 76;
        goto LABEL_37;
      }
      v21 = v6 - 55;
      if ( v6 - 55 > 0xC )
      {
        goto LABEL_90;
      }
      v22 = 5205;
    }
    if ( _bittest(&v22, v21) )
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
      v19 = v6 == 51;
    }
    else
    {
      if ( v6 == 37 || v6 == 29 || v6 == 30 || v6 == 32 || v6 == 33 || v6 == 34 )
      {
        goto LABEL_98;
      }
      v19 = v6 == 36;
    }
LABEL_37:
    if ( v19 )
    {
      goto LABEL_98;
    }
LABEL_90:
    if ( (v6 & 0x3000) != 0 && v455 )
    {
      v455 = 16;
      goto LABEL_93;
    }
    v25 = 2;
LABEL_99:
    v455 = v25;
    if ( v25 == 2 )
    {
      goto LABEL_100;
    }
LABEL_93:
    v23 = CheckWinstaAttributeAccess(16LL);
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
    v20 = v6 == 26;
    goto LABEL_89;
  }
  v18 = 133204;
  if ( _bittest(&v18, v6) )
  {
    goto LABEL_98;
  }
  if ( v6 != 13 )
  {
    v19 = v6 == 15;
    goto LABEL_37;
  }
LABEL_45:
  if ( (*(_QWORD *)&v448[1] & 0xFFFFFFFFFFFF0000uLL) == 0 )
  {
    if ( !a2 )
    {
      return 1LL;
    }
    goto LABEL_98;
  }
  v455 = 2;
LABEL_100:
  v23 = CheckGrantedAccess(*((_DWORD *)v462 + 172), 2u);
LABEL_94:
  if ( !v23 )
  {
    return 0LL;
  }
  v24 = 2LL;
  if ( v455 == 2 )
  {
    goto LABEL_102;
  }
LABEL_103:
  if ( v6 > 0x1026 )
  {
    if ( v6 == 4135 )
    {
      LOBYTE(v10) = a2 != 0;
      if ( (unsigned int)CheckDesktopPolicy(0LL, 112LL) )
      {
        v11 = 0;
        v13 = 0;
      }
      if ( v11 )
      {
        updated = UpdateWinIniInt(0LL, 4u, 0x70u, v10);
        v13 = updated;
      }
      v35 = v12;
      if ( v13 )
      {
        *(_DWORD *)(W32GetUserSessionState(v443, v442) + 20240) = v10;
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
      LOBYTE(a2) = v448[1] == 0;
    }
    else
    {
      LOBYTE(a2) = v448[1] != 0;
    }
LABEL_937:
    if ( v11 )
    {
      updated = UpdateWinIniInt(0LL, 3u, 0x60u, a2);
      v13 = updated;
    }
    if ( v13 )
    {
      v437 = *(_QWORD *)(W32GetUserSessionState(v17, v24) + 21040);
      v438 = *(_DWORD *)(v437 + 2056);
      v439 = a2 != 0;
      *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v437, v440) + 21040) + 2056LL) = v439;
      TraceLoggingSPISetMenuDropAlignmentEvent(v438, v439, v441);
    }
    goto LABEL_128;
  }
  if ( v6 == 4134 )
  {
    v292 = *(_DWORD *)(W32GetUserSessionState(v17, 2LL) + 20240) == 0;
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
          LODWORD(v36) = *(_DWORD *)(W32GetUserSessionState(v17, 2LL) + 70480);
          goto LABEL_130;
        }
        if ( v6 <= 0x6F )
        {
          if ( v6 != 111 )
          {
            switch ( v6 )
            {
              case 'e':
                if ( v11 )
                {
                  updated = UpdateWinIniInt(0LL, 0xCu, 0x5Cu, a2);
                  v13 = updated;
                }
                if ( v13 )
                {
                  *(_DWORD *)(W32GetUserSessionState(v17, v24) + 17288) = a2;
                }
                goto LABEL_128;
              case 'f':
                LODWORD(v36) = *(_DWORD *)(W32GetUserSessionState(v17, 2LL) + 17292);
                goto LABEL_130;
              case 'g':
                v277 = 10;
                if ( a2 >= 0xA )
                {
                  v277 = a2;
                }
                if ( v277 > 0x7FFFFFFF )
                {
                  v277 = 0x7FFFFFFF;
                }
                if ( v11 )
                {
                  updated = UpdateWinIniInt(0LL, 0xCu, 0x5Du, v277);
                  v13 = updated;
                }
                if ( v13 )
                {
                  *(_DWORD *)(W32GetUserSessionState(v17, v24) + 17292) = v277;
                }
                goto LABEL_128;
              case 'j':
                LODWORD(v36) = *(_DWORD *)(W32GetUserSessionState(v17, 2LL) + 67160);
                goto LABEL_130;
              case 'k':
                if ( (unsigned int)CheckDesktopPolicy(0LL, 94LL) )
                {
                  v11 = 0;
                  v13 = 0;
                }
                if ( v11 )
                {
                  updated = UpdateWinIniInt(0LL, 4u, 0x5Eu, a2);
                  v13 = updated;
                }
                if ( v13 )
                {
                  *(_DWORD *)(W32GetUserSessionState(v276, v275) + 67160) = a2;
                }
                goto LABEL_128;
            }
            if ( v6 != 108 )
            {
              if ( v6 == 109 )
              {
                if ( (unsigned int)CheckDesktopPolicy(0LL, 15LL) )
                {
                  v11 = 0;
                  v13 = 0;
                }
                if ( v11 )
                {
                  updated = UpdateWinIniInt(0LL, 4u, 0xFu, a2);
                  v13 = updated;
                }
                if ( v13 )
                {
                  *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v274, v273) + 21040) + 4992LL) = a2;
                }
                goto LABEL_128;
              }
              if ( v6 != 110 )
              {
                goto LABEL_811;
              }
              UserHandedness = GetIMEShowStatus(v17, 2LL);
LABEL_170:
              **(_DWORD **)&v448[1] = UserHandedness;
              goto LABEL_128;
            }
            v119 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v17, 2LL) + 21040) + 4992LL);
            goto LABEL_284;
          }
          v13 = xxxSetIMEShowStatus(a2 != 0, v11, &v449);
LABEL_365:
          v90 = v449;
LABEL_369:
          v35 = v12;
          goto LABEL_949;
        }
        if ( v6 == 112 )
        {
          UserHandedness = GetMouseSensitivity(0LL);
          goto LABEL_170;
        }
        if ( v6 == 113 )
        {
          if ( (unsigned __int8)IsValidMouseSensitivity(v448[1]) )
          {
            if ( v11 )
            {
              RtlStringCchPrintfW(v467, 40LL, L"%d", *(_QWORD *)&v448[1]);
              updated = FastUpdateWinIni(0LL, 12LL, 608LL, (__int64)v467);
              v13 = updated;
            }
            if ( v13 )
            {
              UpdateMouseSensitivity(v448[1]);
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
              if ( *(_QWORD *)(W32GetUserSessionState(v17, 2LL) + 63920) )
              {
                v290 = W32GetUserSessionState(v289, v288);
                RtlStringCchCopyW(*(char **)&v448[1], 260LL, (char *)(*(_QWORD *)(v290 + 63920) + 4LL));
                goto LABEL_128;
              }
              tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
              ProfileUserName = CreateProfileUserName((__int64)&rcDst);
              LoadWallpaperFilenameFromRegistry(ProfileUserName, *(char **)&v448[1], 0x104u);
              goto LABEL_539;
            case 't':
              if ( (!a2 || a2 == 12) && *(_QWORD *)&v448[1] && **(_DWORD **)&v448[1] == 12 )
              {
                *(_QWORD *)(*(_QWORD *)&v448[1] + 4LL) = *(_QWORD *)((char *)UserSessionState + 23004);
                goto LABEL_128;
              }
              return 0LL;
            case 'u':
              v281 = *(unsigned int **)&v448[1];
              *(_QWORD *)&rcSrc2.left = *(_QWORD *)&v448[1];
              if ( (!a2 || a2 == 12) && *(_QWORD *)&v448[1] && **(_DWORD **)&v448[1] == 12 )
              {
                if ( v11 )
                {
                  tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&v463);
                  v282 = CreateProfileUserName((__int64)&v463);
                  v283 = v282;
                  *(_QWORD *)&rcDst.left = v282;
                  v284 = L"1";
                  v285 = L"1";
                  if ( !*(_DWORD *)(*(_QWORD *)&v448[1] + 4LL) )
                  {
                    v285 = L"0";
                  }
                  v286 = FastWriteProfileStringW(v282, 48LL, (__int64)L"On", (__int64)v285);
                  RtlStringCchPrintfW(v467, 40LL, L"%d", *(unsigned int *)(*(_QWORD *)&v448[1] + 8LL));
                  updated = v286 & FastWriteProfileStringW(v283, 48LL, (__int64)L"Locale", (__int64)v467);
                  v13 = updated;
                  if ( !updated )
                  {
                    if ( !*((_DWORD *)UserSessionState + 5751) )
                    {
                      v284 = L"0";
                    }
                    FastWriteProfileStringW(*(__int64 *)&rcDst.left, 48LL, (__int64)L"On", (__int64)v284);
                    RtlStringCchPrintfW(v467, 40LL, L"%d", *((unsigned int *)UserSessionState + 5752));
                    FastWriteProfileStringW(*(__int64 *)&rcDst.left, 48LL, (__int64)L"Locale", (__int64)v467);
                  }
                  Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
                    (__int64)&v463,
                    v287);
                  v281 = *(unsigned int **)&rcSrc2.left;
                }
                if ( v13 )
                {
                  memmove((char *)UserSessionState + 23000, v281, *v281);
                  *((_DWORD *)UserSessionState + 5750) = 12;
                }
                goto LABEL_128;
              }
              return 0LL;
          }
          if ( v6 != 118 )
          {
            if ( !*(_DWORD *)(W32GetUserSessionState(v17, 2LL) + 63832) || v452 )
            {
              if ( (unsigned int)CheckDesktopPolicy(0LL, 618LL) )
              {
                v11 = 0;
                v13 = 0;
              }
              if ( v11 )
              {
                LOBYTE(v10) = a2 != 0;
                updated = UpdateWinIniInt(0LL, 4u, 0x26Au, v10);
                v13 = updated;
              }
              if ( v13 )
              {
                v280 = *(volatile signed __int32 **)(W32GetUserSessionState(v279, v278) + 21040);
                if ( a2 )
                {
                  _InterlockedOr(v280, 0x200u);
                }
                else
                {
                  _InterlockedAnd(v280, 0xFFFFFDFF);
                }
              }
              goto LABEL_128;
            }
            goto LABEL_802;
          }
          v264 = **(_DWORD **)(W32GetUserSessionState(v17, 2LL) + 21040) >> 9;
LABEL_561:
          **(_DWORD **)&v448[1] = v264 & 1;
          goto LABEL_137;
        }
        v292 = *(_QWORD *)(W32GetUserSessionState(v17, 2LL) + 63952) == 0LL;
LABEL_679:
        LODWORD(v36) = !v292;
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
                v11 = 0;
                v13 = 0;
              }
              if ( v11 )
              {
                updated = UpdateWinIniInt(0LL, 4u, 0x26Du, a2);
                v13 = updated;
              }
              if ( v13 )
              {
                *(_DWORD *)(W32GetUserSessionState(v302, v301) + 70480) = a2;
              }
              goto LABEL_128;
            case 'z':
              LODWORD(v36) = *(_DWORD *)(W32GetUserSessionState(v17, 2LL) + 37592);
              goto LABEL_130;
            case '{':
              if ( (unsigned int)CheckDesktopPolicy(0LL, 622LL) )
              {
                v11 = 0;
                v13 = 0;
              }
              if ( v11 )
              {
                updated = UpdateWinIniInt(0LL, 4u, 0x26Eu, a2);
                v13 = updated;
              }
              if ( v13 )
              {
                *(_DWORD *)(W32GetUserSessionState(v300, v299) + 37592) = a2;
              }
              goto LABEL_128;
            case '|':
              LODWORD(v36) = *(_DWORD *)(W32GetUserSessionState(v17, 2LL) + 37588);
              goto LABEL_130;
          }
          v294 = v6 - 125;
          if ( v6 == 125 )
          {
            if ( (unsigned int)CheckDesktopPolicy(0LL, 623LL) )
            {
              v11 = 0;
              v13 = 0;
            }
            if ( v11 )
            {
              updated = UpdateWinIniInt(0LL, 0x34u, 0x26Fu, a2);
              v13 = updated;
            }
            if ( v13 )
            {
              *(_DWORD *)(W32GetUserSessionState(v298, v297) + 37588) = a2;
            }
            goto LABEL_128;
          }
LABEL_696:
          v295 = v294 - 1;
          if ( v295 && v295 - 1 > 1 )
          {
            goto LABEL_811;
          }
        }
LABEL_698:
        v296 = WindowArrangementSPI::ArrangementParameterInfo(v6, a2, *(_DWORD **)&v448[1], v11, v13 != 0);
        updated = v296 & 1;
        v13 = (v296 >> 1) & 1;
        goto LABEL_137;
      }
      v303 = v6 == 130;
      v304 = v6 - 130;
LABEL_720:
      if ( !v303 )
      {
        v305 = v304 - 1;
        if ( v305 )
        {
          v306 = v305 - 1;
          if ( v306 )
          {
            v294 = v306 - 1;
            if ( v294 )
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
          v304 = v6 - 139;
          v303 = v6 == 139;
          goto LABEL_720;
        }
        goto LABEL_737;
      }
      if ( v6 != 149 && (v6 == 150 || v6 != 151 && (v6 == 152 || v6 == 154)) )
      {
LABEL_737:
        PointerDeviceSettingsFull = ReadPointerDeviceSettingsFull(v6, *(__int64 *)&v448[1]);
        goto LABEL_738;
      }
LABEL_736:
      v90 = WritePointerDeviceSettingsFull(v6, *(__int64 *)&v448[1], v454 & 1);
      goto LABEL_230;
    }
    if ( v6 > 0xA6 )
    {
      if ( v6 != 167 )
      {
        if ( v6 == 168 )
        {
          LODWORD(v36) = *(_DWORD *)(W32GetUserSessionState(v17, 2LL) + 67224);
          goto LABEL_130;
        }
        if ( v6 != 169 )
        {
          if ( v6 == 170 )
          {
            LODWORD(v36) = *(_DWORD *)(W32GetUserSessionState(v17, 2LL) + 67220);
            goto LABEL_130;
          }
          if ( v6 != 171 )
          {
            if ( v6 == 172 )
            {
              v318 = InteractiveControlManager::Instance(v17, 2LL);
              v13 = (int)InteractiveControlManager::GetExternalParameters(
                           v318,
                           *(struct tagINTERACTIVECTRL_PARAMETERS **)&v448[1],
                           v319,
                           v320) >= 0;
              goto LABEL_128;
            }
            if ( v6 != 173 )
            {
              goto LABEL_811;
            }
            v316 = InteractiveControlManager::Instance(v17, 2LL);
            updated = (int)InteractiveControlManager::SetExternalParameters(
                             v316,
                             *(struct tagINTERACTIVECTRL_PARAMETERS **)&v448[1],
                             v454 & 1,
                             v317) >= 0;
            goto LABEL_137;
          }
          v322 = *(_QWORD *)(W32GetUserSessionState(v17, 2LL) + 64680);
          if ( *((_DWORD *)v462 + 14) == v322 )
          {
            *(_DWORD *)(W32GetUserSessionState(v322, v321) + 67220) = a2 != 0;
            if ( *(_DWORD *)(W32GetUserSessionState(v324, v323) + 67220) )
            {
              if ( !*(_QWORD *)(W32GetUserSessionState(v326, v325) + 20072)
                || (v330 = *(_QWORD *)(W32GetUserSessionState(v328, v327) + 20072), !*(_QWORD *)(v330 + 464))
                || (v332 = *(_QWORD *)(W32GetUserSessionState(v330, v329) + 20072),
                    !*(_QWORD *)(*(_QWORD *)(v332 + 464) + 144LL))
                || (v333 = W32GetUserSessionState(v332, v331),
                    (unsigned int)IsWindowUnderActiveLockScreen(
                                    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v333 + 20072) + 464LL) + 144LL),
                                    v334)) )
              {
                xxxSetForegroundWindow2(0LL, 0LL, 0);
              }
              ClearKeyboardStates();
            }
            v335 = W32GetUserSessionState(v326, v325);
            GreLddmProcessLockScreen(*(unsigned int *)(v335 + 67220));
            goto LABEL_128;
          }
          return 0LL;
        }
        if ( *(_DWORD *)(W32GetUserGdiSessionState(v17) + 36) )
        {
          return 0LL;
        }
        if ( *(_DWORD *)(W32GetUserSessionState(v337, v336) + 63832) && !v452 )
        {
          goto LABEL_802;
        }
        *(_DWORD *)(W32GetUserSessionState(v339, v338) + 67224) = a2 != 0;
        if ( !v456 )
        {
          goto LABEL_128;
        }
        PointerDeviceSettingsFull = UpdateWinIniInt(0LL, 4u, 0xCDu, a2);
        updated = PointerDeviceSettingsFull;
LABEL_738:
        v13 = PointerDeviceSettingsFull;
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
              **(_DWORD **)&v448[1] = 6;
              goto LABEL_128;
            case 0xA1u:
              goto LABEL_136;
            case 0xA2u:
              DispInfo = GetDispInfo(v17, 2LL);
              MonitorMenuRect = GetMonitorMenuRect(&rcDst, *(struct tagMONITOR **)(DispInfo + 96));
              goto LABEL_417;
            case 0xA3u:
              rcDst = 0LL;
              if ( *(_QWORD *)&v448[1] )
              {
                if ( *(_DWORD *)(*(_QWORD *)&v448[1] + 8LL) < **(_DWORD **)&v448[1]
                  || *(_DWORD *)(*(_QWORD *)&v448[1] + 12LL) < *(_DWORD *)(*(_QWORD *)&v448[1] + 4LL) )
                {
                  return 0LL;
                }
                v308 = (CMonitorTopology *)MonitorFromRect(*(__int64 *)&v448[1], 1u, 0);
              }
              else
              {
                v308 = *(CMonitorTopology **)(GetDispInfo(v17, 2LL) + 96);
              }
              UserSessionState = v308;
              rcSrc2 = (RECT)*GetMonitorRect((__m128i *)&rcSrc2, (__int64)v308);
              p_rcSrc2 = &rcSrc2;
              if ( *(_QWORD *)&v448[1] )
              {
                p_rcSrc2 = *(RECT **)&v448[1];
              }
              if ( IntersectRect(&rcDst, p_rcSrc2, &rcSrc2) && !memcmp(&rcDst, p_rcSrc2, 0x10uLL) )
              {
                if ( (W32GetCurrentThreadDpiAwarenessContext(v310) & 0xF) != 2
                  && *((_QWORD *)PtiCurrent() + 61)
                  && (v311 = **(_QWORD **)(*((_QWORD *)PtiCurrent() + 61) + 8LL), (*(_DWORD *)(v311 + 64) & 1) != 0) )
                {
                  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v311);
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
            v11 = 0;
            v13 = 0;
          }
          if ( v11 )
          {
            rcDst = 0LL;
            LODWORD(v466) = 0;
            DWORD1(v466) = a2;
            LODWORD(v457) = a2 != 159;
            if ( (unsigned int)PreAllocateForPrimaryMonitorChange(v314)
              && (int)DrvDisplayConfigSetScaleFactorOverride((__int64)&rcDst, (__int64)&v457) >= 0 )
            {
              if ( a2 == 159 )
              {
                TraceLoggingSPISetModernDPIOverrideEvent(v315);
              }
              else
              {
                TraceLoggingSPISetDesktopDPIOverrideEvent(v315);
              }
              v13 = 1;
            }
            else
            {
              v13 = 0;
            }
          }
          goto LABEL_128;
        }
        return 0LL;
      }
    }
LABEL_749:
    rcDst = 0LL;
    v466 = 0LL;
    if ( (int)DrvDisplayConfigGetScaleFactorOverrides((__int64)&rcDst, 1LL) >= 0 )
    {
      if ( a2 != 158 )
      {
        v340 = *(_QWORD *)&v448[1];
        **(_QWORD **)&v448[1] = *(_QWORD *)((char *)&v466 + 4);
        *(_DWORD *)(v340 + 8) = HIDWORD(v466);
        goto LABEL_137;
      }
      v62 = DWORD2(v466);
      goto LABEL_166;
    }
    return 0LL;
  }
  if ( v6 == 100 )
  {
    LODWORD(v36) = *(_DWORD *)(W32GetUserSessionState(v17, 2LL) + 17288);
    goto LABEL_130;
  }
  if ( v6 > 0x2B )
  {
    if ( v6 <= 0x48 )
    {
      if ( v6 == 72 )
      {
        v249 = *(_QWORD *)&v448[1];
        if ( !*(_QWORD *)&v448[1] || a2 != 8 )
        {
          return 0LL;
        }
        **(_DWORD **)&v448[1] = 8;
        *(_DWORD *)(v249 + 4) = *(_WORD *)(W32GetUserSessionState(v17, 2LL) + 68146) & 1;
        goto LABEL_137;
      }
      if ( v6 > 0x39 )
      {
        switch ( v6 )
        {
          case '@':
            if ( !a2 || a2 == 56 )
            {
              v247 = *(_QWORD *)&v448[1];
              if ( *(_QWORD *)&v448[1] )
              {
                if ( **(_DWORD **)&v448[1] == 56 )
                {
                  v248 = *(_QWORD *)&v463.left;
                  *(_OWORD *)(*(_QWORD *)&v448[1] + 4LL) = *(_OWORD *)(*(_QWORD *)&v463.left + 4LL);
                  *(_OWORD *)(v247 + 20) = *(_OWORD *)(v248 + 20);
                  *(_OWORD *)(v247 + 36) = *(_OWORD *)(v248 + 36);
                  *(_DWORD *)(v247 + 52) = *(_DWORD *)(v248 + 52);
                  goto LABEL_128;
                }
              }
            }
            return 0LL;
          case 'A':
            v240 = *(struct tagSOUNDSENTRYW **)&v448[1];
            if ( !a2 || a2 == 56 )
            {
              if ( *(_QWORD *)&v448[1] )
              {
                if ( **(_DWORD **)&v448[1] == 56 )
                {
                  v241 = *(unsigned int *)(*(_QWORD *)&v448[1] + 4LL);
                  if ( (*(_DWORD *)(*(_QWORD *)&v448[1] + 4LL) & 7) == (_DWORD)v241
                    && *(_DWORD *)(*(_QWORD *)&v448[1] + 32LL) <= 3u
                    && !*(_DWORD *)(*(_QWORD *)&v448[1] + 8LL)
                    && !*(_DWORD *)(*(_QWORD *)&v448[1] + 20LL) )
                  {
                    v242 = *(_DWORD *)(W32GetUserSessionState(v241, 2LL) + 22116);
                    v243 = *(_DWORD *)(*(_QWORD *)&v448[1] + 4LL) | 2;
                    if ( (v242 & 2) == 0 )
                    {
                      v243 = *(_DWORD *)(*(_QWORD *)&v448[1] + 4LL) & 0xFFFFFFFD;
                    }
                    *(_DWORD *)(*(_QWORD *)&v448[1] + 4LL) = v243;
                    if ( v11 )
                    {
                      tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
                      v244 = (struct _UNICODE_STRING *)CreateProfileUserName((__int64)&rcDst);
                      updated = SetSoundSentry(v244, v240);
                      v13 = updated;
                      v246 = *(_DWORD **)&v463.left;
                      if ( !updated )
                      {
                        SetSoundSentry(v244, *(struct tagSOUNDSENTRYW **)&v463.left);
                      }
                      Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
                        (__int64)&rcDst,
                        v245);
                    }
                    else
                    {
                      v246 = *(_DWORD **)&v463.left;
                    }
                    if ( v13 )
                    {
                      memmove(v246, v240, v240->cbSize);
                      *v246 = 56;
                      SetAccessEnabledFlag();
                    }
                    goto LABEL_128;
                  }
                }
              }
            }
            return 0LL;
          case 'B':
            *(_QWORD *)&v463.left = *(_QWORD *)&v448[1];
            *(_DWORD *)(*(_QWORD *)&v448[1] + 4LL) = *((_DWORD *)UserSessionState + 5553);
            v237 = *(_OWORD **)(*(_QWORD *)&v463.left + 8LL);
            v238 = *(_OWORD **)&rcDst.left;
            do
            {
              *v237 = *v238;
              v237[1] = v238[1];
              v237[2] = v238[2];
              v237[3] = v238[3];
              v237[4] = v238[4];
              v237[5] = v238[5];
              v237[6] = v238[6];
              v237 += 8;
              *(v237 - 1) = v238[7];
              v238 += 8;
              --v24;
            }
            while ( v24 );
            v90 = 0;
            v239 = v448[0];
            v35 = v12;
            goto LABEL_950;
          case 'C':
            v90 = SetHighContrastWorker(*(struct tagINTERNALSETHIGHCONTRAST *volatile *)&v448[1], v11, v459);
            v13 = v459[0];
            goto LABEL_369;
          case 'D':
            v161 = *(int **)&v448[1];
            v162 = *(_DWORD *)(W32GetUserSessionState(v17, 2LL) + 68144) >> 17;
            break;
          case 'E':
            if ( v11 )
            {
              v235 = L"1";
              if ( !a2 )
              {
                v235 = L"0";
              }
              updated = FastWriteProfileStringW(0LL, 27LL, (__int64)L"On", (__int64)v235);
              v13 = updated;
            }
            if ( v13 )
            {
              v236 = W32GetUserSessionState(v17, v24);
              if ( a2 )
              {
                *(_DWORD *)(v236 + 68144) |= 0x20000u;
              }
              else
              {
                *(_DWORD *)(v236 + 68144) &= ~0x20000u;
              }
            }
            goto LABEL_128;
          case 'F':
            v161 = *(int **)&v448[1];
            v162 = *(_DWORD *)(W32GetUserSessionState(v17, 2LL) + 68144) >> 18;
            break;
          case 'G':
            if ( v11 )
            {
              v233 = L"1";
              if ( !a2 )
              {
                v233 = L"0";
              }
              updated = FastWriteProfileStringW(0LL, 28LL, (__int64)L"On", (__int64)v233);
              v13 = updated;
            }
            if ( v13 )
            {
              v234 = W32GetUserSessionState(v17, v24);
              if ( a2 )
              {
                *(_DWORD *)(v234 + 68144) |= 0x40000u;
              }
              else
              {
                *(_DWORD *)(v234 + 68144) &= ~0x40000u;
              }
            }
            goto LABEL_128;
          default:
            goto LABEL_811;
        }
LABEL_384:
        *v161 = v162 & 1;
        goto LABEL_137;
      }
      switch ( v6 )
      {
        case '9':
          if ( v11 )
          {
            RtlStringCchPrintfW(v467, 40LL, L"%d", a2 == 1);
            updated = FastWriteProfileStringW(0LL, 20LL, (__int64)L"On", (__int64)v467);
            v13 = updated;
          }
          if ( v13 )
          {
            v227 = W32GetUserSessionState(v17, v24);
            if ( a2 == 1 )
            {
              *(_DWORD *)(v227 + 68144) |= 0x8000u;
            }
            else
            {
              *(_DWORD *)(v227 + 68144) &= ~0x8000u;
            }
            SetAccessEnabledFlag();
            v230 = (*(_DWORD *)(W32GetUserSessionState(v229, v228) + 68144) >> 15) & 1;
            *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v232, v231) + 21040) + 2176LL) = v230;
          }
          goto LABEL_137;
        case ',':
          goto LABEL_344;
        case '-':
          v221 = *(_DWORD **)&v448[1];
          **(_DWORD **)&v448[1] = 108;
          DpiForSystem = GetDpiForSystem();
          v221[1] = GetDpiDependentMetric(18, DpiForSystem);
          v223 = GetDpiForSystem();
          v221[2] = GetDpiDependentMetric(19, v223);
          v221[3] = (*(_DWORD *)(W32GetUserSessionState(v225, v224) + 68144) >> 21) & 1;
          DpiMetricsForCurrentThread = GetDpiMetricsForCurrentThread();
          GreExtGetObjectW(*((Gre::Base **)DpiMetricsForCurrentThread + 9), 92, (__int64)(v221 + 4));
          goto LABEL_137;
        case '.':
          goto LABEL_344;
        case '/':
          rcDst = 0LL;
          if ( *(_QWORD *)&v448[1] )
          {
            if ( *(_DWORD *)(*(_QWORD *)&v448[1] + 8LL) < **(_DWORD **)&v448[1]
              || *(_DWORD *)(*(_QWORD *)&v448[1] + 12LL) < *(_DWORD *)(*(_QWORD *)&v448[1] + 4LL) )
            {
              return 0LL;
            }
            v193 = MonitorFromRect(*(__int64 *)&v448[1], 1u, 0);
          }
          else
          {
            v193 = *(_QWORD *)(GetDispInfo(v17, 2LL) + 96);
          }
          v457 = v193;
          rcSrc2 = (RECT)*GetMonitorRect((__m128i *)&rcSrc2, v193);
          v194 = &rcSrc2;
          if ( *(_QWORD *)&v448[1] )
          {
            v194 = *(RECT **)&v448[1];
          }
          if ( IntersectRect(&rcDst, v194, &rcSrc2) && !memcmp(&rcDst, v194, 0x10uLL) )
          {
            rcSrc2 = (RECT)*GetMonitorWorkRect((__m128i *)&rcSrc2, v457);
            if ( memcmp(&rcSrc2, &rcDst, 0x10uLL) )
            {
              UserSessionState = 0LL;
              if ( !(unsigned int)Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline() )
              {
                UserSessionState = CTopologyManager::GetCurrent(v196, v195);
              }
              updated = 1;
              if ( (W32GetCurrentThreadDpiAwarenessContext(v196) & 0xF) != 2 )
              {
                if ( *((_QWORD *)PtiCurrent() + 61) )
                {
                  v197 = **(_QWORD **)(*((_QWORD *)PtiCurrent() + 61) + 8LL);
                  if ( (*(_DWORD *)(v197 + 64) & 1) != 0 )
                  {
                    v198 = W32GetCurrentThreadDpiAwarenessContext(v197);
                    LogicalToPhysicalDPIRect((__int64)&rcDst, (__int64)&rcDst, v198, (__int64)&v457);
                  }
                }
              }
              rcSrc2 = rcDst;
              v199 = *(_QWORD *)(v457 + 40);
              v463 = *(struct tagRECT *)(v199 + 44);
              v464 = *(struct tagRECT *)(v199 + 28);
              InputTraceLogging::DesktopRecalc::WorkAreaChanged(*(void **)v457, &v464, &v463, &rcSrc2, a2 != 0);
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
                || (v201 = 1, WPP_GLOBAL_Control->Level < 4u) )
              {
                v201 = 0;
              }
              v451 = v201;
              v450 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              if ( v201 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                v202 = *(_DWORD **)(v457 + 40);
                v203 = v202[14];
                v204 = v202[13];
                v205 = v202[12];
                v206 = v202[11];
                v207 = W32GetUserSessionState(v202, v200);
                WPP_RECORDER_AND_TRACE_SF_dddddddd(
                  WPP_GLOBAL_Control->Logger,
                  v451,
                  v450,
                  *(void **)(v207 + 70528),
                  4u,
                  7u,
                  0xAu,
                  &WPP_cb7838cb3f3f3f70444333c1ad28669a_Traceguids,
                  v206,
                  v205,
                  v204,
                  v203,
                  rcDst.left,
                  rcDst.top,
                  rcDst.right,
                  rcDst.bottom);
              }
              v208 = v457;
              *(_DWORD *)(*(_QWORD *)(v457 + 40) + 44LL) = rcDst.left;
              *(_DWORD *)(*(_QWORD *)(v208 + 40) + 48LL) = rcDst.top;
              *(_DWORD *)(*(_QWORD *)(v208 + 40) + 52LL) = rcDst.right;
              v209 = *(_QWORD *)(v208 + 40);
              *(_DWORD *)(v209 + 56) = rcDst.bottom;
              CTopologyManager::UpdateCurrent(v209, v208);
              v212 = GetDispInfo(v211, v210);
              if ( v457 == *(_QWORD *)(v212 + 96) )
              {
                SortMonitorsInSpatialOrder(v457, (__int64)v213);
              }
              if ( a2 )
              {
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
                  || (v214 = 1, WPP_GLOBAL_Control->Level < 4u) )
                {
                  v214 = 0;
                }
                v215 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                if ( v214 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  v216 = W32GetUserSessionState(WPP_GLOBAL_Control, v213);
                  WPP_RECORDER_AND_TRACE_SF_(
                    WPP_GLOBAL_Control->Logger,
                    v214,
                    v215,
                    *(void **)(v216 + 70528),
                    4u,
                    7u,
                    0xBu,
                    &WPP_cb7838cb3f3f3f70444333c1ad28669a_Traceguids);
                }
                DesktopRecalc::OnWorkAreaChanged(UserSessionState, v213);
              }
              else
              {
                v217 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
                  || (v218 = 1, WPP_GLOBAL_Control->Level < 3u) )
                {
                  v218 = 0;
                }
                v219 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                if ( v218 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  v220 = W32GetUserSessionState(WPP_GLOBAL_Control, v213);
                  WPP_RECORDER_AND_TRACE_SF_(
                    WPP_GLOBAL_Control->Logger,
                    v218,
                    v219,
                    *(void **)(v220 + 70528),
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
              DwmNotifyWorkAreaChanged((__int64)v217, (__int64)v213);
            }
            goto LABEL_136;
          }
          goto LABEL_954;
      }
      if ( v6 != 48 )
      {
        if ( v6 == 54 )
        {
          v185 = *(_QWORD *)&v448[1];
          if ( (!a2 || a2 == 28) && *(_QWORD *)&v448[1] && **(_DWORD **)&v448[1] == 28 )
          {
            v186 = *(_QWORD *)&v464.left;
            *(_OWORD *)(*(_QWORD *)&v448[1] + 4LL) = *(_OWORD *)(*(_QWORD *)&v464.left + 4LL);
            *(_QWORD *)(v185 + 20) = *(_QWORD *)(v186 + 20);
            *(_DWORD *)(v185 + 4) &= 0x4CFFFFFFu;
            if ( *(_BYTE *)(W32GetUserSessionState(v17, 2LL) + 22055) )
            {
              *(_DWORD *)(v185 + 4) |= 0x80000000;
            }
            v189 = (*(unsigned __int16 *)(W32GetUserSessionState(v188, v187) + 21772) & 3u) << 24;
            *(_DWORD *)(v185 + 4) |= v189;
            *(_DWORD *)(v185 + 4) |= (*(_WORD *)(W32GetUserSessionState(v189, v190) + 21774) & 3) << 28;
            goto LABEL_128;
          }
          return 0LL;
        }
        if ( v6 == 55 )
        {
          v163 = *(struct tagMOUSEKEYS **)&v448[1];
          if ( !a2 || a2 == 28 )
          {
            if ( *(_QWORD *)&v448[1] )
            {
              if ( **(_DWORD **)&v448[1] == 28 )
              {
                *(_DWORD *)(*(_QWORD *)&v448[1] + 4LL) &= 0x4CFFFFFFu;
                dwFlags = v163->dwFlags;
                if ( (unsigned __int8)dwFlags == (_DWORD)dwFlags )
                {
                  v165 = *(_DWORD *)(W32GetUserSessionState(dwFlags, 2LL) + 21748);
                  v166 = v163->dwFlags | 2;
                  if ( (v165 & 2) == 0 )
                  {
                    v166 = v163->dwFlags & 0xFFFFFFFD;
                  }
                  v163->dwFlags = v166;
                  if ( v163->iMaxSpeed - 10 <= 0x15E && v163->iTimeToMaxSpeed - 1000 <= 0xFA0 )
                  {
                    if ( v11 )
                    {
                      tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
                      v167 = (struct _UNICODE_STRING *)CreateProfileUserName((__int64)&rcDst);
                      updated = SetMouseKeys(v167, v163);
                      v13 = updated;
                      v169 = *(_DWORD **)&v464.left;
                      if ( !updated )
                      {
                        SetMouseKeys(v167, *(struct tagMOUSEKEYS **)&v464.left);
                      }
                      Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
                        (__int64)&rcDst,
                        v168);
                    }
                    else
                    {
                      v169 = *(_DWORD **)&v464.left;
                    }
                    if ( v13 )
                    {
                      memmove(v169, v163, v163->cbSize);
                      *v169 = 28;
                      CalculateMouseTable();
                      v173 = *(unsigned int *)(W32GetUserSessionState(v171, v170) + 21748);
                      if ( (v173 & 1) != 0 )
                      {
                        v174 = W32GetUserSessionState(v173, v172);
                        v177 = (unsigned __int64)*(unsigned __int8 *)(W32GetUserSessionState(v176, v175) + 14992) >> 2;
                        LODWORD(v174) = *(unsigned __int8 *)(v177 + v174 + 15344);
                        v179 = W32GetUserSessionState(v177, v178);
                        v180 = 1 << (2 * (*(_BYTE *)(v179 + 14992) & 3) + 1);
                        v183 = (*(_DWORD *)(W32GetUserSessionState(2 * (*(_BYTE *)(v179 + 14992) & 3u) + 1, v181) + 21748) >> 7) & 1;
                        *(_BYTE *)(W32GetUserSessionState(v183, v182) + 22055) = (_DWORD)v183 != ((v180 & (unsigned int)v174) != 0);
                        MKShowMouseCursor();
                      }
                      else
                      {
                        MKHideMouseCursor();
                      }
                      SetAccessEnabledFlag();
                      v184 = *((_DWORD *)PtiCurrent() + 178);
                      if ( ((*(_DWORD *)(**((_QWORD **)PtiCurrent() + 62) + 16LL) | v184) & 0x800) != 0 )
                      {
                        xxxCallHook(11LL, 3LL, 0LL, 10);
                      }
                      PostShellHookMessagesEx((LastWokenThread *)0xB, 3LL);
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
        v161 = *(int **)&v448[1];
        v162 = *(_DWORD *)(W32GetUserSessionState(v17, 2LL) + 68144) >> 15;
        goto LABEL_384;
      }
      v191 = GetDispInfo(v17, 2LL);
      MonitorMenuRect = GetMonitorWorkRect((__m128i *)&rcDst, *(_QWORD *)(v191 + 96));
LABEL_417:
      **(_OWORD **)&v448[1] = *MonitorMenuRect;
      goto LABEL_128;
    }
    if ( v6 > 0x5A )
    {
      switch ( v6 )
      {
        case '[':
          return GetKbdLangSwitch(0LL);
        case ']':
          if ( v11 )
          {
            RtlStringCchPrintfW(v467, 40LL, L"%d", a2);
            updated = FastUpdateWinIni(0LL, 12LL, 613LL, (__int64)v467);
            v13 = updated;
          }
          if ( v13 )
          {
            SetMouseTrails(a2);
          }
          goto LABEL_128;
        case '^':
          if ( *(_DWORD *)(W32GetUserSessionState(v17, 2LL) + 17304) )
          {
            v62 = *(_DWORD *)(W32GetUserSessionState(v272, v271) + 17304) + 1;
          }
          else
          {
            v62 = *(_DWORD *)(W32GetUserSessionState(v272, v271) + 17304);
          }
          goto LABEL_166;
      }
      if ( v6 != 95 )
      {
        if ( v6 == 96 )
        {
          if ( v11 )
          {
            updated = UpdateWinIniInt(0LL, 0xCu, 7u, a2 != 0);
            v13 = updated;
          }
          if ( v13 )
          {
            v270 = *(_QWORD *)(W32GetUserSessionState(v17, v24) + 21040);
            if ( a2 )
            {
              *(_DWORD *)(v270 + 7004) |= 2u;
            }
            else
            {
              *(_DWORD *)(v270 + 7004) &= ~2u;
            }
          }
          goto LABEL_128;
        }
        if ( v6 != 98 )
        {
          if ( v11 )
          {
            updated = UpdateWinIniInt(0LL, 0xCu, 0x5Bu, a2);
            v13 = updated;
          }
          if ( v13 )
          {
            *(_DWORD *)(W32GetUserSessionState(v17, v24) + 17284) = a2;
          }
          goto LABEL_128;
        }
        LODWORD(v36) = *(_DWORD *)(W32GetUserSessionState(v17, 2LL) + 17284);
        goto LABEL_130;
      }
      v263 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v17, 2LL) + 21040) + 7004LL);
    }
    else
    {
      if ( v6 == 90 )
      {
        v265 = **(_QWORD **)&v448[1];
        v266 = PtiCurrent();
        v269 = HKLtoPKL((__int64)v266, v265);
        if ( v269 )
        {
          if ( v13 )
          {
            *(_QWORD *)&rcDst.left = W32GetUserSessionState(v268, v267) + 15280;
            *(_QWORD *)&rcDst.right = v269;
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
              v11 = 0;
              v13 = 0;
            }
            v262 = a2 != 0 ? 2 : 0;
            if ( v11 )
            {
              updated = UpdateWinIniInt(0LL, 4u, 0xC8u, v262);
              v13 = updated;
            }
            if ( v13 )
            {
              GreSetFontEnumeration(v262 | 4, v261);
            }
            goto LABEL_128;
          case 'L':
            if ( (unsigned int)CheckDesktopPolicy(0LL, 198LL) )
            {
              v11 = 0;
              v13 = 0;
            }
            if ( v11 )
            {
              updated = UpdateWinIniInt(0LL, 4u, 0xC6u, a2);
              v13 = updated;
            }
            if ( v13 )
            {
              *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v260, v259) + 21040) + 2168LL) = a2;
            }
            goto LABEL_128;
          case 'M':
            if ( (unsigned int)CheckDesktopPolicy(0LL, 199LL) )
            {
              v11 = 0;
              v13 = 0;
            }
            if ( v11 )
            {
              updated = UpdateWinIniInt(0LL, 4u, 0xC7u, a2);
              v13 = updated;
            }
            if ( v13 )
            {
              *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v258, v257) + 21040) + 2172LL) = a2;
            }
            goto LABEL_128;
          case 'W':
            tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
            v256 = CreateProfileUserName((__int64)&rcDst);
            xxxUpdateSystemCursorsFromRegistry(v256, 2);
            break;
          case 'X':
            tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
            v253 = CreateProfileUserName((__int64)&rcDst);
            xxxUpdateSystemIconsFromRegistry(v253, v254);
            break;
          case 'Y':
            if ( *(_QWORD *)(W32GetUserSessionState(v17, 2LL) + 15280) )
            {
              **(_QWORD **)&v448[1] = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v251, v250) + 15280) + 40LL);
              goto LABEL_128;
            }
            v252 = 21;
            goto LABEL_955;
          default:
            goto LABEL_811;
        }
LABEL_539:
        Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
          (__int64)&rcDst,
          v255);
        goto LABEL_128;
      }
      v263 = *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v17, 2LL) + 96) + 20348LL);
    }
    v264 = v263 >> 1;
    goto LABEL_561;
  }
  if ( v6 == 43 )
  {
    v148 = *(_DWORD **)&v448[1];
    **(_DWORD **)&v448[1] = 20;
    v149 = *(_QWORD *)(W32GetUserSessionState(v17, 2LL) + 21040);
    v148[1] = *(_DWORD *)(v149 + 2124) - 6;
    v151 = *(_QWORD *)(W32GetUserSessionState(v149, v150) + 21040);
    v154 = (unsigned int)(*(_DWORD *)(v151 + 2084)
                        - *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v153, v152) + 21040) + 2124LL));
    v148[2] = v154;
    v156 = *(_QWORD *)(W32GetUserSessionState(v154, v155) + 21040);
    v159 = (unsigned int)(*(_DWORD *)(v156 + 2088)
                        - *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v158, v157) + 21040) + 2128LL));
    v148[3] = v159;
    v148[4] = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v159, v160) + 21040) + 2120LL);
    goto LABEL_128;
  }
  if ( v6 > 0x18 )
  {
    if ( v6 <= 0x21 )
    {
      switch ( v6 )
      {
        case 0x21u:
          if ( v11 )
          {
            updated = UpdateWinIniInt(0LL, 0xCu, 5u, a2);
            v13 = updated;
          }
          if ( v13 )
          {
            _SwapMouseButton(a2 != 0);
          }
          goto LABEL_128;
        case 0x19u:
          v61 = *(_DWORD *)(W32GetUserSessionState(v17, 2LL) + 68144) >> 21;
          goto LABEL_165;
        case 0x1Au:
          if ( v11 )
          {
            updated = SetWindowMetricInt(0LL, 66LL, a2 != 0);
            v13 = updated;
          }
          if ( v13 )
          {
            v140 = W32GetUserSessionState(v17, v24);
            if ( a2 )
            {
              *(_DWORD *)(v140 + 68144) |= 0x200000u;
            }
            else
            {
              *(_DWORD *)(v140 + 68144) &= ~0x200000u;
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
              if ( v11 )
              {
                updated = UpdateWinIniInt(0LL, 0xCu, 0x61u, a2);
                v13 = updated;
              }
              if ( v13 )
              {
                *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v17, v24) + 21040) + 2040LL) = a2;
              }
              break;
            case 0x1Eu:
              if ( v11 )
              {
                updated = UpdateWinIniInt(0LL, 0xCu, 0x62u, a2);
                v13 = updated;
              }
              if ( v13 )
              {
                *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v17, v24) + 21040) + 2044LL) = a2;
              }
              break;
            case 0x1Fu:
              v139 = GetDpiMetricsForCurrentThread();
              GreExtGetObjectW(*((Gre::Base **)v139 + 9), 92, *(__int64 *)&v448[1]);
              break;
            default:
              if ( v11 )
              {
                updated = UpdateWinIniInt(0LL, 0xCu, 6u, a2);
                v13 = updated;
              }
              if ( v13 )
              {
                SetDoubleClickTime(a2);
              }
              break;
          }
          goto LABEL_128;
        }
        goto LABEL_937;
      }
      v119 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v17, 2LL) + 21040) + 2056LL);
LABEL_284:
      **(_DWORD **)&v448[1] = v119;
      goto LABEL_128;
    }
    if ( v6 != 34 )
    {
      switch ( v6 )
      {
        case '#':
          **(_DWORD **)&v448[1] = 1;
          goto LABEL_137;
        case '$':
          goto LABEL_137;
        case '%':
          if ( (unsigned int)CheckDesktopPolicy(0LL, 107LL) )
          {
            v11 = 0;
            v13 = 0;
          }
          if ( v11 )
          {
            updated = UpdateWinIniInt(0LL, 4u, 0x6Bu, a2 == 1);
            v13 = updated;
          }
          if ( v13 )
          {
            v143 = W32GetUserSessionState(v142, v141);
            if ( a2 == 1 )
            {
              *(_DWORD *)(v143 + 68144) |= 0x100000u;
            }
            else
            {
              *(_DWORD *)(v143 + 68144) &= ~0x100000u;
            }
          }
          goto LABEL_137;
        case '&':
          v61 = *(_DWORD *)(W32GetUserSessionState(v17, 2LL) + 68144) >> 20;
          goto LABEL_165;
        case ')':
          if ( *(_QWORD *)&v448[1] )
          {
            GetWindowNCMetrics(*(_DWORD **)&v448[1]);
            goto LABEL_128;
          }
          return 0LL;
      }
LABEL_344:
      v19 = (unsigned int)xxxSetSPIMetrics(0LL, v6, *(struct tagMINIMIZEDMETRICS **)&v448[1], v11, &v449) == 0;
      updated = v449;
      if ( v19 )
      {
        v13 = 0;
      }
      else if ( v11 )
      {
        v13 = v449;
      }
      RtlLoadStringOrError(135LL, (__int64)v468, 40LL, 0LL);
      goto LABEL_128;
    }
    if ( *(_QWORD *)&v448[1] )
    {
      v144 = a2 == 92;
    }
    else
    {
      v144 = a2 == 0;
    }
    if ( !v144 )
    {
      return 0LL;
    }
    tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
    v145 = (struct _UNICODE_STRING *)CreateProfileUserName((__int64)&rcDst);
    v146 = xxxSetSPIMetrics(v145, 34LL, *(struct tagMINIMIZEDMETRICS **)&v448[1], v11, &v449);
    Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
      (__int64)&rcDst,
      v147);
    if ( v146 )
    {
      if ( v456 )
      {
        v13 = v449;
      }
      v90 = v449;
      goto LABEL_369;
    }
    v13 = 0;
    goto LABEL_365;
  }
  if ( v6 == 24 )
  {
    if ( (*(_QWORD *)&v448[1] & 0xFFFFFFFFFFFF0000uLL) == 0 )
    {
      if ( a2 )
      {
        if ( (W32GetCurrentThreadDpiAwarenessContext(v17) & 0xF) != 0 )
        {
          v126 = PsGetCurrentProcessWin32Process(v121);
          if ( v126 )
          {
            v128 = -*(_QWORD *)v126;
            v127 = -(__int64)(*(_QWORD *)v126 != 0LL);
            v126 &= v127;
          }
          v129 = *(unsigned __int16 *)(v126 + 272);
          v130 = W32GetUserSessionState(v128, v127);
          v125 = EngMulDiv(a2, *(unsigned __int16 *)(*(_QWORD *)(v130 + 21040) + 6998LL), v129);
          v132 = PsGetCurrentProcessWin32Process(v131);
          if ( v132 )
          {
            v132 &= -(__int64)(*(_QWORD *)v132 != 0LL);
          }
          a2 = EngMulDiv(v125, 96, *(unsigned __int16 *)(v132 + 272));
          v11 = v456;
        }
        else
        {
          v122 = W32GetUserSessionState(v121, v120);
          v125 = EngMulDiv(a2, *(unsigned __int16 *)(*(_QWORD *)(v122 + 21040) + 6998LL), 96);
        }
        v134 = *(_QWORD *)(W32GetUserSessionState(v124, v123) + 21040);
        if ( v125 <= *(_DWORD *)(v134 + 2308) )
        {
          v134 = *(_QWORD *)(W32GetUserSessionState(v134, v133) + 21040);
          v125 = *(_DWORD *)(v134 + 2308);
        }
        v136 = *(_QWORD *)(W32GetUserSessionState(v134, v133) + 21040);
        if ( a2 <= *(_DWORD *)(v136 + 2428) )
        {
          a2 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v136, v135) + 21040) + 2428LL);
        }
        if ( v11 )
        {
          updated = SetWindowMetricInt(0LL, 65LL, v125);
          v13 = updated;
        }
        if ( v13 )
        {
          SetDpiDepSysMet(19LL, v125);
          *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v138, v137) + 21040) + 2480LL) = a2;
        }
      }
      goto LABEL_128;
    }
    v63 = GetDpiForSystem();
    v64 = 19;
LABEL_169:
    UserHandedness = GetDpiDependentMetric(v64, v63);
    goto LABEL_170;
  }
  v26 = 13LL;
  if ( v6 > 0xD )
  {
    if ( v6 == 14 )
    {
      v117 = W32GetUserSessionState(13LL, 2LL);
      v118 = -*(_DWORD *)(v117 + 63944);
      if ( *(int *)(v117 + 63944) > 0 )
      {
        v118 = *(_DWORD *)(v117 + 63944);
      }
      v119 = v118 / 1000;
      goto LABEL_284;
    }
    if ( v6 != 15 )
    {
      if ( v6 == 16 )
      {
        LODWORD(v36) = *(_DWORD *)(W32GetUserSessionState(13LL, 2LL) + 63944) > 0;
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
              LODWORD(v36) = (*(int *)(W32GetUserSessionState(13LL, 2LL) + 13884) >> 5) & 3;
              goto LABEL_130;
            }
            if ( v6 == 23 )
            {
              if ( v11 )
              {
                updated = UpdateWinIniInt(0LL, 0xDu, 0x6Au, a2);
                v13 = updated;
              }
              if ( !v13 )
              {
                goto LABEL_128;
              }
              v30 = (32 * a2) | *(_DWORD *)(W32GetUserSessionState(v26, v24) + 13884) & 0xFFFFFF9F;
LABEL_127:
              *(_DWORD *)(W32GetUserSessionState(v29, v28) + 13884) = v30;
              v33 = W32GetUserSessionState(v32, v31);
              SetKeyboardRate(*(unsigned int *)(v33 + 13884), v34);
LABEL_128:
              v35 = v12;
LABEL_948:
              v90 = updated;
              goto LABEL_949;
            }
            goto LABEL_811;
          }
          if ( a2 != -1 || !*(_QWORD *)&v448[1] )
          {
            tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
            v85 = CreateProfileUserName((__int64)&rcDst);
            if ( (unsigned int)CheckDesktopPolicy(v85, 2LL) )
            {
              v11 = 0;
              v13 = 0;
            }
            if ( v11 && *(_QWORD *)&v448[1] )
            {
              LODWORD(v446) = 0;
              LODWORD(v444) = 260;
              FastGetProfileStringFromIDW(v85, 4LL, 2LL, (__int64)&pszFormat, (__int64)v469, v444, v446);
              updated = FastUpdateWinIni(v85, 4LL, 2LL, *(__int64 *)&v448[1]);
              v13 = updated;
            }
            if ( v13 )
            {
              if ( !(unsigned int)SetDesktopPattern(v85, *(const wchar_t **)&v448[1]) )
              {
                if ( v11 && *(_QWORD *)&v448[1] )
                {
                  FastUpdateWinIni(v85, 4LL, 2LL, (__int64)v469);
                }
                Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
                  (__int64)&rcDst,
                  v86);
                return 0LL;
              }
              xxxSendNotifyMessage((struct tagWND *)0xFFFFFFFFFFFFFFFFLL, 0x15u, 0LL, 0LL, 1);
              if ( *((_QWORD *)PtiCurrent() + 61) )
              {
                v87 = *(struct tagWND **)(*(_QWORD *)(*((_QWORD *)PtiCurrent() + 61) + 8LL) + 24LL);
              }
              else
              {
                v87 = 0LL;
              }
              xxxInternalInvalidate(v87, (HRGN)1, 0x10485u);
            }
            goto LABEL_142;
          }
          goto LABEL_954;
        }
        tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
        v88 = (struct _UNICODE_STRING *)CreateProfileUserName((__int64)&rcDst);
        if ( (unsigned int)CheckDesktopPolicy((__int64)v88, 67LL) )
        {
          v11 = 0;
          v13 = 0;
        }
        if ( v11 )
        {
          if ( a2 == -1 )
          {
            v13 = 1;
          }
          else
          {
            LODWORD(v446) = 8;
            LODWORD(v444) = 260;
            FastGetProfileStringFromIDW((__int64)v88, 4LL, 67LL, (__int64)&pszFormat, (__int64)v469, v444, v446);
            updated = FastUpdateWinIni((__int64)v88, 4LL, 67LL, *(__int64 *)&v448[1]);
            v13 = updated;
          }
        }
        if ( v13 && !(unsigned int)xxxSetDeskWallpaper(v88, *(__int64 *)&v448[1]) )
        {
          if ( !v11 )
          {
            v90 = 0;
            v13 = 0;
            goto LABEL_229;
          }
          if ( a2 != -1 )
          {
            FastUpdateWinIni((__int64)v88, 4LL, 67LL, (__int64)v469);
            updated = 0;
            v13 = 0;
          }
        }
        v90 = updated;
LABEL_229:
        Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
          (__int64)&rcDst,
          v89);
LABEL_230:
        v35 = v12;
LABEL_949:
        v239 = v448[0];
        goto LABEL_950;
      }
      if ( a2 - 2 > 0xFFFFFFFC )
      {
        if ( !*(_DWORD *)(W32GetUserSessionState(13LL, 2LL) + 63832) || v452 )
        {
          v93 = W32GetUserSessionState(v92, v91);
          v96 = W32GetUserSessionState(v95, v94);
          *(_DWORD *)(v96 + 67228) = a2 == -1;
          if ( *(_DWORD *)(W32GetUserGdiSessionState(v97) + 36) )
          {
            return 0LL;
          }
          if ( (unsigned int)CheckDesktopPolicy(0LL, 100LL) )
          {
            v11 = 0;
            v13 = 0;
          }
          if ( v11 )
          {
            updated = UpdateWinIniInt(0LL, 4u, 0x64u, a2);
            v13 = updated;
          }
          if ( v13 )
          {
            if ( !*(_DWORD *)(W32GetUserSessionState(v99, v98) + 20240) )
            {
              v102 = W32GetUserSessionState(v101, v100);
              CInputGlobals::UpdateLastInputTime(
                *(_QWORD *)(v102 + 3048),
                (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
               * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
                7LL,
                *(_QWORD *)(v102 + 3048));
            }
            v103 = *(_DWORD *)(v93 + 63944);
            if ( v103 >= 0 )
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
            *(_DWORD *)(v93 + 63944) = -v103;
          }
LABEL_137:
          v35 = v12;
          goto LABEL_948;
        }
LABEL_802:
        v252 = 329;
LABEL_955:
        UserSetLastError(v252);
      }
      return 0LL;
    }
    UserSessionState = (CMonitorTopology *)(W32GetUserSessionState(13LL, 2LL) + 63944);
    if ( *(_DWORD *)(W32GetUserGdiSessionState(v104) + 36) )
    {
      return 0LL;
    }
    if ( *(_DWORD *)(W32GetUserSessionState(v106, v105) + 63832) && !v452 )
    {
      goto LABEL_802;
    }
    v107 = 1000 * a2;
    v108 = 1000 * GetEasTimeout();
    v454 = v108;
    v109 = UserSessionState;
    if ( v108 && ((v458 = 1, *(int *)UserSessionState > 0) && v108 < v107 || (v456 = v11, v107 <= 0)) )
    {
      UserSetLastError(1260);
      v110 = 0;
      v13 = 0;
    }
    else
    {
      v110 = v456;
    }
    if ( (unsigned int)CheckDesktopPolicy(0LL, 99LL) )
    {
      if ( v458 )
      {
        v452 = 0;
        LODWORD(v444) = 2;
        if ( !(unsigned int)FastGetProfileIntFromID(0LL, 4LL, 99LL, 0LL, (__int64)&v452, v444) )
        {
          goto LABEL_272;
        }
        v113 = 1000 * v452;
        v452 = v113;
        if ( !v113 || v113 >= v454 || *(int *)v109 <= 0 || v113 >= v107 )
        {
          goto LABEL_272;
        }
        UserSetLastError(1260);
      }
      v13 = 0;
      v110 = 0;
    }
LABEL_272:
    if ( v110 )
    {
      updated = UpdateWinIniInt(0LL, 4u, 0x63u, v107 / 0x3E8u);
      v13 = updated;
    }
    if ( v13 )
    {
      if ( !*(_DWORD *)(W32GetUserSessionState(v112, v111) + 20240) )
      {
        v116 = W32GetUserSessionState(v115, v114);
        CInputGlobals::UpdateLastInputTime(
          *(_QWORD *)(v116 + 3048),
          (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
         * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
          7LL,
          *(_QWORD *)(v116 + 3048));
      }
      if ( *(int *)v109 < 0 && !v458 )
      {
        v107 = -v107;
      }
      *(_DWORD *)v109 = v107;
    }
    goto LABEL_137;
  }
  switch ( v6 )
  {
    case 0xDu:
      if ( (*(_QWORD *)&v448[1] & 0xFFFFFFFFFFFF0000uLL) == 0 )
      {
        if ( a2 )
        {
          if ( (W32GetCurrentThreadDpiAwarenessContext(13LL) & 0xF) != 0 )
          {
            v72 = PsGetCurrentProcessWin32Process(v67);
            if ( v72 )
            {
              v74 = -*(_QWORD *)v72;
              v73 = -(__int64)(*(_QWORD *)v72 != 0LL);
              v72 &= v73;
            }
            v75 = *(unsigned __int16 *)(v72 + 272);
            v76 = W32GetUserSessionState(v74, v73);
            v71 = EngMulDiv(a2, *(unsigned __int16 *)(*(_QWORD *)(v76 + 21040) + 6998LL), v75);
            v78 = PsGetCurrentProcessWin32Process(v77);
            if ( v78 )
            {
              v78 &= -(__int64)(*(_QWORD *)v78 != 0LL);
            }
            a2 = EngMulDiv(v71, 96, *(unsigned __int16 *)(v78 + 272));
            v11 = v456;
          }
          else
          {
            v68 = W32GetUserSessionState(v67, v66);
            v71 = EngMulDiv(a2, *(unsigned __int16 *)(*(_QWORD *)(v68 + 21040) + 6998LL), 96);
          }
          v80 = *(_QWORD *)(W32GetUserSessionState(v70, v69) + 21040);
          if ( v71 <= *(_DWORD *)(v80 + 2304) )
          {
            v80 = *(_QWORD *)(W32GetUserSessionState(v80, v79) + 21040);
            v71 = *(_DWORD *)(v80 + 2304);
          }
          v82 = *(_QWORD *)(W32GetUserSessionState(v80, v79) + 21040);
          if ( a2 <= *(_DWORD *)(v82 + 2424) )
          {
            a2 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v82, v81) + 21040) + 2424LL);
          }
          if ( v11 )
          {
            updated = SetWindowMetricInt(0LL, 64LL, v71);
            v13 = updated;
          }
          if ( v13 )
          {
            SetDpiDepSysMet(18LL, v71);
            *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v84, v83) + 21040) + 2476LL) = a2;
          }
        }
        goto LABEL_128;
      }
      v63 = GetDpiForSystem();
      v64 = 18;
      goto LABEL_169;
    case 1u:
      v61 = *(_DWORD *)(W32GetUserSessionState(13LL, 2LL) + 68144) >> 19;
LABEL_165:
      v62 = v61 & 1;
LABEL_166:
      **(_DWORD **)&v448[1] = v62;
      goto LABEL_137;
    case 2u:
      if ( v11 )
      {
        RtlLoadStringOrError(105 - (unsigned int)(a2 != 0), (__int64)v467, 10LL, 0LL);
        updated = FastUpdateWinIni(0LL, 11LL, 9LL, (__int64)v467);
        v13 = updated;
      }
      if ( v13 )
      {
        v60 = W32GetUserSessionState(v26, v24);
        if ( a2 )
        {
          *(_DWORD *)(v60 + 68144) |= 0x80000u;
        }
        else
        {
          *(_DWORD *)(v60 + 68144) &= ~0x80000u;
        }
      }
      goto LABEL_128;
    case 3u:
      v58 = *(unsigned int *)(W32GetUserSessionState(13LL, 2LL) + 17296);
      **(_DWORD **)&v448[1] = v58;
      *(_DWORD *)(*(_QWORD *)&v448[1] + 4LL) = *(_DWORD *)(W32GetUserSessionState(v58, v59) + 17300);
      *(_DWORD *)(*(_QWORD *)&v448[1] + 8LL) = (unsigned __int8)MouseAccelerationEnabled();
      goto LABEL_128;
    case 4u:
      if ( !v11 )
      {
        goto LABEL_155;
      }
      tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
      v46 = CreateProfileUserName((__int64)&rcDst);
      v458 = UpdateWinIniInt(v46, 0xCu, 0xAu, (unsigned int)**(_DWORD **)&v448[1]);
      v454 = UpdateWinIniInt(v46, 0xCu, 0xBu, *(unsigned int *)(*(_QWORD *)&v448[1] + 4LL));
      v47 = UpdateWinIniInt(v46, 0xCu, 0xCu, *(unsigned int *)(*(_QWORD *)&v448[1] + 8LL));
      v452 = v47;
      v49 = v458;
      if ( v458 )
      {
        if ( v454 && v47 )
        {
          v10 = 1;
          updated = 1;
LABEL_154:
          v13 = v10;
          Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
            (__int64)&rcDst,
            v48);
LABEL_155:
          if ( v13 )
          {
            v53 = **(_DWORD **)&v448[1];
            *(_DWORD *)(W32GetUserSessionState(v26, v24) + 17296) = v53;
            v54 = *(_DWORD *)(*(_QWORD *)&v448[1] + 4LL);
            *(_DWORD *)(W32GetUserSessionState(v56, v55) + 17300) = v54;
            LOBYTE(v57) = *(_DWORD *)(*(_QWORD *)&v448[1] + 8LL) != 0;
            EnableMouseAcceleration(v57);
          }
          goto LABEL_128;
        }
        v50 = W32GetUserSessionState(v458, v48);
        UpdateWinIniInt(v46, 0xCu, 0xAu, *(unsigned int *)(v50 + 17296));
      }
      if ( v454 )
      {
        v51 = W32GetUserSessionState(v49, v48);
        UpdateWinIniInt(v46, 0xCu, 0xBu, *(unsigned int *)(v51 + 17300));
      }
      if ( v452 )
      {
        v52 = MouseAccelerationEnabled();
        UpdateWinIniInt(v46, 0xCu, 0xCu, v52);
      }
      goto LABEL_154;
    case 5u:
      LODWORD(v36) = *(_DWORD *)(GetDpiServerInfoForCurrentThread() + 4);
      goto LABEL_130;
    case 6u:
      v37 = 1;
      if ( (int)a2 > 1 )
      {
        v37 = a2;
      }
      if ( v37 >= 0x32 )
      {
        v37 = 50;
      }
      if ( v37 == (__int64)*(int *)(GetDpiServerInfoForCurrentThread() + 4) )
      {
LABEL_136:
        v13 = 1;
        goto LABEL_137;
      }
      tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
      v38 = (struct _UNICODE_STRING *)CreateProfileUserName((__int64)&rcDst);
      v40 = v38;
      if ( v11 )
      {
        updated = SetWindowMetricInt(v38, 136LL, v37);
        v13 = updated;
      }
      if ( v13 )
      {
        xxxSetAndDrawNCMetrics(v40, v37, 0LL);
        v42 = *(_DWORD *)(GetDpiServerInfoForCurrentProcess(v41) + 4);
        v45 = W32GetUserSessionState(v44, v43);
        bSetDevDragWidth(*(_QWORD *)(*(_QWORD *)(v45 + 58104) + 40LL), v42 + 3);
      }
LABEL_142:
      Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
        (__int64)&rcDst,
        v39);
      goto LABEL_137;
    case 0xAu:
      LODWORD(v36) = *(_DWORD *)(W32GetUserSessionState(13LL, 2LL) + 13884) & 0x1F;
      goto LABEL_130;
    case 0xBu:
      v27 = 31;
      if ( a2 <= 0x1F )
      {
        v27 = a2;
      }
      if ( v11 )
      {
        updated = UpdateWinIniInt(0LL, 0xDu, 0xDu, v27);
        v13 = updated;
      }
      if ( !v13 )
      {
        goto LABEL_128;
      }
      v30 = v27 | *(_DWORD *)(W32GetUserSessionState(v26, v24) + 13884) & 0xFFFFFFE0;
      goto LABEL_127;
  }
LABEL_811:
  if ( v6 < 0xB6 )
  {
    v252 = 1439;
    goto LABEL_955;
  }
  LODWORD(v457) = v6 & 0x3000;
  if ( (v6 & 1) == 0 )
  {
    if ( (v6 & 0x3000) != 0x1000 )
    {
      v369 = *(unsigned int *)UPDWORDPointer(v6);
      **(_DWORD **)&v448[1] = v369;
      if ( v6 != 8204 || (_DWORD)v369 )
      {
        goto LABEL_128;
      }
      v119 = *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v369, v368) + 96) + 13448LL);
      goto LABEL_284;
    }
    v36 = 0LL;
    v341 = 0;
    if ( v6 >= 0x103E )
    {
LABEL_841:
      if ( !v341 )
      {
        if ( v6 == 4158 && IsRemoteConnection(v36, v24) && !(unsigned int)IsWDAGContainer(v346, v345) )
        {
          v349 = *(_DWORD *)(W32GetUserSessionState(v348, v347) + 68148) & 0x2000;
          v352 = v349 | *(_DWORD *)(W32GetUserSessionState(v351, v350) + 68148) & 2;
          v355 = v352 | *(_DWORD *)(W32GetUserSessionState(v354, v353) + 68148) & 0x200;
          v358 = v355 | *(_DWORD *)(W32GetUserSessionState(v357, v356) + 68148) & 0x800;
          v361 = v358 | *(_DWORD *)(W32GetUserSessionState(v360, v359) + 68148) & 0x1000;
          v364 = v361 | *(_DWORD *)(W32GetUserSessionState(v363, v362) + 68148) & 4;
          v119 = (v364 | *(_DWORD *)(W32GetUserSessionState(v366, v365) + 68148) & 8) != 0;
        }
        else
        {
          v367 = *(_DWORD *)(*(_QWORD *)&rcSrc2.left + 4 * ((unsigned __int64)(v6 - 4096) >> 6) + 68148);
          v119 = _bittest(&v367, (unsigned __int8)(((v6 - 4096) >> 1) - 32 * ((v6 - 4096) >> 6)));
        }
        goto LABEL_284;
      }
LABEL_130:
      **(_DWORD **)&v448[1] = v36;
      goto LABEL_128;
    }
    if ( *(int *)(W32GetUserSessionState(0LL, 2LL) + 68148) >= 0 )
    {
      if ( v6 != 4096 )
      {
        if ( v6 == 4106 )
        {
          v36 = 1LL;
LABEL_824:
          v341 = 1;
          goto LABEL_841;
        }
        if ( v6 != 4108 && v6 != 4124 )
        {
          v36 = 0LL;
          if ( v6 == 4126 )
          {
            goto LABEL_841;
          }
          goto LABEL_824;
        }
      }
      goto LABEL_840;
    }
    v342 = v6 - 4104;
    if ( v6 == 4104 )
    {
      goto LABEL_959;
    }
    if ( v6 == 4106 )
    {
      v344 = W32GetUserSessionState(v6 - 4106, v24);
      v36 = (*(_DWORD *)(v344 + 68144) >> 17) & 1;
      v341 = (*(_DWORD *)(v344 + 68144) >> 17) & 1;
      goto LABEL_841;
    }
    v342 = v6 - 4114;
    if ( v6 == 4114
      || (v342 = v6 - 4116, v6 == 4116)
      || (v342 = v6 - 4120, v6 == 4120)
      || (v342 = v6 - 4122, v6 == 4122) )
    {
LABEL_959:
      if ( *(_DWORD *)(W32GetUserSessionState(v342, v24) + 44400) )
      {
        v341 = 1;
      }
    }
    else
    {
      if ( v6 != 4132
        || !*(_DWORD *)(W32GetUserSessionState(v342, v24) + 44400)
        && !*(_DWORD *)(W32GetUserSessionState(v343, v24) + 64536) )
      {
LABEL_840:
        v36 = 0LL;
        goto LABEL_841;
      }
      v341 = 1;
    }
    v36 = 0LL;
    goto LABEL_841;
  }
  tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
  v370 = CreateProfileUserName((__int64)&rcDst);
  v461 = v370;
  if ( (_DWORD)v457 != 4096 )
  {
    if ( *(_DWORD *)(UPDWORDPointer(v6) + 4) == 4 )
    {
      v409 = UPDWORDPointer(v6);
      if ( (unsigned int)CheckDesktopPolicy(v461, *(_QWORD *)(v409 + 8)) )
      {
        v11 = 0;
        v13 = 0;
      }
    }
    v35 = v12;
    v239 = v448[0];
    if ( v11 )
    {
      if ( v448[0] == 8235 || v448[0] == 8239 )
      {
        v35 = 0;
        if ( !DesktopRecalcSettings::ValidateDesktopRecalcSetting((DesktopRecalcSettings *)v448[0], v448[1]) )
        {
          v13 = 0;
          v11 = 0;
        }
      }
      if ( v11 )
      {
        v410 = *(_QWORD *)(UPDWORDPointer(v448[0]) + 8);
        v411 = UPDWORDPointer(v448[0]);
        LODWORD(v444) = 4;
        updated = FastWriteProfileValue(v461, *(unsigned int *)(v411 + 4), v410, 4LL, (__int64)&v448[1], v444);
        v13 = updated;
      }
    }
    UPDWORDPointer(v448[0]);
    if ( v13 )
    {
      v412 = v448[1];
      *(_DWORD *)UPDWORDPointer(v448[0]) = v412;
      if ( v448[0] > 0x2011u )
      {
        switch ( v448[0] )
        {
          case 0x2013:
            v435 = (unsigned int *)UPDWORDPointer(8211LL);
            GreSetLCDOrientation(*v435, v436);
            break;
          case 0x201D:
            TraceLoggingMouseWheelRoutingModeChange();
            break;
          case 0x201F:
            TraceLoggingSPISetPenVisualizationEvent();
            break;
          case 0x2029:
            v434 = W32GetUserSessionState(v413, v371);
            CCursorSizes::zzzRefreshSizes(*(CCursorSizes **)(v434 + 37520));
            break;
        }
      }
      else
      {
        switch ( v448[0] )
        {
          case 0x2011:
            if ( *(_DWORD *)UPDWORDPointer(v448[0]) )
            {
              v431 = *(_DWORD *)UPDWORDPointer(8209LL);
              *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v433, v432) + 21040) + 2232LL) = v431;
            }
            break;
          case 0x2001:
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
              || (v425 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v425 = 0;
            }
            v450 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v425 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v426 = *(_DWORD *)UPDWORDPointer(v448[0]);
              v427 = *((_DWORD *)v462 + 14);
              v430 = W32GetUserSessionState(v429, v428);
              WPP_RECORDER_AND_TRACE_SF_DD(
                WPP_GLOBAL_Control->Logger,
                v425,
                v450,
                *(void **)(v430 + 70528),
                4u,
                2u,
                0xDu,
                &WPP_cb7838cb3f3f3f70444333c1ad28669a_Traceguids,
                v427,
                v426);
            }
            break;
          case 0x2007:
            v422 = *(_DWORD *)UPDWORDPointer(8199LL);
            *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v424, v423) + 21040) + 7008LL) = v422;
            break;
          case 0x200B:
            v420 = (_DWORD *)UPDWORDPointer(8203LL);
            GreSetFontEnumeration(8 * (*v420 & 2 | 4u), v421);
            break;
          case 0x200D:
            v417 = *(_DWORD *)UPDWORDPointer(8205LL);
            *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v419, v418) + 96) + 13448LL) = v417;
            break;
          default:
            if ( v448[0] == 8207 && *(_DWORD *)UPDWORDPointer(8207LL) )
            {
              v414 = *(_DWORD *)UPDWORDPointer(v448[0]);
              *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v416, v415) + 21040) + 2228LL) = v414;
            }
            break;
        }
      }
    }
    goto LABEL_933;
  }
  v372 = *(_QWORD *)&rcSrc2.left;
  if ( *(_DWORD *)(*(_QWORD *)&rcSrc2.left + 68164LL) == 4 )
  {
    v19 = (unsigned int)CheckDesktopPolicy(v370, *(_QWORD *)(*(_QWORD *)&rcSrc2.left + 68168LL)) == 0;
    v370 = v461;
    if ( !v19 )
    {
      v11 = 0;
      v13 = 0;
    }
  }
  if ( v11 )
  {
    LODWORD(v446) = 0;
    LODWORD(v444) = 8;
    ProfileValue = FastGetProfileValue(
                     v370,
                     *(unsigned int *)(*(_QWORD *)&rcSrc2.left + 68164LL),
                     *(_QWORD *)(*(_QWORD *)&rcSrc2.left + 68168LL),
                     0LL,
                     (__int64)&UserSessionState,
                     v444,
                     v446);
    memmove((char *)&UserSessionState + ProfileValue, (const void *)(ProfileValue + v372 + 68148), 8LL - ProfileValue);
    v374 = (unsigned __int64)(v6 - 4096) >> 6;
    v375 = 1 << (((v6 - 4096) >> 1) - 32 * ((v6 - 4096) >> 6));
    v376 = *((_DWORD *)&UserSessionState + v374);
    if ( *(_QWORD *)&v448[1] )
    {
      v377 = v376 | v375;
    }
    else
    {
      v377 = v376 & ~v375;
    }
    *((_DWORD *)&UserSessionState + v374) = v377;
    LODWORD(v445) = 8;
    updated = FastWriteProfileValue(
                v461,
                *(unsigned int *)(v372 + 68164),
                *(_QWORD *)(v372 + 68168),
                3LL,
                (__int64)&UserSessionState,
                v445);
    v13 = updated;
  }
  if ( !v13 )
  {
    goto LABEL_892;
  }
  v371 = (unsigned __int64)(v6 - 4096) >> 6;
  v378 = 1 << (((v6 - 4096) >> 1) - 32 * ((v6 - 4096) >> 6));
  v379 = *(_DWORD *)(v372 + 4 * v371 + 68148);
  if ( *(_QWORD *)&v448[1] )
  {
    v380 = v378 | v379;
  }
  else
  {
    v380 = ~v378 & v379;
  }
  *(_DWORD *)(v372 + 4 * v371 + 68148) = v380;
  if ( v6 > 0x1025 )
  {
    if ( v6 != 4159 )
    {
      if ( v6 == 4175 || v6 == 4177 )
      {
        xxxWindowEvent(0x80000007, 0LL, v6, *(_QWORD *)&v448[1] != 0LL, 0);
      }
      else
      {
        v400 = v6 - 4179;
        if ( v6 == 4179 )
        {
          NotifyISMPenButtonYieldSettingChange(v400, v371);
        }
        else if ( v6 == 4181 )
        {
          *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v400, v371) + 96) + 24304LL) = *(_QWORD *)&v448[1] != 0LL;
        }
      }
      goto LABEL_892;
    }
    v401 = *(_QWORD *)(W32GetUserSessionState(v6 - 4159, v371) + 21040);
    v402 = *(_DWORD *)(v401 + 7004);
    v404 = (*(_DWORD *)(W32GetUserSessionState(v401, v403) + 68148) ^ v402) & 0x80000000;
    v407 = W32GetUserSessionState(v406, v405);
    *(_DWORD *)(*(_QWORD *)(v407 + 21040) + 7004LL) ^= v404;
    SetPointer(1LL);
    goto LABEL_887;
  }
  if ( v6 == 4133 )
  {
    v399 = (void *)ReferenceDwmApiPort(v380, v371);
    DwmAsyncNotifyWindowShadowChange(v399);
    goto LABEL_892;
  }
  v381 = v6 - 4101;
  if ( !v381 )
  {
    v395 = *(_QWORD *)(W32GetUserSessionState(v380, v371) + 21040);
    v396 = *(_DWORD *)(v395 + 7004);
    v391 = (*(_DWORD *)(W32GetUserSessionState(v395, v397) + 68148) ^ v396) & 4;
    goto LABEL_876;
  }
  v382 = v381 - 2;
  if ( !v382 )
  {
    v392 = *(_QWORD *)(W32GetUserSessionState(v380, v371) + 21040);
    v393 = *(_DWORD *)(v392 + 7004);
    v391 = (*(_DWORD *)(W32GetUserSessionState(v392, v394) + 68148) ^ v393) & 8;
    goto LABEL_876;
  }
  v383 = v382 - 2;
  if ( !v383 )
  {
LABEL_887:
    CreateBitmapStrip(v380, v371);
LABEL_888:
    if ( *((_QWORD *)PtiCurrent() + 61) )
    {
      v408 = *(struct tagWND **)(*(_QWORD *)(*((_QWORD *)PtiCurrent() + 61) + 8LL) + 24LL);
    }
    else
    {
      v408 = 0LL;
    }
    xxxInternalInvalidate(v408, (HRGN)1, 0x10485u);
    goto LABEL_892;
  }
  v384 = v383 - 2;
  if ( !v384 )
  {
    v386 = *(_QWORD *)(W32GetUserSessionState(v380, v371) + 21040);
    v387 = *(_DWORD *)(v386 + 7004);
    v391 = (*(_DWORD *)(W32GetUserSessionState(v386, v388) + 68148) ^ v387) & 0x20;
LABEL_876:
    v398 = W32GetUserSessionState(v390, v389);
    *(_DWORD *)(*(_QWORD *)(v398 + 21040) + 7004LL) ^= v391;
    goto LABEL_892;
  }
  v385 = v384 - 16;
  if ( v385 )
  {
    if ( v385 == 8 )
    {
      goto LABEL_888;
    }
  }
  else
  {
    SetPointer(1LL);
  }
LABEL_892:
  v35 = v12;
  v239 = v448[0];
LABEL_933:
  Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
    (__int64)&rcDst,
    v371);
  v90 = updated;
LABEL_950:
  if ( v90 )
  {
    if ( v35 )
    {
      EditionxxxBroadcastSPIChange(v239, (ULONG_PTR)v468, 1);
    }
  }
  return v13;
}
