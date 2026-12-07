/*
 * XREFs of xxxSwitchDesktop
 * Callers:
 *     ?DestroyPendingDesktops@@YAXPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 *     NtUserSwitchDesktop
 *     RawInputThread
 *     RemoteDisableScreen
 *     RemoteRedrawScreen
 *     xxxSwitchDesktopWithFade
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@PEAUtagDESKTOP@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?ClassifyDesktop@@YA?AW4tagDSR_DESKTOP_TYPE@@PEBUtagDESKTOP@@@Z
 *     ?FreeEdgyFrameData@Edgy@@YAXPEAUtagEDGY_DATA@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ReportDesktopSwitch@@YAXW4tagDSR_DESKTOP_TYPE@@PEBUtagDESKTOP@@@Z
 *     ?ResetCursorPointerInternal@@YAXXZ
 *     ?ResetPointerDevices@@YAXW4ResetPointerDevicesStrategy@@@Z
 *     ?ResetWindowKeyProcessing@@YAXPEAUtagDESKTOP@@@Z
 *     ?UpdateKeyboardStateOnDesktopSwitch@@YAXW4InputDesktopTransition@@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 *     ?zzzAttachToQueue@tagQ@@QEAAXPEAUtagTHREADINFO@@PEAU1@_N@Z
 *     _lambda_423d27adab4f8ce50d5bc58c7f0a755c_::operator()
 *     bSetDevDragRect
 *     ComposeWindow
 *     DrvOcclusionStateChangeNotify
 *     DwmSyncDesktopSwitch
 *     EraseBitmap
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     Feature_PreserveActiveHklInDesktopSwitching__private_IsEnabledDeviceUsageNoInline
 *     Feature_TSR61092462__private_IsEnabledDeviceUsageNoInline
 *     GreDesktopSwitch
 *     GreLddmProcessDesktopSwitch
 *     IPostQuitMessage
 *     IsWindowUnderActiveLockScreen
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PopAndFreeW32ThreadLock
 *     SetTimerCoalescingTolerance
 *     StopFade
 *     UpdateInUserCritUpdatedPointerRedirectedGlobalsOnDesktopSwitch
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_S
 *     WPP_RECORDER_AND_TRACE_SF_SL
 *     xxxBroadcastDisplaySettingsChange
 *     xxxRefreshDisplayOrientation
 *     xxxSetWindowPos
 *     xxxWindowEvent
 *     zzzDesktopSwitchSideEffects
 *     zzzEnableDwmPointerSupport
 *     zzzSetDesktop
 *     zzzUpdateCursorImage
 */

__int64 __fastcall xxxSwitchDesktop(__int64 a1, __int64 a2, char a3, int a4)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  WPP_TRACE_CONTROL_BLOCK *v18; // rcx
  char v19; // si
  char v20; // bl
  char v21; // r12
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  const char *v26; // r14
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rdx
  WPP_TRACE_CONTROL_BLOCK *v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  char v33; // r14
  char v34; // r15
  const char *v35; // rbx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // rax
  __int64 v41; // rax
  _KTHREAD *CurrentThread; // r14
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // r9
  HANDLE v47; // rbx
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // r9
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // r9
  WPP_TRACE_CONTROL_BLOCK *v56; // rcx
  char v57; // bl
  __int64 v58; // rax
  __int64 v59; // rax
  HANDLE v60; // rbx
  struct tagTHREADINFO *v61; // rax
  __int64 v62; // rdx
  __int64 v63; // r8
  __int64 v64; // r9
  struct tagTHREADINFO *v65; // r14
  _QWORD *v66; // rcx
  __int64 v67; // rdx
  __int64 v68; // r8
  __int64 v69; // r9
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // r8
  __int64 v73; // r9
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // r8
  __int64 v77; // r9
  __int64 v78; // rcx
  __int64 v79; // rcx
  __int64 v80; // rbx
  __int64 v81; // rdx
  __int64 v82; // rcx
  __int64 v83; // r8
  __int64 v84; // r9
  __int64 v85; // rax
  __int64 v86; // rdx
  __int64 v87; // rcx
  __int64 v88; // r8
  __int64 v89; // r9
  __int64 v90; // rdx
  Gre::Base *v91; // rcx
  __int64 v92; // r8
  __int64 v93; // r9
  __int64 v94; // rdx
  __int64 v95; // rcx
  __int64 v96; // r8
  __int64 v97; // r9
  __int64 v98; // rax
  __int64 v99; // rdx
  __int64 v100; // rcx
  __int64 v101; // r8
  __int64 v102; // r9
  __int64 v103; // rax
  int v104; // r12d
  __int64 v105; // rdx
  __int64 v106; // rcx
  __int64 v107; // r8
  __int64 v108; // r9
  __int64 v109; // rax
  struct tagEDGY_DATA *v110; // rdx
  __int64 v111; // r8
  __int64 v112; // r9
  __int64 v113; // rax
  __int64 v114; // rdx
  __int64 v115; // r8
  __int64 v116; // r9
  __int64 v117; // rdx
  __int64 v118; // rcx
  __int64 v119; // r8
  __int64 v120; // r9
  __int64 v121; // rdx
  __int64 v122; // rcx
  __int64 v123; // r8
  __int64 v124; // r9
  __int64 v125; // rax
  __int64 v126; // rdx
  __int64 v127; // rcx
  __int64 v128; // r8
  __int64 v129; // r9
  __int64 v130; // rdx
  __int64 v131; // rcx
  __int64 v132; // r8
  __int64 v133; // r9
  __int64 v134; // rdx
  __int64 v135; // rcx
  __int64 v136; // r8
  __int64 v137; // r9
  __int64 v138; // rax
  __int64 v139; // rdx
  __int64 v140; // rcx
  __int64 v141; // r8
  __int64 v142; // r9
  __int64 v143; // rax
  __int64 v144; // rbx
  __int64 v145; // rdx
  __int64 v146; // rcx
  __int64 v147; // r8
  __int64 v148; // r9
  __int64 v149; // rax
  __int64 v150; // rbx
  __int64 v151; // rdx
  __int64 v152; // rcx
  __int64 v153; // r8
  __int64 v154; // r9
  __int64 v155; // rax
  __int64 v156; // rdx
  __int64 v157; // rcx
  __int64 v158; // r8
  __int64 v159; // r9
  __int64 v160; // rdx
  __int64 v161; // rcx
  __int64 v162; // r8
  __int64 v163; // r9
  __int64 v164; // rax
  __int64 v165; // rax
  __int64 v166; // rdx
  __int64 v167; // rcx
  __int64 v168; // r8
  __int64 v169; // r9
  __int64 **v170; // rax
  __int64 v171; // rbx
  __int64 v172; // rdx
  __int64 v173; // r8
  __int64 v174; // r9
  __int64 v175; // rdx
  __int64 v176; // rcx
  __int64 v177; // r8
  __int64 v178; // r9
  __int64 v179; // r8
  __int64 v180; // r9
  struct tagWND **v181; // rcx
  __int64 v182; // rdx
  __int64 v183; // rax
  __int64 v184; // r9
  __int64 v185; // rdx
  __int64 v186; // r8
  __int64 v187; // r9
  int v188; // r15d
  ULONG_PTR v189; // rbx
  __int64 v190; // rcx
  __int64 v191; // rdx
  __int64 v192; // rcx
  __int64 v193; // r8
  __int64 v194; // r9
  __int64 v195; // rdx
  __int64 v196; // r8
  __int64 v197; // r9
  __int64 v198; // rcx
  __int64 **v199; // rax
  __int64 v200; // rbx
  __int64 v201; // rdx
  __int64 v202; // r8
  __int64 v203; // r9
  void *v204; // rax
  __int64 **v205; // rax
  __int64 v206; // r15
  int v207; // r14d
  _QWORD *v208; // rax
  int v209; // ebx
  __int64 v210; // rax
  __int64 v211; // rcx
  __int64 v212; // rdx
  __int64 v213; // rcx
  __int64 v214; // r8
  __int64 v215; // r9
  struct tagTHREADINFO *v216; // r13
  Gre::Base *v217; // rcx
  __int64 v218; // rdx
  __int64 v219; // r8
  __int64 v220; // r9
  __int64 v221; // rcx
  __int64 v222; // rax
  __int64 v223; // rdx
  __int64 v224; // rcx
  __int64 v225; // r8
  __int64 v226; // r9
  const struct tagWND *i; // rbx
  __int64 v228; // rcx
  __int64 v229; // rdx
  __int64 v230; // r8
  __int64 v231; // r9
  __int64 v232; // rcx
  __int64 v233; // rdx
  __int64 v234; // r8
  __int64 v235; // r9
  __int64 v236; // rdx
  __int64 v237; // rcx
  __int64 v238; // r8
  __int64 v239; // r9
  __int64 v240; // rdx
  __int64 v241; // rcx
  __int64 v242; // r8
  __int64 v243; // r9
  __int64 v244; // rdx
  __int64 v245; // rdx
  __int64 v246; // rcx
  __int64 v247; // r8
  __int64 v248; // r9
  __int64 v249; // rax
  __int64 v250; // rdx
  __int64 v251; // rcx
  __int64 v252; // r8
  __int64 v253; // r9
  __int64 v254; // rdx
  __int64 v255; // rcx
  __int64 v256; // r8
  __int64 v257; // r9
  __int64 v258; // rdx
  __int64 v259; // rcx
  __int64 v260; // r8
  __int64 v261; // r9
  HANDLE v262; // rbx
  int v263; // eax
  __int64 v264; // rdx
  __int64 v265; // rcx
  __int64 v266; // r8
  __int64 v267; // r9
  char v268; // bl
  __int64 v269; // rax
  __int64 v270; // rdx
  POBJECT_TYPE ObjectType; // [rsp+28h] [rbp-89h]
  __int64 AccessMode; // [rsp+30h] [rbp-81h]
  PHANDLE Handle; // [rsp+38h] [rbp-79h]
  __int64 v274; // [rsp+40h] [rbp-71h]
  __int64 v275; // [rsp+48h] [rbp-69h]
  int v276; // [rsp+58h] [rbp-59h]
  ULONG_PTR BugCheckParameter3; // [rsp+68h] [rbp-49h] BYREF
  __int64 v278; // [rsp+70h] [rbp-41h]
  HANDLE v279; // [rsp+78h] [rbp-39h] BYREF
  struct tagTHREADINFO *v280; // [rsp+80h] [rbp-31h]
  ULONG_PTR v281[2]; // [rsp+88h] [rbp-29h] BYREF
  PETHREAD Thread; // [rsp+98h] [rbp-19h]
  _QWORD v283[2]; // [rsp+A0h] [rbp-11h] BYREF
  __int64 v284; // [rsp+B0h] [rbp-1h]
  _QWORD v285[10]; // [rsp+B8h] [rbp+7h] BYREF

  v280 = PtiCurrent();
  v279 = 0LL;
  v276 = 0;
  if ( (unsigned int)Feature_TSR61092462__private_IsEnabledDeviceUsageNoInline() )
  {
    UserSessionState = W32GetUserSessionState(v7, v6, v8, v9);
    v276 = ClassifyDesktop(*(_QWORD *)(UserSessionState + 20312), v11, v12, v13);
  }
  if ( !a2 )
  {
    return 3221225473LL;
  }
  if ( a2 == *(_QWORD *)(W32GetUserSessionState(v7, v6, v8, v9) + 20312) )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(a2 + 48) & 8) != 0 )
  {
    return 3221225485LL;
  }
  if ( !a1 )
  {
    a1 = *(_QWORD *)(a2 + 40);
  }
  LOBYTE(v15) = 4;
  if ( (*(_DWORD *)(a1 + 32) & 4) != 0 )
  {
    return 3221225485LL;
  }
  v281[0] = *(_QWORD *)(a1 + 24);
  v18 = WPP_GLOBAL_Control;
  v19 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
    || (v20 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v20 = 0;
  }
  v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v26 = 0LL;
    if ( ObQueryNameInfo(a2) && ObQueryNameInfo(a2) != -8 )
    {
      if ( ObQueryNameInfo(a2) )
      {
        v27 = ObQueryNameInfo(a2) + 16;
      }
      else
      {
        v27 = 8LL;
      }
      v26 = *(const char **)v27;
    }
    v28 = W32GetUserSessionState(v23, v22, v24, v25);
    WPP_RECORDER_AND_TRACE_SF_SL(
      WPP_GLOBAL_Control->Logger,
      v20,
      v21,
      *(void **)(v28 + 70528),
      (__int64)ObjectType,
      AccessMode,
      (__int64)Handle,
      v274,
      v26);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v18, v15, v16, v17) + 20312) )
  {
    v30 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
      || (v33 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v33 = 0;
    }
    v34 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    v35 = 0LL;
    if ( v33 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      if ( ObQueryNameInfo(a2) && ObQueryNameInfo(a2) != -8 )
      {
        if ( ObQueryNameInfo(a2) )
        {
          v40 = ObQueryNameInfo(a2) + 16;
        }
        else
        {
          v40 = 8LL;
        }
        v35 = *(const char **)v40;
      }
      v41 = W32GetUserSessionState(v37, v36, v38, v39);
      WPP_RECORDER_AND_TRACE_SF_S(
        WPP_GLOBAL_Control->Logger,
        v33,
        v34,
        *(void **)(v41 + 70528),
        4u,
        3u,
        0x1Bu,
        (GUID *)&WPP_83de95121a0239a064d552f3d72a58e7_Traceguids,
        v35);
    }
  }
  CurrentThread = KeGetCurrentThread();
  Thread = CurrentThread;
  if ( a2 != *(_QWORD *)(W32GetUserSessionState(v30, v29, v31, v32) + 64112)
    && !PsIsSystemThread(CurrentThread)
    && a2 != *(_QWORD *)(W32GetUserSessionState(v44, v43, v45, v46) + 64104)
    && (*(_DWORD *)(a1 + 32) & 1) != 0
    && (a3 & 2) == 0 )
  {
    v47 = *(HANDLE *)(W32GetUserSessionState(v44, v43, v45, v46) + 64672);
    if ( PsGetThreadProcessId(CurrentThread) != v47 )
    {
      return 3221225506LL;
    }
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v44, v43, v45, v46) + 63960)
    && (!*(_QWORD *)(W32GetUserSessionState(v49, v48, v50, v51) + 64112)
     || a2 != *(_QWORD *)(W32GetUserSessionState(v53, v52, v54, v55) + 64112)) )
  {
    v56 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v19 = 0;
    }
    v57 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v58 = W32GetUserSessionState(WPP_GLOBAL_Control, v52, v54, v55);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v19,
        v57,
        *(void **)(v58 + 70528),
        4u,
        8u,
        0x1Cu,
        (GUID *)&WPP_83de95121a0239a064d552f3d72a58e7_Traceguids);
    }
    v59 = W32GetUserSessionState(v56, v52, v54, v55);
    LockObjectAssignment(v59 + 20320, a2);
    return 0LL;
  }
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v285, (void *)a2);
  ObOpenObjectByPointer((PVOID)a2, 0x200u, 0LL, 0x1F0003u, (POBJECT_TYPE)ExDesktopObjectType, 0, &v279);
  v60 = v279;
  v61 = PtiCurrent();
  v65 = v280;
  v283[0] = *((_QWORD *)v61 + 47);
  v66 = v283;
  *((_QWORD *)v61 + 47) = v283;
  v284 = (__int64)AllowDesktopDestruction;
  v283[1] = v60;
  if ( *((_QWORD *)v65 + 61) )
  {
    zzzDesktopSwitchSideEffects();
    ResetPointerDevices(1LL, v67, v68, v69);
    W32GetUserSessionState(v71, v70, v72, v73);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v66, v62, v63, v64) + 20312) )
  {
    v78 = *(_QWORD *)(W32GetUserSessionState(v75, v74, v76, v77) + 20312);
    if ( *(_QWORD *)(*(_QWORD *)(v78 + 8) + 24LL) )
    {
      if ( *(_QWORD *)(W32GetUserSessionState(v78, v74, v76, v77) + 20056) )
      {
        v80 = *(_QWORD *)(W32GetUserSessionState(v79, v74, v76, v77) + 20312);
        v85 = W32GetUserSessionState(v82, v81, v83, v84);
        tagUNIQUE_WINDOW_HANDLE::Set(v80 + 88, *(_QWORD *)(*(_QWORD *)(v85 + 20056) + 144LL));
        xxxSetForegroundWindow2(0LL, (PETHREAD *)v65, 0x20u);
      }
    }
  }
  UpdateKeyboardStateOnDesktopSwitch(1LL, v74, v76, v77);
  if ( *(_QWORD *)(W32GetUserSessionState(v87, v86, v88, v89) + 20312)
    && (v91 = **(Gre::Base ***)(*(_QWORD *)(W32GetUserSessionState(v91, v90, v92, v93) + 20312) + 8LL),
        (*((_DWORD *)v91 + 16) & 1) != 0) )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v91, v90, v92, v93) + 44160) )
    {
      StopFade(v95, v94, v96, v97);
    }
    v98 = W32GetUserSessionState(v95, v94, v96, v97);
    bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v98 + 58104) + 40LL), 0LL, 0LL, 0);
    v103 = W32GetUserSessionState(v100, v99, v101, v102);
    ComposeWindow(*(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(v103 + 20312) + 8LL) + 24LL), 6);
    GreLockDynamicModeChange();
    GreUnlockDynamicModeChange();
    v91 = *(Gre::Base **)(a1 + 88);
    if ( v91 )
    {
      EraseBitmap(v91);
    }
    v104 = 1;
  }
  else
  {
    v104 = 0;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v91, v90, v92, v93) + 20312) )
  {
    v106 = *(_QWORD *)(W32GetUserSessionState(v106, v105, v107, v108) + 20312);
    if ( *(_QWORD *)(v106 + 5400) )
    {
      v109 = W32GetUserSessionState(v106, v105, v107, v108);
      Edgy::FreeEdgyFrameData(*(Edgy **)(*(_QWORD *)(v109 + 20312) + 5400LL), v110, v111, v112);
    }
  }
  v113 = W32GetUserSessionState(v106, v105, v107, v108);
  ResetWindowKeyProcessing(*(struct tagDESKTOP **)(v113 + 20312), v114, v115, v116);
  if ( *(_QWORD *)(W32GetUserSessionState(v118, v117, v119, v120) + 20312) )
  {
    v125 = W32GetUserSessionState(v122, v121, v123, v124);
    *(_DWORD *)(*(_QWORD *)(v125 + 20312) + 48LL) |= 0x1000u;
  }
  if ( (unsigned int)Feature_PreserveActiveHklInDesktopSwitching__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( a2 == *(_QWORD *)(W32GetUserSessionState(v127, v126, v128, v129) + 64104) )
    {
      if ( *(_QWORD *)(W32GetUserSessionState(v131, v130, v132, v133) + 15248) )
      {
        v138 = W32GetUserSessionState(v135, v134, v136, v137);
        if ( (*(_BYTE *)(_HMPheFromObject(*(_QWORD *)(v138 + 15248)) + 25) & 1) == 0 )
        {
          v278 = *(_QWORD *)(W32GetUserSessionState(v135, v134, v136, v137) + 15248);
          BugCheckParameter3 = W32GetUserSessionState(v140, v139, v141, v142) + 15256;
          HMAssignmentLock((__int64)&BugCheckParameter3, 0LL);
        }
      }
      if ( *(_QWORD *)(W32GetUserSessionState(v135, v134, v136, v137) + 15280) )
      {
        v143 = W32GetUserSessionState(v127, v126, v128, v129);
        if ( (*(_BYTE *)(_HMPheFromObject(*(_QWORD *)(v143 + 15280)) + 25) & 1) == 0 )
        {
          v144 = *(_QWORD *)(W32GetUserSessionState(v127, v126, v128, v129) + 15280);
          v149 = W32GetUserSessionState(v146, v145, v147, v148);
          v278 = v144;
          BugCheckParameter3 = v149 + 15248;
          HMAssignmentLock((__int64)&BugCheckParameter3, 0LL);
        }
      }
    }
    else
    {
      v150 = *(_QWORD *)(W32GetUserSessionState(v131, v130, v132, v133) + 20312);
      if ( v150 == *(_QWORD *)(W32GetUserSessionState(v152, v151, v153, v154) + 64104) )
      {
        if ( *(_QWORD *)(W32GetUserSessionState(v127, v126, v128, v129) + 15256) )
        {
          v155 = W32GetUserSessionState(v127, v126, v128, v129);
          if ( (*(_BYTE *)(_HMPheFromObject(*(_QWORD *)(v155 + 15256)) + 25) & 1) == 0 )
          {
            v278 = *(_QWORD *)(W32GetUserSessionState(v127, v126, v128, v129) + 15256);
            BugCheckParameter3 = W32GetUserSessionState(v157, v156, v158, v159) + 15248;
            HMAssignmentLock((__int64)&BugCheckParameter3, 0LL);
            v164 = W32GetUserSessionState(v161, v160, v162, v163);
            HMAssignmentUnlock(v164 + 15256);
          }
        }
      }
    }
  }
  v165 = W32GetUserSessionState(v127, v126, v128, v129);
  LockObjectAssignment(v165 + 20312, a2);
  v170 = *(__int64 ***)(*(_QWORD *)(W32GetUserSessionState(v167, v166, v168, v169) + 20312) + 8LL);
  v171 = **v170;
  *(_QWORD *)(W32GetUserSessionState(*v170, v172, v173, v174) + 19848) = v171;
  SynchronizeContext();
  UpdateInUserCritUpdatedPointerRedirectedGlobalsOnDesktopSwitch(v176, v175, v177, v178);
  CitDesktopSwitch();
  v181 = *(struct tagWND ***)(a2 + 8);
  v182 = *((unsigned int *)*v181 + 16);
  if ( (v182 & 1) != 0 )
  {
    ComposeWindow(v181[3], 5);
  }
  v183 = W32GetUserSessionState(v181, v182, v179, v180);
  v188 = zzzSetDesktop(*(_QWORD *)(v183 + 19840), a2, 0LL, v184);
  if ( v188 >= 0 )
  {
    v189 = v281[0];
    if ( *(_QWORD *)(*(_QWORD *)(v281[0] + 16) + 464LL) != *(_QWORD *)(v281[0] + 24) )
    {
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        tagQ::Reinitialize(*(_QWORD *)(v189 + 24), *(_QWORD *)(v189 + 16));
      }
      else
      {
        AllocQueue(0LL, *(_QWORD *)(v189 + 24));
      }
      tagQ::zzzAttachToQueue(*(tagQ **)(v189 + 24), *(struct tagTHREADINFO **)(v189 + 16), 0LL, 0LL);
    }
    v188 = zzzSetDesktop(*(_QWORD *)(v189 + 16), a2, 0LL, v187);
    if ( v188 >= 0 )
    {
      v192 = *(_QWORD *)(W32GetUserSessionState(v190, v185, v186, v187) + 20312);
      if ( *(_QWORD *)(*(_QWORD *)(v189 + 16) + 488LL) != v192 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4383);
      }
      if ( a2 != *(_QWORD *)(W32GetUserSessionState(v192, v191, v193, v194) + 20312) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4384);
      }
      v198 = **(_QWORD **)(a2 + 8);
      if ( (*(_DWORD *)(v198 + 64) & 1) != 0 )
      {
        UserSessionSwitchLeaveCrit(v198, v195);
        v199 = *(__int64 ***)(a2 + 8);
        v200 = **v199;
        v204 = (void *)UserReferenceDwmApiPort(*v199, v201, v202, v203);
        DwmSyncDesktopSwitch(v204, v200, a4);
        EnterCrit(1LL, 0LL);
      }
      if ( !gbIgnoreStressedOutStuff && a2 != *(_QWORD *)(W32GetUserSessionState(v198, v195, v196, v197) + 20312) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4398);
      }
      v205 = *(__int64 ***)(a2 + 8);
      v206 = **v205;
      if ( !v104
        || (v207 = 1,
            (*(_DWORD *)(**(_QWORD **)(*(_QWORD *)(W32GetUserSessionState(*v205, v195, v196, v197) + 20312) + 8LL) + 64LL) & 1) == 0) )
      {
        v207 = 0;
      }
      v208 = *(_QWORD **)(a2 + 8);
      v209 = *(_DWORD *)(*v208 + 64LL) & 1;
      v210 = W32GetUserSessionState(*v208, v195, v196, v197);
      v188 = GreDesktopSwitch(*(_QWORD *)(*(_QWORD *)(v210 + 58104) + 40LL), v209, v207, v206);
      if ( v188 >= 0 )
      {
        v213 = **(_QWORD **)(*(_QWORD *)(W32GetUserSessionState(v211, v185, v186, v187) + 20312) + 8LL);
        if ( v104 == (*(_DWORD *)(v213 + 64) & 1) )
        {
          ResetCursorPointerInternal(v213, v212, v214, v215);
        }
        else
        {
          zzzEnableDwmPointerSupport(*(_DWORD *)(**(_QWORD **)(a2 + 8) + 64LL) & 1, 0LL, v214, v215);
        }
        v216 = v280;
        Win32HM_LockIntoThread<1>(
          (__int64)v280,
          *(_QWORD *)(*(_QWORD *)(a2 + 8) + 24LL),
          (__int64 *)&BugCheckParameter3);
        GreLddmProcessDesktopSwitch(v217);
        v221 = **(_QWORD **)(a2 + 8);
        if ( v104 )
        {
          v221 = **(_QWORD **)(*(_QWORD *)(W32GetUserSessionState(v221, v218, v219, v220) + 20312) + 8LL);
        }
        v222 = W32GetUserSessionState(v221, v218, v219, v220);
        GreSuspendDirectDraw(*(_QWORD *)(*(_QWORD *)(v222 + 58104) + 40LL));
        xxxSetWindowPos(*(struct tagWND **)(*(_QWORD *)(a2 + 8) + 24LL), 0LL, 0LL, 0LL, 0, 0, 339);
        if ( !gbIgnoreStressedOutStuff && a2 != *(_QWORD *)(W32GetUserSessionState(v224, v223, v225, v226) + 20312) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4464);
        }
        GreResumeDirectDraw(0LL);
        i = (const struct tagWND *)tagUNIQUE_WINDOW_HANDLE::Get(a2 + 88);
        if ( !lambda_423d27adab4f8ce50d5bc58c7f0a755c_::operator()(v228, i)
          || (unsigned int)IsWindowUnderActiveLockScreen((__int64)i, v229, v230, v231) )
        {
          for ( i = *(const struct tagWND **)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 24LL) + 112LL);
                i;
                i = (const struct tagWND *)*((_QWORD *)i + 11) )
          {
            if ( (unsigned int)IsWindowUnderActiveLockScreen((__int64)i, v229, v230, v231) )
            {
              i = 0LL;
              break;
            }
            if ( lambda_423d27adab4f8ce50d5bc58c7f0a755c_::operator()(v232, i) )
            {
              break;
            }
          }
        }
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)&BugCheckParameter3, v229);
        tagUNIQUE_WINDOW_HANDLE::Clear((tagUNIQUE_WINDOW_HANDLE *)(a2 + 88));
        UpdateKeyboardStateOnDesktopSwitch(0LL, v233, v234, v235);
        if ( i )
        {
          if ( !gbIgnoreStressedOutStuff
            && *(_QWORD *)(*((_QWORD *)i + 2) + 488LL) != *(_QWORD *)(W32GetUserSessionState(v237, v236, v238, v239)
                                                                    + 20312) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4549);
          }
          Win32HM_LockIntoThread<0>((__int64)v216, (__int64)i, v281);
          xxxSetForegroundWindowWithOptions((__int64)i, 31LL, 32LL, 0LL);
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v281, v244);
        }
        else
        {
          xxxSetForegroundWindow2(0LL, 0LL, 0x20u);
        }
        v246 = *(_QWORD *)(W32GetUserSessionState(v241, v240, v242, v243) + 20248);
        if ( v246 )
        {
          IPostQuitMessage(v246, 0);
        }
        v249 = W32GetUserSessionState(v246, v245, v247, v248);
        KePulseEvent(*(PRKEVENT *)(v249 + 64096), 1, 0);
        xxxWindowEvent(0x20u, 0LL, 0, 0, 6);
        if ( (unsigned int)Feature_TSR61092462__private_IsEnabledDeviceUsageNoInline() )
        {
          ReportDesktopSwitch(v276, (int *)a2, v252, v253);
        }
        zzzUpdateCursorImage(v251, v250, v252, v253);
        if ( a2 == *(_QWORD *)(W32GetUserSessionState(v255, v254, v256, v257) + 64104) )
        {
          v262 = *(HANDLE *)(W32GetUserSessionState(v259, v258, v260, v261) + 64672);
          if ( PsGetThreadProcessId(Thread) == v262 )
          {
            v259 = *(unsigned int *)(*(_QWORD *)(a2 + 40) + 32LL);
            if ( (v259 & 1) != 0 )
            {
              SetTimerCoalescingTolerance(3);
            }
          }
        }
        v263 = *(_DWORD *)(a2 + 48);
        if ( (v263 & 0x20) != 0 )
        {
          v259 = *(_QWORD *)(a2 + 8);
          if ( v259 )
          {
            if ( *(_QWORD *)(v259 + 24) )
            {
              *(_DWORD *)(a2 + 48) = v263 & 0xFFFFFFDF;
              xxxBroadcastDisplaySettingsChange(a2, 1, 0LL, 0);
            }
          }
        }
        DrvOcclusionStateChangeNotify(v259, v258, v260, v261);
        xxxRefreshDisplayOrientation(v265, v264, v266, v267);
      }
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v19 = 0;
  }
  v268 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v269 = W32GetUserSessionState(WPP_GLOBAL_Control, v185, v186, v187);
    LODWORD(v275) = v188;
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v19,
      v268,
      *(void **)(v269 + 70528),
      4u,
      3u,
      0x1Du,
      (GUID *)&WPP_83de95121a0239a064d552f3d72a58e7_Traceguids,
      v275);
  }
  PopAndFreeW32ThreadLock((__int64)v283, v185);
  v284 = -1LL;
  if ( v285[2] != -1LL )
  {
    PopAndFreeW32ThreadLock((__int64)v285, v270);
  }
  return (unsigned int)v188;
}
