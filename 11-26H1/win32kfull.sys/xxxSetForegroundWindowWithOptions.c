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

char __fastcall xxxSetForegroundWindowWithOptions(__int64 a1, __int64 a2, __int16 a3, char a4)
{
  char v4; // bp
  bool v5; // r13
  __int64 v7; // r14
  ULONG_PTR v8; // rcx
  __int64 v9; // rax
  struct tagTHREADINFO *v10; // rbx
  char v11; // r15
  char v12; // r12
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 UserSessionState; // rax
  struct tagWND *v16; // rax
  __int64 v17; // rdx
  WPP_TRACE_CONTROL_BLOCK *v18; // rcx
  struct tagWND *v19; // rsi
  char v20; // r15
  char v21; // r12
  __int64 v22; // rbx
  __int64 v23; // rdi
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // r15
  __int64 v28; // rsi
  char v29; // bl
  char v30; // di
  __int64 v31; // rax
  char v32; // bl
  char v33; // di
  void *v34; // r9
  const char *v35; // rax
  char v36; // si
  bool v37; // r15
  __int64 v38; // rdx
  int v39; // esi
  char v40; // bl
  char v41; // di
  int v42; // esi
  void *v43; // r9
  const char *v44; // rax
  char v45; // bl
  char v46; // di
  __int64 v47; // rax
  __int16 v48; // r12
  PETHREAD *v49; // rdx
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // rax
  __int64 v53; // rdx
  int v54; // eax
  __int64 v55; // rax
  __int64 *v56; // rax
  char v57; // r15
  __int64 v58; // rdx
  char v59; // r12
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rax
  char v63; // bl
  char v64; // di
  __int64 v65; // rax
  __int64 NonChildAncestor; // rax
  struct tagWND *TopLevelCreatorWindow; // rbx
  bool v68; // al
  int v69; // edi
  struct tagTHREADINFO *v70; // r15
  unsigned __int16 *v71; // rax
  __int64 v72; // rdx
  char v73; // bl
  char v74; // di
  __int64 v75; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v77; // rdx
  char v78; // bl
  char v79; // di
  __int64 v80; // rax
  char v82; // bl
  char v83; // di
  __int64 v84; // rax
  char v85; // bl
  char v86; // di
  __int64 v87; // rax
  __int16 v88; // bx
  int v89; // eax
  char v90; // bl
  char v91; // di
  __int64 v92; // rax
  char v93; // bl
  char v94; // di
  __int64 v95; // rax
  char v96; // bl
  char v97; // di
  __int64 v98; // rax
  char v99; // bl
  char v100; // di
  __int64 v101; // rax
  __int64 v102; // [rsp+20h] [rbp-D8h]
  unsigned __int64 v103; // [rsp+28h] [rbp-D0h]
  __int64 v104; // [rsp+30h] [rbp-C8h]
  struct tagINPUT_MESSAGE_SOURCE *v105; // [rsp+38h] [rbp-C0h]
  bool v106; // [rsp+70h] [rbp-88h]
  char v107; // [rsp+71h] [rbp-87h]
  struct tagTHREADINFO *v108; // [rsp+78h] [rbp-80h]
  int v109; // [rsp+80h] [rbp-78h]
  __int64 v110; // [rsp+88h] [rbp-70h]
  int CanSetForegroundWindow; // [rsp+88h] [rbp-70h]
  ULONG_PTR v112[2]; // [rsp+90h] [rbp-68h] BYREF
  ULONG_PTR BugCheckParameter3[11]; // [rsp+A0h] [rbp-58h] BYREF
  bool v114; // [rsp+100h] [rbp+8h]
  int v115; // [rsp+108h] [rbp+10h]

  v115 = a2;
  v4 = 1;
  v107 = 1;
  v5 = 0;
  v7 = a1;
  v8 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20056);
  v9 = *(_QWORD *)(v7 + 16);
  v112[0] = v8;
  v110 = *(_QWORD *)(v9 + 464);
  v106 = v110 == v8;
  v109 = a3 & 0x1000;
  v10 = PtiCurrent();
  v108 = v10;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v11 = 0;
  }
  v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    PsGetThreadId(**(PETHREAD **)(v7 + 16));
    PsGetThreadId(*(PETHREAD *)v10);
    UserSessionState = W32GetUserSessionState(v14, v13);
    WPP_RECORDER_AND_TRACE_SF_DqDDD(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      *(void **)(UserSessionState + 70528),
      v102,
      v103,
      v104,
      (__int64)v105);
  }
  BugCheckParameter3[0] = -1LL;
  BugCheckParameter3[1] = 0LL;
  v16 = _GhostWindowFromHungWindow((const struct tagWND *)v7);
  v19 = v16;
  if ( v16 )
  {
    Win32HM_LockIntoThread<0>((__int64)v10, (__int64)v16, BugCheckParameter3);
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v20 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v20 = 0;
    }
    v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v22 = *(_QWORD *)v7;
      v23 = *(_QWORD *)v19;
      v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->Logger,
        v20,
        v21,
        *(void **)(v24 + 70528),
        4u,
        2u,
        0x49u,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
        v23,
        v22);
      v10 = v108;
    }
    v7 = (__int64)v19;
  }
  if ( v110 == v112[0] )
  {
    v25 = W32GetUserSessionState(v18, v17);
    v27 = *((_QWORD *)v10 + 58);
    v28 = *(_QWORD *)(v25 + 20056);
    v114 = v28 == v27;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v29 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v29 = 0;
    }
    v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v29 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v31 = W32GetUserSessionState(WPP_GLOBAL_Control, v26);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v29,
        v30,
        *(void **)(v31 + 70528),
        4u,
        2u,
        0x4Au,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v26 = 2LL, (WPP_GLOBAL_Control->Flags[0] & 2) == 0)
      || (v32 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v32 = 0;
    }
    v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v32 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v34 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v26) + 70528);
      v35 = "Synchronously";
      if ( v28 != v27 )
      {
        v35 = "Async";
      }
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v32,
        v33,
        v34,
        4u,
        2u,
        0x4Bu,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
        v35);
    }
    v36 = v106;
    v37 = v114;
LABEL_99:
    v48 = a3;
    goto LABEL_100;
  }
  CanSetForegroundWindow = anonymous_namespace_::CanSetForegroundWindow((struct tagWND *)v7, v115);
  v39 = CanSetForegroundWindow;
  if ( CanSetForegroundWindow != 2 )
  {
    v107 = 0;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v57 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v57 = 0;
    }
    v58 = (__int64)&WPP_RECORDER_INITIALIZED;
    v59 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v57 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      PsGetThreadId(**(PETHREAD **)(v7 + 16));
      PsGetThreadId(*(PETHREAD *)v10);
      v62 = W32GetUserSessionState(v61, v60);
      WPP_RECORDER_AND_TRACE_SF_DqD(
        WPP_GLOBAL_Control->Logger,
        v57,
        v59,
        *(void **)(v62 + 70528),
        v102,
        v103,
        v104,
        (__int64)v105);
      v39 = CanSetForegroundWindow;
      v58 = (__int64)&WPP_RECORDER_INITIALIZED;
    }
    if ( (a4 & 1) != 0 )
    {
      v63 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v64 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v63 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v65 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v63,
          v64,
          *(void **)(v65 + 70528),
          4u,
          2u,
          0x4Fu,
          (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
      }
      NonChildAncestor = GetNonChildAncestor(v7);
      TopLevelCreatorWindow = (struct tagWND *)anonymous_namespace_::DSW_GetTopLevelCreatorWindow(NonChildAncestor);
      v68 = IsTrayWindow(TopLevelCreatorWindow, 1);
      if ( !v68 )
      {
        TopLevelCreatorWindow = (struct tagWND *)v7;
      }
      v69 = !v68 + 2;
      if ( *(_DWORD *)(*((_QWORD *)TopLevelCreatorWindow + 5) + 236LL) != 15 )
      {
        if ( !(unsigned int)IsImmersiveBandOrShellManaged((__int64)TopLevelCreatorWindow) )
        {
          v70 = v108;
          Win32HM_LockIntoThread<0>((__int64)v108, (__int64)TopLevelCreatorWindow, v112);
          v71 = (unsigned __int16 *)UPDWORDPointer(8196LL);
          xxxFlashWindow(TopLevelCreatorWindow, v69 | (*v71 << 16) | 0xCu, 0);
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v112, v72);
          goto LABEL_90;
        }
        PostIAMShellHookMessage(0x22u, *(_QWORD *)TopLevelCreatorWindow);
      }
    }
    v70 = v108;
LABEL_90:
    if ( v39 == 1 )
    {
      v36 = v106;
      v37 = 0;
    }
    else
    {
      v36 = 1;
      v37 = *((_QWORD *)v70 + 58) == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 464LL);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v58 = 2LL, (WPP_GLOBAL_Control->Flags[0] & 2) == 0)
        || (v73 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v73 = 0;
      }
      v74 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v73 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v75 = W32GetUserSessionState(WPP_GLOBAL_Control, v58);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v73,
          v74,
          *(void **)(v75 + 70528),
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
    || (v40 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v40 = 0;
  }
  v41 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( !v40 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
  {
    v42 = v109;
  }
  else
  {
    v42 = v109;
    v43 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v38) + 70528);
    v44 = "Remove";
    if ( v109 )
    {
      v44 = "Preserve";
    }
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      v40,
      v41,
      v43,
      4u,
      2u,
      0x4Cu,
      (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
      v44);
  }
  if ( !v42 )
  {
    anonymous_namespace_::RemoveForegroundActivate();
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v45 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v45 = 0;
  }
  v46 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v45 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v47 = W32GetUserSessionState(WPP_GLOBAL_Control, v38);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v45,
      v46,
      *(void **)(v47 + 70528),
      4u,
      2u,
      0x4Du,
      (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
  }
  v48 = a3;
  v49 = (PETHREAD *)v108;
  if ( (a3 & 0x400) != 0 )
  {
    v49 = 0LL;
  }
  if ( (unsigned int)xxxSetForegroundWindow2(v7, v49, a3 & 0x3FF) )
  {
    v5 = 1;
  }
  else
  {
    v5 = 0;
    if ( *((_QWORD *)v108 + 61) != *(_QWORD *)(W32GetUserSessionState(v51, v50) + 20312) )
    {
      v52 = *(_QWORD *)(v7 + 40);
      if ( *(char *)(v52 + 19) >= 0 && *(_DWORD *)(v52 + 236) != 15 && (unsigned int)IsImmersiveBandOrShellManaged(v7) )
      {
        LOBYTE(v54) = IAMThreadAccessGranted(v108, v53);
        if ( v54 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2438);
        }
        v55 = GetNonChildAncestor(v7);
        v56 = (__int64 *)anonymous_namespace_::DSW_GetTopLevelCreatorWindow(v55);
        PostIAMShellHookMessage(0x22u, *v56);
      }
    }
  }
  v36 = v106;
  v37 = 0;
LABEL_100:
  IsEnabledDeviceUsageNoInline = Feature_FixAsyncActivationChildWindowGuard__private_IsEnabledDeviceUsageNoInline();
  v77 = 0LL;
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( !v36 )
    {
      goto LABEL_110;
    }
    if ( (v48 & 0x400) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v78 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v78 = 0;
      }
      v79 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v78 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v80 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v78,
          v79,
          *(void **)(v80 + 70528),
          4u,
          2u,
          0x51u,
          (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
      }
      goto LABEL_110;
    }
  }
  else if ( !v36 )
  {
    goto LABEL_110;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v82 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v82 = 0;
  }
  v83 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v82 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v84 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v82,
      v83,
      *(void **)(v84 + 70528),
      4u,
      2u,
      0x52u,
      (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
    v77 = 0LL;
  }
  if ( v37 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v85 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v85 = 0;
    }
    v86 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v85 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v87 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v85,
        v86,
        *(void **)(v87 + 70528),
        4u,
        2u,
        0x53u,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
    }
    v88 = v48 & 0x100 | 0x82;
    if ( (v48 & 4) == 0 )
    {
      v88 = v48 & 0x100 | 0x80;
    }
    v89 = Feature_FixAsyncActivationChildWindowGuard__private_IsEnabledDeviceUsageNoInline();
    LOBYTE(v77) = *(_BYTE *)(*(_QWORD *)(v7 + 40) + 31LL) & 0xC0;
    if ( v89 )
    {
      if ( (_BYTE)v77 == 64 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v90 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v90 = 0;
        }
        v91 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v90 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v92 = W32GetUserSessionState(WPP_GLOBAL_Control, v77);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v90,
            v91,
            *(void **)(v92 + 70528),
            4u,
            2u,
            0x54u,
            (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
        }
      }
      else
      {
        v5 = anonymous_namespace_::xxxLocalActivateWindow((struct tagWND *)v7, 0, v88);
      }
    }
    else
    {
      v5 = (_BYTE)v77 != 64 && anonymous_namespace_::xxxLocalActivateWindow((struct tagWND *)v7, 0, v88);
    }
  }
  else if ( v7 == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 16) + 464LL) + 144LL) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v93 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v93 = 0;
    }
    v94 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v93 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v95 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v93,
        v94,
        *(void **)(v95 + 70528),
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
        || (v96 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v96 = 0;
      }
      v97 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v96 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v98 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v96,
          v97,
          *(void **)(v98 + 70528),
          4u,
          2u,
          0x56u,
          (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
      }
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v99 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v99 = 0;
    }
    v100 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v99 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v101 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v99,
        v100,
        *(void **)(v101 + 70528),
        4u,
        2u,
        0x57u,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
    }
    v5 = (unsigned int)PostEventMessageEx(
                         *(struct tagTHREADINFO **)(v7 + 16),
                         *(struct tagQ **)(*(_QWORD *)(v7 + 16) + 464LL),
                         6u,
                         0LL,
                         0,
                         0LL,
                         *(_QWORD *)v7,
                         0LL) != 0;
  }
LABEL_110:
  if ( !v107 || !v5 )
  {
    v4 = 0;
  }
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v77);
  return v4;
}
