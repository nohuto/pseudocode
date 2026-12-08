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
  __int64 UserSessionState; // rax
  __int64 v9; // rdx
  __int64 v11; // rdx
  WPP_TRACE_CONTROL_BLOCK *v12; // rcx
  char v13; // si
  char v14; // bl
  char v15; // r12
  __int64 v16; // rdx
  __int64 v17; // rcx
  const char *v18; // r14
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rdx
  WPP_TRACE_CONTROL_BLOCK *v22; // rcx
  char v23; // r14
  char v24; // r15
  const char *v25; // rbx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rax
  _KTHREAD *CurrentThread; // r14
  __int64 v31; // rdx
  __int64 v32; // rcx
  HANDLE v33; // rbx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  WPP_TRACE_CONTROL_BLOCK *v38; // rcx
  char v39; // bl
  __int64 v40; // rax
  __int64 v41; // rax
  HANDLE v42; // rbx
  struct tagTHREADINFO *v43; // rax
  __int64 v44; // rdx
  struct tagTHREADINFO *v45; // r14
  _QWORD *v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rbx
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // rax
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rdx
  Gre::Base *v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rax
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // rax
  int v68; // r12d
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // rax
  struct tagEDGY_DATA *v72; // rdx
  __int64 v73; // rax
  __int64 v74; // rdx
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // rax
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // rdx
  __int64 v85; // rcx
  __int64 v86; // rax
  __int64 v87; // rdx
  __int64 v88; // rcx
  __int64 v89; // rax
  __int64 v90; // rbx
  __int64 v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // rax
  __int64 v94; // rbx
  __int64 v95; // rdx
  __int64 v96; // rcx
  __int64 v97; // rax
  __int64 v98; // rdx
  __int64 v99; // rcx
  __int64 v100; // rdx
  __int64 v101; // rcx
  __int64 v102; // rax
  __int64 v103; // rax
  __int64 v104; // rdx
  __int64 v105; // rcx
  __int64 **v106; // rax
  __int64 v107; // rbx
  __int64 v108; // rdx
  __int64 v109; // rdx
  __int64 v110; // rcx
  struct tagWND **v111; // rcx
  __int64 v112; // rdx
  __int64 v113; // rax
  __int64 v114; // rdx
  int v115; // r15d
  ULONG_PTR v116; // rbx
  __int64 v117; // rcx
  __int64 v118; // rdx
  __int64 v119; // rcx
  __int64 v120; // rdx
  __int64 v121; // rcx
  __int64 **v122; // rax
  __int64 v123; // rbx
  __int64 v124; // rdx
  __int64 v125; // r8
  __int64 v126; // r9
  void *v127; // rax
  __int64 **v128; // rax
  __int64 v129; // r15
  int v130; // r14d
  _QWORD *v131; // rax
  int v132; // ebx
  __int64 v133; // rax
  __int64 v134; // rcx
  struct tagTHREADINFO *v135; // r13
  Gre::Base *v136; // rcx
  __int64 v137; // rdx
  __int64 v138; // rcx
  __int64 v139; // rax
  __int64 v140; // rdx
  __int64 v141; // rcx
  const struct tagWND *i; // rbx
  __int64 v143; // rcx
  __int64 v144; // rdx
  __int64 v145; // rcx
  __int64 v146; // rdx
  __int64 v147; // rdx
  __int64 v148; // rcx
  __int64 v149; // rdx
  __int64 v150; // rcx
  __int64 v151; // rdx
  __int64 v152; // rdx
  __int64 v153; // rcx
  __int64 v154; // rax
  __int64 v155; // rdx
  __int64 v156; // rcx
  __int64 v157; // rdx
  __int64 v158; // rcx
  __int64 v159; // rdx
  __int64 v160; // rcx
  __int64 v161; // r8
  __int64 v162; // r9
  HANDLE v163; // rbx
  int v164; // eax
  __int64 v165; // rdx
  __int64 v166; // rcx
  char v167; // bl
  __int64 v168; // rax
  __int64 v169; // rdx
  POBJECT_TYPE ObjectType; // [rsp+28h] [rbp-89h]
  __int64 AccessMode; // [rsp+30h] [rbp-81h]
  PHANDLE Handle; // [rsp+38h] [rbp-79h]
  __int64 v173; // [rsp+40h] [rbp-71h]
  __int64 v174; // [rsp+48h] [rbp-69h]
  int v175; // [rsp+58h] [rbp-59h]
  ULONG_PTR BugCheckParameter3; // [rsp+68h] [rbp-49h] BYREF
  __int64 v177; // [rsp+70h] [rbp-41h]
  HANDLE v178; // [rsp+78h] [rbp-39h] BYREF
  struct tagTHREADINFO *v179; // [rsp+80h] [rbp-31h]
  ULONG_PTR v180[2]; // [rsp+88h] [rbp-29h] BYREF
  PETHREAD Thread; // [rsp+98h] [rbp-19h]
  _QWORD v182[2]; // [rsp+A0h] [rbp-11h] BYREF
  __int64 v183; // [rsp+B0h] [rbp-1h]
  _QWORD v184[10]; // [rsp+B8h] [rbp+7h] BYREF

  v179 = PtiCurrent();
  v178 = 0LL;
  v175 = 0;
  if ( (unsigned int)Feature_TSR61092462__private_IsEnabledDeviceUsageNoInline() )
  {
    UserSessionState = W32GetUserSessionState(v7, v6);
    v175 = ClassifyDesktop(*(_QWORD *)(UserSessionState + 20312), v9);
  }
  if ( !a2 )
  {
    return 3221225473LL;
  }
  if ( a2 == *(_QWORD *)(W32GetUserSessionState(v7, v6) + 20312) )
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
  LOBYTE(v11) = 4;
  if ( (*(_DWORD *)(a1 + 32) & 4) != 0 )
  {
    return 3221225485LL;
  }
  v180[0] = *(_QWORD *)(a1 + 24);
  v12 = WPP_GLOBAL_Control;
  v13 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
    || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v14 = 0;
  }
  v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v18 = 0LL;
    if ( ObQueryNameInfo(a2) && ObQueryNameInfo(a2) != -8 )
    {
      if ( ObQueryNameInfo(a2) )
      {
        v19 = ObQueryNameInfo(a2) + 16;
      }
      else
      {
        v19 = 8LL;
      }
      v18 = *(const char **)v19;
    }
    v20 = W32GetUserSessionState(v17, v16);
    WPP_RECORDER_AND_TRACE_SF_SL(
      WPP_GLOBAL_Control->Logger,
      v14,
      v15,
      *(void **)(v20 + 70528),
      (__int64)ObjectType,
      AccessMode,
      (__int64)Handle,
      v173,
      v18);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v12, v11) + 20312) )
  {
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
      || (v23 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v23 = 0;
    }
    v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    v25 = 0LL;
    if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      if ( ObQueryNameInfo(a2) && ObQueryNameInfo(a2) != -8 )
      {
        if ( ObQueryNameInfo(a2) )
        {
          v28 = ObQueryNameInfo(a2) + 16;
        }
        else
        {
          v28 = 8LL;
        }
        v25 = *(const char **)v28;
      }
      v29 = W32GetUserSessionState(v27, v26);
      WPP_RECORDER_AND_TRACE_SF_S(
        WPP_GLOBAL_Control->Logger,
        v23,
        v24,
        *(void **)(v29 + 70528),
        4u,
        3u,
        0x1Bu,
        (GUID *)&WPP_83de95121a0239a064d552f3d72a58e7_Traceguids,
        v25);
    }
  }
  CurrentThread = KeGetCurrentThread();
  Thread = CurrentThread;
  if ( a2 != *(_QWORD *)(W32GetUserSessionState(v22, v21) + 64112)
    && !PsIsSystemThread(CurrentThread)
    && a2 != *(_QWORD *)(W32GetUserSessionState(v32, v31) + 64104)
    && (*(_DWORD *)(a1 + 32) & 1) != 0
    && (a3 & 2) == 0 )
  {
    v33 = *(HANDLE *)(W32GetUserSessionState(v32, v31) + 64672);
    if ( PsGetThreadProcessId(CurrentThread) != v33 )
    {
      return 3221225506LL;
    }
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v32, v31) + 63960)
    && (!*(_QWORD *)(W32GetUserSessionState(v35, v34) + 64112)
     || a2 != *(_QWORD *)(W32GetUserSessionState(v37, v36) + 64112)) )
  {
    v38 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v13 = 0;
    }
    v39 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v40 = W32GetUserSessionState(WPP_GLOBAL_Control, v36);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v13,
        v39,
        *(void **)(v40 + 70528),
        4u,
        8u,
        0x1Cu,
        (GUID *)&WPP_83de95121a0239a064d552f3d72a58e7_Traceguids);
    }
    v41 = W32GetUserSessionState(v38, v36);
    LockObjectAssignment(v41 + 20320, a2);
    return 0LL;
  }
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v184, (void *)a2);
  ObOpenObjectByPointer((PVOID)a2, 0x200u, 0LL, 0x1F0003u, (POBJECT_TYPE)ExDesktopObjectType, 0, &v178);
  v42 = v178;
  v43 = PtiCurrent();
  v45 = v179;
  v182[0] = *((_QWORD *)v43 + 47);
  v46 = v182;
  *((_QWORD *)v43 + 47) = v182;
  v183 = (__int64)AllowDesktopDestruction;
  v182[1] = v42;
  if ( *((_QWORD *)v45 + 61) )
  {
    zzzDesktopSwitchSideEffects();
    ResetPointerDevices(1LL, v47);
    W32GetUserSessionState(v49, v48);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v46, v44) + 20312) )
  {
    v52 = *(_QWORD *)(W32GetUserSessionState(v51, v50) + 20312);
    if ( *(_QWORD *)(*(_QWORD *)(v52 + 8) + 24LL) )
    {
      if ( *(_QWORD *)(W32GetUserSessionState(v52, v50) + 20056) )
      {
        v54 = *(_QWORD *)(W32GetUserSessionState(v53, v50) + 20312);
        v57 = W32GetUserSessionState(v56, v55);
        tagUNIQUE_WINDOW_HANDLE::Set(v54 + 88, *(_QWORD *)(*(_QWORD *)(v57 + 20056) + 144LL));
        xxxSetForegroundWindow2(0LL, (PETHREAD *)v45, 0x20u);
      }
    }
  }
  UpdateKeyboardStateOnDesktopSwitch(1LL, v50);
  if ( *(_QWORD *)(W32GetUserSessionState(v59, v58) + 20312)
    && (v61 = **(Gre::Base ***)(*(_QWORD *)(W32GetUserSessionState(v61, v60) + 20312) + 8LL),
        (*((_DWORD *)v61 + 16) & 1) != 0) )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v61, v60) + 44160) )
    {
      StopFade(v63, v62);
    }
    v64 = W32GetUserSessionState(v63, v62);
    bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v64 + 58104) + 40LL), 0LL, 0LL, 0);
    v67 = W32GetUserSessionState(v66, v65);
    ComposeWindow(*(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(v67 + 20312) + 8LL) + 24LL), 6);
    GreLockDynamicModeChange();
    GreUnlockDynamicModeChange();
    v61 = *(Gre::Base **)(a1 + 88);
    if ( v61 )
    {
      EraseBitmap(v61);
    }
    v68 = 1;
  }
  else
  {
    v68 = 0;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v61, v60) + 20312) )
  {
    v70 = *(_QWORD *)(W32GetUserSessionState(v70, v69) + 20312);
    if ( *(_QWORD *)(v70 + 5400) )
    {
      v71 = W32GetUserSessionState(v70, v69);
      Edgy::FreeEdgyFrameData(*(Edgy **)(*(_QWORD *)(v71 + 20312) + 5400LL), v72);
    }
  }
  v73 = W32GetUserSessionState(v70, v69);
  ResetWindowKeyProcessing(*(struct tagDESKTOP **)(v73 + 20312), v74);
  if ( *(_QWORD *)(W32GetUserSessionState(v76, v75) + 20312) )
  {
    v79 = W32GetUserSessionState(v78, v77);
    *(_DWORD *)(*(_QWORD *)(v79 + 20312) + 48LL) |= 0x1000u;
  }
  if ( (unsigned int)Feature_PreserveActiveHklInDesktopSwitching__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( a2 == *(_QWORD *)(W32GetUserSessionState(v81, v80) + 64104) )
    {
      if ( *(_QWORD *)(W32GetUserSessionState(v83, v82) + 15248) )
      {
        v86 = W32GetUserSessionState(v85, v84);
        if ( (*(_BYTE *)(_HMPheFromObject(*(_QWORD *)(v86 + 15248)) + 25) & 1) == 0 )
        {
          v177 = *(_QWORD *)(W32GetUserSessionState(v85, v84) + 15248);
          BugCheckParameter3 = W32GetUserSessionState(v88, v87) + 15256;
          HMAssignmentLock((__int64)&BugCheckParameter3, 0LL);
        }
      }
      if ( *(_QWORD *)(W32GetUserSessionState(v85, v84) + 15280) )
      {
        v89 = W32GetUserSessionState(v81, v80);
        if ( (*(_BYTE *)(_HMPheFromObject(*(_QWORD *)(v89 + 15280)) + 25) & 1) == 0 )
        {
          v90 = *(_QWORD *)(W32GetUserSessionState(v81, v80) + 15280);
          v93 = W32GetUserSessionState(v92, v91);
          v177 = v90;
          BugCheckParameter3 = v93 + 15248;
          HMAssignmentLock((__int64)&BugCheckParameter3, 0LL);
        }
      }
    }
    else
    {
      v94 = *(_QWORD *)(W32GetUserSessionState(v83, v82) + 20312);
      if ( v94 == *(_QWORD *)(W32GetUserSessionState(v96, v95) + 64104) )
      {
        if ( *(_QWORD *)(W32GetUserSessionState(v81, v80) + 15256) )
        {
          v97 = W32GetUserSessionState(v81, v80);
          if ( (*(_BYTE *)(_HMPheFromObject(*(_QWORD *)(v97 + 15256)) + 25) & 1) == 0 )
          {
            v177 = *(_QWORD *)(W32GetUserSessionState(v81, v80) + 15256);
            BugCheckParameter3 = W32GetUserSessionState(v99, v98) + 15248;
            HMAssignmentLock((__int64)&BugCheckParameter3, 0LL);
            v102 = W32GetUserSessionState(v101, v100);
            HMAssignmentUnlock(v102 + 15256);
          }
        }
      }
    }
  }
  v103 = W32GetUserSessionState(v81, v80);
  LockObjectAssignment(v103 + 20312, a2);
  v106 = *(__int64 ***)(*(_QWORD *)(W32GetUserSessionState(v105, v104) + 20312) + 8LL);
  v107 = **v106;
  *(_QWORD *)(W32GetUserSessionState(*v106, v108) + 19848) = v107;
  SynchronizeContext();
  UpdateInUserCritUpdatedPointerRedirectedGlobalsOnDesktopSwitch(v110, v109);
  CitDesktopSwitch();
  v111 = *(struct tagWND ***)(a2 + 8);
  v112 = *((unsigned int *)*v111 + 16);
  if ( (v112 & 1) != 0 )
  {
    ComposeWindow(v111[3], 5);
  }
  v113 = W32GetUserSessionState(v111, v112);
  v115 = zzzSetDesktop(*(_QWORD *)(v113 + 19840), a2, 0LL);
  if ( v115 >= 0 )
  {
    v116 = v180[0];
    if ( *(_QWORD *)(*(_QWORD *)(v180[0] + 16) + 464LL) != *(_QWORD *)(v180[0] + 24) )
    {
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        tagQ::Reinitialize(*(_QWORD *)(v116 + 24), *(_QWORD *)(v116 + 16));
      }
      else
      {
        AllocQueue(0LL, *(_QWORD *)(v116 + 24));
      }
      tagQ::zzzAttachToQueue(*(tagQ **)(v116 + 24), *(struct tagTHREADINFO **)(v116 + 16), 0LL, 0);
    }
    v115 = zzzSetDesktop(*(_QWORD *)(v116 + 16), a2, 0LL);
    if ( v115 >= 0 )
    {
      v119 = *(_QWORD *)(W32GetUserSessionState(v117, v114) + 20312);
      if ( *(_QWORD *)(*(_QWORD *)(v116 + 16) + 488LL) != v119 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4383);
      }
      if ( a2 != *(_QWORD *)(W32GetUserSessionState(v119, v118) + 20312) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4384);
      }
      v121 = **(_QWORD **)(a2 + 8);
      if ( (*(_DWORD *)(v121 + 64) & 1) != 0 )
      {
        UserSessionSwitchLeaveCrit(v121, v120);
        v122 = *(__int64 ***)(a2 + 8);
        v123 = **v122;
        v127 = (void *)UserReferenceDwmApiPort(*v122, v124, v125, v126);
        DwmSyncDesktopSwitch(v127, v123, a4);
        EnterCrit(1LL, 0LL);
      }
      if ( !gbIgnoreStressedOutStuff && a2 != *(_QWORD *)(W32GetUserSessionState(v121, v120) + 20312) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4398);
      }
      v128 = *(__int64 ***)(a2 + 8);
      v129 = **v128;
      if ( !v68
        || (v130 = 1,
            (*(_DWORD *)(**(_QWORD **)(*(_QWORD *)(W32GetUserSessionState(*v128, v120) + 20312) + 8LL) + 64LL) & 1) == 0) )
      {
        v130 = 0;
      }
      v131 = *(_QWORD **)(a2 + 8);
      v132 = *(_DWORD *)(*v131 + 64LL) & 1;
      v133 = W32GetUserSessionState(*v131, v120);
      v115 = GreDesktopSwitch(*(_QWORD *)(*(_QWORD *)(v133 + 58104) + 40LL), v132, v130, v129);
      if ( v115 >= 0 )
      {
        if ( v68 == (*(_DWORD *)(**(_QWORD **)(*(_QWORD *)(W32GetUserSessionState(v134, v114) + 20312) + 8LL) + 64LL) & 1) )
        {
          ResetCursorPointerInternal();
        }
        else
        {
          zzzEnableDwmPointerSupport(*(_DWORD *)(**(_QWORD **)(a2 + 8) + 64LL) & 1, 0LL);
        }
        v135 = v179;
        Win32HM_LockIntoThread<1>(
          (__int64)v179,
          *(_QWORD *)(*(_QWORD *)(a2 + 8) + 24LL),
          (__int64 *)&BugCheckParameter3);
        GreLddmProcessDesktopSwitch(v136);
        v138 = **(_QWORD **)(a2 + 8);
        if ( v68 )
        {
          v138 = **(_QWORD **)(*(_QWORD *)(W32GetUserSessionState(v138, v137) + 20312) + 8LL);
        }
        v139 = W32GetUserSessionState(v138, v137);
        GreSuspendDirectDraw(*(_QWORD *)(*(_QWORD *)(v139 + 58104) + 40LL));
        xxxSetWindowPos(*(struct tagWND **)(*(_QWORD *)(a2 + 8) + 24LL), 0LL, 0, 0, 0, 0, 339);
        if ( !gbIgnoreStressedOutStuff && a2 != *(_QWORD *)(W32GetUserSessionState(v141, v140) + 20312) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4464);
        }
        GreResumeDirectDraw(0LL);
        i = (const struct tagWND *)tagUNIQUE_WINDOW_HANDLE::Get(a2 + 88);
        if ( !lambda_423d27adab4f8ce50d5bc58c7f0a755c_::operator()(v143, i)
          || (unsigned int)IsWindowUnderActiveLockScreen((__int64)i, v144) )
        {
          for ( i = *(const struct tagWND **)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 24LL) + 112LL);
                i;
                i = (const struct tagWND *)*((_QWORD *)i + 11) )
          {
            if ( (unsigned int)IsWindowUnderActiveLockScreen((__int64)i, v144) )
            {
              i = 0LL;
              break;
            }
            if ( lambda_423d27adab4f8ce50d5bc58c7f0a755c_::operator()(v145, i) )
            {
              break;
            }
          }
        }
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)&BugCheckParameter3, v144);
        tagUNIQUE_WINDOW_HANDLE::Clear((tagUNIQUE_WINDOW_HANDLE *)(a2 + 88));
        UpdateKeyboardStateOnDesktopSwitch(0LL, v146);
        if ( i )
        {
          if ( !gbIgnoreStressedOutStuff
            && *(_QWORD *)(*((_QWORD *)i + 2) + 488LL) != *(_QWORD *)(W32GetUserSessionState(v148, v147) + 20312) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4549);
          }
          Win32HM_LockIntoThread<0>((__int64)v135, (__int64)i, v180);
          xxxSetForegroundWindowWithOptions((__int64)i, 31LL, 32, 0);
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v180, v151);
        }
        else
        {
          xxxSetForegroundWindow2(0LL, 0LL, 0x20u);
        }
        v153 = *(_QWORD *)(W32GetUserSessionState(v150, v149) + 20248);
        if ( v153 )
        {
          IPostQuitMessage(v153, 0);
        }
        v154 = W32GetUserSessionState(v153, v152);
        KePulseEvent(*(PRKEVENT *)(v154 + 64096), 1, 0);
        xxxWindowEvent(0x20u, 0LL, 0, 0, 6);
        if ( (unsigned int)Feature_TSR61092462__private_IsEnabledDeviceUsageNoInline() )
        {
          ReportDesktopSwitch(v175, (int *)a2);
        }
        zzzUpdateCursorImage(v156, v155);
        if ( a2 == *(_QWORD *)(W32GetUserSessionState(v158, v157) + 64104) )
        {
          v163 = *(HANDLE *)(W32GetUserSessionState(v160, v159) + 64672);
          if ( PsGetThreadProcessId(Thread) == v163 )
          {
            v160 = *(unsigned int *)(*(_QWORD *)(a2 + 40) + 32LL);
            if ( (v160 & 1) != 0 )
            {
              SetTimerCoalescingTolerance(3);
            }
          }
        }
        v164 = *(_DWORD *)(a2 + 48);
        if ( (v164 & 0x20) != 0 )
        {
          v160 = *(_QWORD *)(a2 + 8);
          if ( v160 )
          {
            if ( *(_QWORD *)(v160 + 24) )
            {
              *(_DWORD *)(a2 + 48) = v164 & 0xFFFFFFDF;
              xxxBroadcastDisplaySettingsChange(a2, 1, 0LL, 0);
            }
          }
        }
        DrvOcclusionStateChangeNotify(v160, v159, v161, v162);
        xxxRefreshDisplayOrientation(v166, v165);
      }
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v13 = 0;
  }
  v167 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v168 = W32GetUserSessionState(WPP_GLOBAL_Control, v114);
    LODWORD(v174) = v115;
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v13,
      v167,
      *(void **)(v168 + 70528),
      4u,
      3u,
      0x1Du,
      (GUID *)&WPP_83de95121a0239a064d552f3d72a58e7_Traceguids,
      v174);
  }
  PopAndFreeW32ThreadLock((__int64)v182, v114);
  v183 = -1LL;
  if ( v184[2] != -1LL )
  {
    PopAndFreeW32ThreadLock((__int64)v184, v169);
  }
  return (unsigned int)v115;
}
