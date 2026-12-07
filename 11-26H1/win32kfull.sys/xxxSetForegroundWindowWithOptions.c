/*
 * XREFs of ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 * Callers:
 *     ?PostAsyncMoveSize@MoveSizeApi@@YA_NPEAUtagTHREADINFO@@PEAUtagWND@@UtagPOINT@@W4_MOVESIZE_OPERATION@@@Z
 *     ?xxxActivateOnMinimize@@YAHPEAUtagWND@@@Z
 *     ?xxxActivateWindowWithOptions@@YA_NPEAUtagWND@@W4ActivateWindowKind@@W4ComputeWindowToActivateStrategy@@W4WindowActivateReason@@W4LocalActivationOptions@@@Z
 *     ?xxxApplyWindowPos@AdvancedWindowPos@@YAXPEAUtagWND@@AEBUWINDOWPOSANDSTATE@1@@Z
 *     ?xxxForceForegroundWindowNoRestoreFocus@@YA_NPEAUtagWND@@W4SetForegroundBehaviors@@@Z
 *     ?xxxIVSyncForeground@IVContainerForegroundSync@@YAXXZ
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxReportHotKeyToShell@@YAXPEAUtagWND@@_J_KPEAUHWND__@@W4ReportHotKeyHint@@@Z
 *     ?xxxSetForegroundForWindowAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@@Z
 *     ?xxxSwitchToThisWindow@@YAXPEAUtagWND@@W4SwitchToThisWindowOptions@@@Z
 *     NtUserRaiseLowerShellWindow
 *     NtUserSetForegroundWindow
 *     NtUserSetForegroundWindowForApplication
 *     ShellWindowPos::_anonymous_namespace_::xxxSnapArrangeWindow
 *     xxxMenuWindowProc
 *     xxxRealDefWindowProc
 *     xxxSwitchDesktop
 *     xxxSysCommand
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?_GhostWindowFromHungWindow@@YAPEAUtagWND@@PEBU1@@Z
 *     ?IsTrayWindow@@YA_NPEBUtagWND@@W4TrayCheckOption@@@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?PostIAMShellHookMessage@@YAXI_J@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     _anonymous_namespace_::CanSetForegroundWindow
 *     _anonymous_namespace_::DSW_GetTopLevelCreatorWindow
 *     _anonymous_namespace_::RemoveForegroundActivate
 *     _anonymous_namespace_::xxxLocalActivateWindow
 *     Feature_FixAsyncActivationChildWindowGuard__private_IsEnabledDeviceUsageNoInline
 *     GetNonChildAncestor
 *     IAMThreadAccessGranted
 *     IsImmersiveBandOrShellManaged
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_DqD
 *     WPP_RECORDER_AND_TRACE_SF_DqDDD
 *     WPP_RECORDER_AND_TRACE_SF_qq
 *     WPP_RECORDER_AND_TRACE_SF_s
 *     xxxFlashWindow
 */

char __fastcall xxxSetForegroundWindowWithOptions(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // bp
  char v5; // r13
  __int16 v6; // bx
  __int64 v7; // r14
  ULONG_PTR v8; // rcx
  __int64 v9; // rax
  struct tagTHREADINFO *v10; // rbx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  char v14; // r15
  char v15; // r12
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 UserSessionState; // rax
  struct tagWND *v21; // rax
  __int64 v22; // rdx
  WPP_TRACE_CONTROL_BLOCK *v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  struct tagWND *v26; // rsi
  char v27; // r15
  char v28; // r12
  __int64 v29; // rbx
  __int64 v30; // rdi
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // r9
  __int64 v35; // r15
  __int64 v36; // rsi
  char v37; // bl
  char v38; // di
  __int64 v39; // rax
  char v40; // bl
  char v41; // di
  void *v42; // r9
  const char *v43; // rax
  char v44; // si
  bool v45; // r15
  __int64 v46; // rdx
  __int64 v47; // r8
  __int64 v48; // r9
  int v49; // esi
  char v50; // bl
  char v51; // di
  int v52; // esi
  void *v53; // r9
  const char *v54; // rax
  char v55; // bl
  char v56; // di
  __int64 v57; // rax
  __int16 v58; // r12
  PETHREAD *v59; // rdx
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // r8
  __int64 v63; // r9
  __int64 v64; // rax
  __int64 v65; // rdx
  __int64 v66; // r8
  __int64 v67; // r9
  int v68; // eax
  __int64 v69; // rax
  __int64 *v70; // rax
  WPP_TRACE_CONTROL_BLOCK **v71; // r8
  char v72; // r15
  __int64 v73; // rdx
  char v74; // r12
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // r8
  __int64 v78; // r9
  __int64 v79; // rax
  char v80; // bl
  char v81; // di
  __int64 v82; // rax
  __int64 NonChildAncestor; // rax
  struct tagWND *TopLevelCreatorWindow; // rbx
  bool v85; // al
  int v86; // edi
  struct tagTHREADINFO *v87; // r15
  unsigned __int16 *v88; // rax
  __int64 v89; // r9
  __int64 v90; // rdx
  char v91; // bl
  char v92; // di
  __int64 v93; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v95; // r8
  __int64 v96; // r9
  __int64 v97; // rdx
  char v98; // bl
  char v99; // di
  __int64 v100; // rax
  char v102; // bl
  char v103; // di
  __int64 v104; // rax
  char v105; // bl
  char v106; // di
  __int64 v107; // rax
  int v108; // eax
  __int64 v109; // r8
  __int64 v110; // r9
  char v111; // bl
  char v112; // di
  __int64 v113; // rax
  char v114; // bl
  char v115; // di
  __int64 v116; // rax
  char v117; // bl
  char v118; // di
  __int64 v119; // rax
  char v120; // bl
  char v121; // di
  __int64 v122; // rax
  __int64 v123; // [rsp+20h] [rbp-D8h]
  unsigned __int64 v124; // [rsp+28h] [rbp-D0h]
  __int64 v125; // [rsp+30h] [rbp-C8h]
  struct tagINPUT_MESSAGE_SOURCE *v126; // [rsp+38h] [rbp-C0h]
  bool v127; // [rsp+70h] [rbp-88h]
  char v128; // [rsp+71h] [rbp-87h]
  struct tagTHREADINFO *v129; // [rsp+78h] [rbp-80h]
  int v130; // [rsp+80h] [rbp-78h]
  __int64 v131; // [rsp+88h] [rbp-70h]
  int CanSetForegroundWindow; // [rsp+88h] [rbp-70h]
  ULONG_PTR v133[2]; // [rsp+90h] [rbp-68h] BYREF
  ULONG_PTR BugCheckParameter3[11]; // [rsp+A0h] [rbp-58h] BYREF
  bool v135; // [rsp+100h] [rbp+8h]
  int v136; // [rsp+108h] [rbp+10h]
  __int16 v137; // [rsp+110h] [rbp+18h]
  char v138; // [rsp+118h] [rbp+20h]

  v138 = a4;
  v137 = a3;
  v136 = a2;
  v4 = 1;
  v128 = 1;
  v5 = 0;
  v6 = a3;
  v7 = a1;
  v8 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 20056);
  v9 = *(_QWORD *)(v7 + 16);
  v133[0] = v8;
  v131 = *(_QWORD *)(v9 + 464);
  v127 = v131 == v8;
  v130 = v6 & 0x1000;
  v10 = PtiCurrent();
  v129 = v10;
  v13 = 2LL;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v14 = 0;
  }
  v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    PsGetThreadId(**(PETHREAD **)(v7 + 16));
    PsGetThreadId(*(PETHREAD *)v10);
    UserSessionState = W32GetUserSessionState(v17, v16, v18, v19);
    WPP_RECORDER_AND_TRACE_SF_DqDDD(
      WPP_GLOBAL_Control->Logger,
      v14,
      v15,
      *(void **)(UserSessionState + 70528),
      v123,
      v124,
      v125,
      (__int64)v126);
  }
  BugCheckParameter3[0] = -1LL;
  BugCheckParameter3[1] = 0LL;
  v21 = _GhostWindowFromHungWindow((const struct tagWND *)v7, v13, v11, v12);
  v26 = v21;
  if ( v21 )
  {
    Win32HM_LockIntoThread<0>((__int64)v10, (__int64)v21, BugCheckParameter3);
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v27 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v27 = 0;
    }
    v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v27 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v29 = *(_QWORD *)v7;
      v30 = *(_QWORD *)v26;
      v31 = W32GetUserSessionState(WPP_GLOBAL_Control, v22, v24, v25);
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->Logger,
        v27,
        v28,
        *(void **)(v31 + 70528),
        4u,
        2u,
        0x49u,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
        v30,
        v29);
      v10 = v129;
    }
    v7 = (__int64)v26;
  }
  if ( v131 == v133[0] )
  {
    v32 = W32GetUserSessionState(v23, v22, v24, v25);
    v35 = *((_QWORD *)v10 + 58);
    v36 = *(_QWORD *)(v32 + 20056);
    v135 = v36 == v35;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v37 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v37 = 0;
    }
    v38 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v37 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v39 = W32GetUserSessionState(WPP_GLOBAL_Control, v33, &WPP_RECORDER_INITIALIZED, v34);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v37,
        v38,
        *(void **)(v39 + 70528),
        4u,
        2u,
        0x4Au,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v33 = 2LL, (WPP_GLOBAL_Control->Flags[0] & 2) == 0)
      || (v40 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v40 = 0;
    }
    v41 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v40 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v42 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v33, &WPP_RECORDER_INITIALIZED, v34) + 70528);
      v43 = "Synchronously";
      if ( v36 != v35 )
      {
        v43 = "Async";
      }
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v40,
        v41,
        v42,
        4u,
        2u,
        0x4Bu,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
        v43);
    }
    v44 = v127;
    v45 = v135;
LABEL_99:
    v58 = v137;
    goto LABEL_100;
  }
  CanSetForegroundWindow = anonymous_namespace_::CanSetForegroundWindow((struct tagWND *)v7, v136);
  v49 = CanSetForegroundWindow;
  if ( CanSetForegroundWindow != 2 )
  {
    v128 = 0;
    v71 = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v72 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v72 = 0;
    }
    v73 = (__int64)&WPP_RECORDER_INITIALIZED;
    v74 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v72 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      PsGetThreadId(**(PETHREAD **)(v7 + 16));
      PsGetThreadId(*(PETHREAD *)v10);
      v79 = W32GetUserSessionState(v76, v75, v77, v78);
      WPP_RECORDER_AND_TRACE_SF_DqD(
        WPP_GLOBAL_Control->Logger,
        v72,
        v74,
        *(void **)(v79 + 70528),
        v123,
        v124,
        v125,
        (__int64)v126);
      v49 = CanSetForegroundWindow;
      v73 = (__int64)&WPP_RECORDER_INITIALIZED;
      v71 = &WPP_GLOBAL_Control;
    }
    if ( (v138 & 1) != 0 )
    {
      v80 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v81 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v80 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v82 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, &WPP_GLOBAL_Control, v48);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v80,
          v81,
          *(void **)(v82 + 70528),
          4u,
          2u,
          0x4Fu,
          (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
      }
      NonChildAncestor = GetNonChildAncestor(v7);
      TopLevelCreatorWindow = (struct tagWND *)anonymous_namespace_::DSW_GetTopLevelCreatorWindow(NonChildAncestor);
      v85 = IsTrayWindow(TopLevelCreatorWindow, 1);
      if ( !v85 )
      {
        TopLevelCreatorWindow = (struct tagWND *)v7;
      }
      v86 = !v85 + 2;
      if ( *(_DWORD *)(*((_QWORD *)TopLevelCreatorWindow + 5) + 236LL) != 15 )
      {
        if ( !(unsigned int)IsImmersiveBandOrShellManaged((__int64)TopLevelCreatorWindow) )
        {
          v87 = v129;
          Win32HM_LockIntoThread<0>((__int64)v129, (__int64)TopLevelCreatorWindow, v133);
          v88 = (unsigned __int16 *)UPDWORDPointer(8196LL);
          xxxFlashWindow(TopLevelCreatorWindow, v86 | (*v88 << 16) | 0xCu, 0LL, v89);
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v133, v90);
          goto LABEL_90;
        }
        PostIAMShellHookMessage(0x22u, *(_QWORD *)TopLevelCreatorWindow);
      }
    }
    v87 = v129;
LABEL_90:
    if ( v49 == 1 )
    {
      v44 = v127;
      v45 = 0;
    }
    else
    {
      v44 = 1;
      v45 = *((_QWORD *)v87 + 58) == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 464LL);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v73 = 2LL, (WPP_GLOBAL_Control->Flags[0] & 2) == 0)
        || (v91 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v91 = 0;
      }
      v92 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v91 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v93 = W32GetUserSessionState(WPP_GLOBAL_Control, v73, v71, v48);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v91,
          v92,
          *(void **)(v93 + 70528),
          4u,
          2u,
          0x50u,
          (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
      }
    }
    goto LABEL_99;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v50 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v50 = 0;
  }
  v51 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( !v50 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
  {
    v52 = v130;
  }
  else
  {
    v52 = v130;
    v53 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v46, v47, v48) + 70528);
    v54 = "Remove";
    if ( v130 )
    {
      v54 = "Preserve";
    }
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      v50,
      v51,
      v53,
      4u,
      2u,
      0x4Cu,
      (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
      v54);
  }
  if ( !v52 )
  {
    anonymous_namespace_::RemoveForegroundActivate();
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v55 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v55 = 0;
  }
  v56 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v55 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v57 = W32GetUserSessionState(WPP_GLOBAL_Control, v46, v47, v48);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v55,
      v56,
      *(void **)(v57 + 70528),
      4u,
      2u,
      0x4Du,
      (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
  }
  v58 = v137;
  v59 = (PETHREAD *)v129;
  if ( (v137 & 0x400) != 0 )
  {
    v59 = 0LL;
  }
  if ( (unsigned int)xxxSetForegroundWindow2(v7, v59, v137 & 0x3FF) )
  {
    v5 = 1;
  }
  else
  {
    v5 = 0;
    if ( *((_QWORD *)v129 + 61) != *(_QWORD *)(W32GetUserSessionState(v61, v60, v62, v63) + 20312) )
    {
      v64 = *(_QWORD *)(v7 + 40);
      if ( *(char *)(v64 + 19) >= 0 && *(_DWORD *)(v64 + 236) != 15 && (unsigned int)IsImmersiveBandOrShellManaged(v7) )
      {
        LOBYTE(v68) = IAMThreadAccessGranted(v129, v65, v66, v67);
        if ( v68 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2438);
        }
        v69 = GetNonChildAncestor(v7);
        v70 = (__int64 *)anonymous_namespace_::DSW_GetTopLevelCreatorWindow(v69);
        PostIAMShellHookMessage(0x22u, *v70);
      }
    }
  }
  v44 = v127;
  v45 = 0;
LABEL_100:
  IsEnabledDeviceUsageNoInline = Feature_FixAsyncActivationChildWindowGuard__private_IsEnabledDeviceUsageNoInline();
  v97 = 0LL;
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( !v44 )
    {
      goto LABEL_110;
    }
    if ( (v58 & 0x400) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v98 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v98 = 0;
      }
      v99 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v98 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v100 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v95, v96);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v98,
          v99,
          *(void **)(v100 + 70528),
          4u,
          2u,
          0x51u,
          (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
      }
      goto LABEL_110;
    }
  }
  else if ( !v44 )
  {
    goto LABEL_110;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v102 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v102 = 0;
  }
  v103 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v102 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v104 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, &WPP_RECORDER_INITIALIZED, &WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v102,
      v103,
      *(void **)(v104 + 70528),
      4u,
      2u,
      0x52u,
      (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
    v97 = 0LL;
  }
  if ( v45 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v105 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v105 = 0;
    }
    v106 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v105 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v107 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, &WPP_RECORDER_INITIALIZED, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v105,
        v106,
        *(void **)(v107 + 70528),
        4u,
        2u,
        0x53u,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
    }
    v108 = Feature_FixAsyncActivationChildWindowGuard__private_IsEnabledDeviceUsageNoInline();
    LOBYTE(v97) = *(_BYTE *)(*(_QWORD *)(v7 + 40) + 31LL) & 0xC0;
    if ( v108 )
    {
      if ( (_BYTE)v97 == 64 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v111 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v111 = 0;
        }
        v112 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v111 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v113 = W32GetUserSessionState(WPP_GLOBAL_Control, v97, v109, v110);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v111,
            v112,
            *(void **)(v113 + 70528),
            4u,
            2u,
            0x54u,
            (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
        }
      }
      else
      {
        v5 = anonymous_namespace_::xxxLocalActivateWindow((struct tagWND *)v7);
      }
    }
    else
    {
      v5 = (_BYTE)v97 != 64 && (unsigned __int8)anonymous_namespace_::xxxLocalActivateWindow((struct tagWND *)v7);
    }
  }
  else if ( v7 == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 16) + 464LL) + 144LL) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v114 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v114 = 0;
    }
    v115 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v114 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v116 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, &WPP_RECORDER_INITIALIZED, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v114,
        v115,
        *(void **)(v116 + 70528),
        4u,
        2u,
        0x55u,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
    }
    v5 = 1;
  }
  else
  {
    if ( (*(_BYTE *)(*(_QWORD *)(v7 + 40) + 31LL) & 0xC0) == 0x40 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v117 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v117 = 0;
      }
      v118 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v117 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v119 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, &WPP_RECORDER_INITIALIZED, &WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v117,
          v118,
          *(void **)(v119 + 70528),
          4u,
          2u,
          0x56u,
          (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
      }
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v120 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v120 = 0;
    }
    v121 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v120 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v122 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, &WPP_RECORDER_INITIALIZED, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v120,
        v121,
        *(void **)(v122 + 70528),
        4u,
        2u,
        0x57u,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
    }
    v5 = (unsigned int)PostEventMessageEx(
                         *(struct tagTHREADINFO **)(v7 + 16),
                         *(struct tagQ **)(*(_QWORD *)(v7 + 16) + 464LL),
                         6LL,
                         0LL,
                         0,
                         0LL,
                         *(_QWORD *)v7,
                         0LL) != 0;
  }
LABEL_110:
  if ( !v128 || !v5 )
  {
    v4 = 0;
  }
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v97);
  return v4;
}
