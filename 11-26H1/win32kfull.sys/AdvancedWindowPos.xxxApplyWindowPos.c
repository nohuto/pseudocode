/*
 * XREFs of ?xxxApplyWindowPos@AdvancedWindowPos@@YAXPEAUtagWND@@AEBUWINDOWPOSANDSTATE@1@@Z
 * Callers:
 *     ?GetMigrateMonitor@CRecalcState@@QEAAPEAUtagMONITOR@@PEAUtagWND@@PEAVCRecalcContext@@PEBUMonitorData@CMonitorTopology@@@Z
 *     ?xxxProcessPositionEvent@ShellWindowPos@@YAXPEAUtagQMSG@@@Z
 *     ?xxxRestoreToPosAndState@AdvancedWindowPos@@YA_NPEAUtagWND@@AEBUMonitorData@CMonitorTopology@@W4State@1@UtagRECT@@3W4ApplyOption@1@PEAK@Z
 *     ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 *     ?xxxShowWindowViaStartupInfo@@YAXPEAUtagWND@@UShowCommandAndSource@@PEAUtagUSERSTARTUPINFO@@@Z
 *     _anonymous_namespace_::xxxMigrateWindowPosition
 * Callees:
 *     ??$ManualLock@X@?$Win32HMThreadLockBase@UtagWND@@$0A@$00@@QEAAXPEAUtagWND@@@Z
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$00$0A@@@QEAA@XZ
 *     ?GetStateString@AdvancedWindowPos@@YAPEBDW4State@1@@Z
 *     ?GetWindowState@AdvancedWindowPos@@YA?AW4State@1@PEBUtagWND@@@Z
 *     ?IsArranged@@YA_NPEBUtagWND@@@Z
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?NotifyPosAndStateApplied@ShellWindowPos@@YAXPEBUtagWND@@W4TRACKED_WINDOW_STATE@@AEBUtagRECT@@K@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetNormalRect@CHECKPOINT@@QEAAXPEBUtagWND@@AEBUtagRECT@@G@Z
 *     ?xxxInterceptApplyWindowPos@WindowActions@@YAXPEAUtagWND@@AEBUWINDOWPOSANDSTATE@AdvancedWindowPos@@@Z
 *     ?xxxMigrateCheckpoint@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUtagMONITOR@@@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::xxxAwpMinMaximizeEx
 *     _GetProp
 *     _MonitorFromRect
 *     HMValidateHandleNoSecure
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qs
 *     WPP_RECORDER_AND_TRACE_SF_s
 *     WPP_RECORDER_AND_TRACE_SF_sdddddd
 *     xxxSetWindowPos
 */

void __fastcall AdvancedWindowPos::xxxApplyWindowPos(
        AdvancedWindowPos *this,
        const struct tagRECT *a2,
        const struct AdvancedWindowPos::WINDOWPOSANDSTATE *a3)
{
  LONG bottom; // edx
  char v5; // r12
  char v6; // bl
  int v7; // r14d
  int v8; // esi
  char v9; // r8
  AdvancedWindowPos *v10; // r13
  int WindowState; // eax
  WPP_TRACE_CONTROL_BLOCK **v12; // r9
  int v13; // r15d
  int v14; // edx
  __int64 v15; // rdx
  char v16; // di
  char v17; // bl
  __int64 UserSessionState; // rax
  char v19; // di
  char v20; // bl
  __int64 v21; // rax
  char v22; // si
  char v23; // di
  __int64 v24; // rbx
  __int64 v25; // rax
  char v26; // si
  char v27; // r14
  const char *StateString; // rax
  __int64 v29; // rdi
  const char *v30; // rbx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rax
  struct tagWND *v36; // r14
  unsigned int v37; // r8d
  char v38; // r13
  _DWORD *v39; // rax
  int v40; // r14d
  int v41; // edi
  int v42; // esi
  int v43; // ebx
  __int64 v44; // rax
  const struct tagRECT *v45; // rsi
  char v46; // di
  char v47; // bl
  __int64 v48; // rax
  struct tagTHREADINFO *v49; // rax
  __int64 v50; // r8
  __int64 left; // rdx
  struct tagWND *v52; // rax
  char v53; // di
  char v54; // bl
  __int64 v55; // rax
  ULONG_PTR v56; // r9
  AdvancedWindowPos *v57; // rbx
  char v58; // r13
  _DWORD *v59; // rax
  int v60; // r15d
  int v61; // esi
  int v62; // r14d
  int v63; // edi
  int v64; // eax
  const char *v65; // rbx
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // r8
  __int64 v69; // r9
  __int64 v70; // rax
  int v71; // r15d
  char v72; // di
  struct tagMONITOR *v73; // r8
  char v74; // bl
  __int64 v75; // rax
  char v76; // di
  char v77; // bl
  __int64 v78; // rax
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // r8
  __int64 v82; // rax
  __int64 v83; // r9
  CHECKPOINT *Prop; // rax
  struct tagMONITOR *v85; // r8
  __int64 v86; // r9
  int v87; // r15d
  int v88; // eax
  char v89; // di
  char v90; // bl
  __int64 v91; // rax
  char v92; // di
  char v93; // bl
  __int64 v94; // rax
  const struct tagRECT *v95; // rdx
  char v96; // di
  char v97; // bl
  LONG v98; // r14d
  LONG v99; // r13d
  __int64 v100; // rax
  struct tagMONITOR *v101; // r8
  __int64 v102; // r9
  char v103; // di
  char v104; // bl
  __int64 v105; // rax
  char v106; // bl
  char v107; // di
  __int64 v108; // rax
  char v109; // di
  char v110; // bl
  __int64 v111; // rax
  __int64 v112; // rdx
  __int64 v113; // r8
  const char *v114; // rax
  void *v115; // r9
  __int64 *v116; // rdx
  __int64 v117; // r8
  __int64 v118; // rcx
  __int64 v119; // rax
  char v120; // si
  char v121; // di
  __int64 v122; // rax
  __int64 v123; // rdx
  __int64 v124; // [rsp+40h] [rbp-C0h]
  __int64 v125; // [rsp+48h] [rbp-B8h]
  __int64 v126; // [rsp+50h] [rbp-B0h]
  __int64 v127; // [rsp+58h] [rbp-A8h]
  __int64 v128; // [rsp+60h] [rbp-A0h]
  __int64 v129; // [rsp+68h] [rbp-98h]
  char v130; // [rsp+80h] [rbp-80h]
  char v131; // [rsp+81h] [rbp-7Fh]
  char v132; // [rsp+82h] [rbp-7Eh]
  unsigned int v133; // [rsp+84h] [rbp-7Ch]
  int v134; // [rsp+84h] [rbp-7Ch]
  char v135; // [rsp+88h] [rbp-78h]
  int v136; // [rsp+8Ch] [rbp-74h]
  int v137; // [rsp+90h] [rbp-70h]
  unsigned int right; // [rsp+A8h] [rbp-58h]
  int v141; // [rsp+ACh] [rbp-54h]
  int v142; // [rsp+B0h] [rbp-50h]
  int v143; // [rsp+B4h] [rbp-4Ch]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+B8h] [rbp-48h] BYREF
  struct tagRECT v145; // [rsp+C8h] [rbp-38h]
  ULONG_PTR v146[2]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v147[3]; // [rsp+E8h] [rbp-18h] BYREF
  int v148; // [rsp+100h] [rbp+0h]
  char v149; // [rsp+104h] [rbp+4h]
  __int128 v150; // [rsp+108h] [rbp+8h]

  bottom = a2->bottom;
  v5 = 1;
  v143 = bottom & 0x10;
  v6 = bottom & 1;
  v142 = bottom & 1;
  v137 = bottom & 8;
  v7 = bottom & 2;
  v8 = bottom & 0x20;
  v9 = 0;
  v141 = v7;
  v10 = this;
  if ( (bottom & 4) != 0 || (v130 = 0, (bottom & 8) != 0) )
  {
    v130 = 1;
  }
  if ( (bottom & 0x40) != 0 || (v131 = 1, IsRectEmptyInl(a2 + 1)) )
  {
    v131 = v9;
  }
  if ( (bottom & 0x100) != 0 || (v132 = 1, IsRectEmptyInl(a2 + 1)) )
  {
    v132 = v9;
  }
  right = a2->right;
  if ( right == 3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1728);
  }
  WindowState = AdvancedWindowPos::GetWindowState(v10);
  v12 = &WPP_GLOBAL_Control;
  v136 = WindowState;
  v13 = ((a2->bottom & 0x200) << 7) | 0x20;
  v14 = a2->bottom & 0x80;
  if ( !v14 )
  {
    v13 = (a2->bottom & 0x200) << 7;
  }
  v15 = v14 != 0 ? 1048640 : 64;
  v133 = v15;
  if ( v6 )
  {
    v13 |= 0x10u;
    v15 = (unsigned int)v15 | 0x10;
    v133 = v15;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v16 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v17 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v17 = 0;
    }
    if ( v16 || v17 )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v15, 0LL, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v16,
        v17,
        *(void **)(UserSessionState + 70528),
        5u,
        4u,
        0x35u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
      v15 = v133;
      v12 = &WPP_GLOBAL_Control;
    }
    if ( v7 )
    {
      v13 |= 0x40u;
      v15 = (unsigned int)v15 | 4;
      v133 = v15;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v19 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v19 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v20 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v20 = 0;
      }
      if ( v19 || v20 )
      {
        v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v15, 0LL, &WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v19,
          v20,
          *(void **)(v21 + 70528),
          5u,
          4u,
          0x36u,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
        v12 = &WPP_GLOBAL_Control;
      }
    }
  }
  if ( v8 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v22 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v22 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v23 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v23 = 0;
    }
    if ( v22 || v23 )
    {
      v24 = *(_QWORD *)v10;
      v25 = W32GetUserSessionState(WPP_GLOBAL_Control, v15, 0LL, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v22,
        v23,
        *(void **)(v25 + 70528),
        5u,
        4u,
        0x37u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v24);
    }
    xxxSetForegroundWindowWithOptions(v10, 31LL, 0LL);
  }
  if ( (*((_DWORD *)v10 + 96) & 0x10) != 0 )
  {
    WindowActions::xxxInterceptApplyWindowPos(v10, a2, 0LL, (__int64)v12);
    return;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v26 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v26 = 0;
  }
  v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    StateString = AdvancedWindowPos::GetStateString(a2->right, v15, 0LL, v12);
    v29 = *(_QWORD *)v10;
    v30 = StateString;
    v35 = W32GetUserSessionState(v32, v31, v33, v34);
    WPP_RECORDER_AND_TRACE_SF_qs(
      WPP_GLOBAL_Control->Logger,
      v26,
      v27,
      *(void **)(v35 + 70528),
      4u,
      4u,
      0x38u,
      (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
      v29,
      v30);
  }
  v36 = 0LL;
  BugCheckParameter3[0] = 0LL;
  if ( v130 )
  {
    if ( v131 )
    {
      v37 = 18;
    }
    else
    {
      v37 = *(_DWORD *)(*((_QWORD *)v10 + 5) + 288LL);
    }
    v36 = (struct tagWND *)MonitorFromRect((__int64)&a2[1], 2u, v37);
    BugCheckParameter3[0] = (ULONG_PTR)v36;
    v38 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v135 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v38 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v39 = (_DWORD *)*((_QWORD *)v36 + 5);
      v40 = v39[8];
      v41 = v39[10];
      v42 = v39[7];
      v43 = v39[9];
      v44 = W32GetUserSessionState(WPP_GLOBAL_Control, v15, 0LL, v12);
      LODWORD(v125) = v40;
      LODWORD(v124) = v42;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v38,
        v135,
        *(void **)(v44 + 70528),
        4u,
        4u,
        0x39u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v124,
        v125,
        v43,
        v41,
        v43 - v42,
        v41 - v40);
      v36 = (struct tagWND *)BugCheckParameter3[0];
    }
    v10 = this;
  }
  v45 = 0LL;
  if ( v137 )
  {
    v45 = a2 + 1;
    v13 |= 8u;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v46 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v46 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v47 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v47 = 0;
    }
    if ( v46 || v47 )
    {
      v48 = W32GetUserSessionState(WPP_GLOBAL_Control, v15, 0LL, v12);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v46,
        v47,
        *(void **)(v48 + 70528),
        5u,
        4u,
        0x3Au,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
    }
  }
  v49 = PtiCurrent();
  Win32HM_LockIntoThread<1>((__int64)v49, (__int64)v36, (__int64 *)v146);
  v50 = right;
  v147[1] = v45;
  v149 = 0;
  left = (unsigned int)a2[2].left;
  v52 = 0LL;
  if ( right == 1 )
  {
    v52 = v36;
  }
  v147[2] = *(_QWORD *)&a2->left;
  v147[0] = v52;
  v148 = left;
  v150 = 0LL;
  if ( right == 2 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v53 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v53 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v54 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v54 = 0;
    }
    if ( v53 || v54 )
    {
      v55 = W32GetUserSessionState(WPP_GLOBAL_Control, left, right, 0LL);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v53,
        v54,
        *(void **)(v55 + 70528),
        5u,
        4u,
        0x3Bu,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
    }
    if ( v141 )
    {
      v13 |= 0x40u;
    }
    anonymous_namespace_::xxxAwpMinMaximizeEx((__int64)v10, v142 + 6, v13, (__int64)v147);
    LODWORD(v56) = 0;
  }
  else if ( right == 1 )
  {
    v71 = v13 | 2;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v72 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v72 = 0;
    }
    v73 = (struct tagMONITOR *)&WPP_RECORDER_INITIALIZED;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v74 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v74 = 0;
    }
    if ( v72 || v74 )
    {
      v75 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, 0LL);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v72,
        v74,
        *(void **)(v75 + 70528),
        5u,
        4u,
        0x3Cu,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
      v73 = (struct tagMONITOR *)&WPP_RECORDER_INITIALIZED;
    }
    if ( v130 )
    {
      v71 |= 4u;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v76 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v76 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v77 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v77 = 0;
      }
      if ( v76 || v77 )
      {
        v78 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, 0LL);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v76,
          v77,
          *(void **)(v78 + 70528),
          5u,
          4u,
          0x3Du,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
      }
      if ( !v137 )
      {
        AdvancedWindowPos::xxxMigrateCheckpoint(v10, v36, v73, 0LL);
      }
    }
    anonymous_namespace_::xxxAwpMinMaximizeEx((__int64)v10, 3u, v71, (__int64)v147);
    LODWORD(v56) = 0;
    if ( v137 )
    {
      v82 = W32GetUserSessionState(v80, v79, v81, 0LL);
      Prop = (CHECKPOINT *)GetProp((__int64)v10, *(unsigned __int16 *)(v82 + 42518), 1LL, v83);
      if ( Prop )
      {
        CHECKPOINT::SetNormalRect(Prop, v10, v45, 0);
      }
      AdvancedWindowPos::xxxMigrateCheckpoint(v10, v36, v85, v86);
      LODWORD(v56) = 0;
    }
  }
  else
  {
    v87 = v13 | 0x80;
    v88 = v133 | 0x80000;
    v134 = v133 | 0x80000;
    if ( v131 )
    {
      v134 = v88 | 0x800000;
      v87 |= 0x200u;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v89 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v89 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v90 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v90 = 0;
      }
      if ( v89 || v90 )
      {
        v91 = W32GetUserSessionState(WPP_GLOBAL_Control, left, right, 0LL);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v89,
          v90,
          *(void **)(v91 + 70528),
          5u,
          4u,
          0x3Eu,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
      }
      v88 = v134;
    }
    if ( v132 )
    {
      v134 = v88 | 0x400000;
      v87 |= 0x100u;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v92 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v92 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v93 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v93 = 0;
      }
      if ( v92 || v93 )
      {
        v94 = W32GetUserSessionState(WPP_GLOBAL_Control, left, v50, 0LL);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v92,
          v93,
          *(void **)(v94 + 70528),
          5u,
          4u,
          0x3Fu,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
      }
    }
    v95 = a2;
    v145 = a2[1];
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v96 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v96 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v97 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v97 = 0;
    }
    v98 = v145.bottom;
    v99 = v145.right;
    if ( v96 || v97 )
    {
      v100 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, v50, 0LL);
      LODWORD(v129) = v145.bottom - v145.top;
      LODWORD(v128) = v145.right - v145.left;
      LODWORD(v127) = v145.bottom;
      LODWORD(v126) = v145.right;
      LODWORD(v125) = v145.top;
      LODWORD(v124) = v145.left;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v96,
        v97,
        *(void **)(v100 + 70528),
        5u,
        4u,
        0x40u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v124,
        v125,
        v126,
        v127,
        v128,
        v129);
      v95 = a2;
    }
    if ( v136 )
    {
      if ( IsArranged(this) )
      {
        v87 |= 4u;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v103 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v103 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v104 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v104 = 0;
        }
        if ( v103 || v104 )
        {
          v105 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v101, v102);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v103,
            v104,
            *(void **)(v105 + 70528),
            5u,
            4u,
            0x41u,
            (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
        }
      }
      if ( BugCheckParameter3[0] && !v137 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v106 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v106 = 0;
        }
        v107 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v106 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v108 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v101, v102);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v106,
            v107,
            *(void **)(v108 + 70528),
            4u,
            4u,
            0x42u,
            (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
        }
        AdvancedWindowPos::xxxMigrateCheckpoint(this, (struct tagWND *)BugCheckParameter3[0], v101, v102);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v109 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v109 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v110 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v110 = 0;
      }
      if ( v109 || v110 )
      {
        v111 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v101, v102);
        v114 = AdvancedWindowPos::GetStateString(v136, v112, v113, *(_QWORD *)(v111 + 70528));
        WPP_RECORDER_AND_TRACE_SF_s(
          WPP_GLOBAL_Control->Logger,
          v109,
          v110,
          v115,
          5u,
          4u,
          0x43u,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
          v114);
      }
      anonymous_namespace_::xxxAwpMinMaximizeEx((__int64)this, 9u, v87, (__int64)v147);
      LODWORD(v56) = 0;
      v57 = this;
      goto LABEL_98;
    }
    if ( !IsRectEmptyInl(v95 + 1) )
    {
      v118 = *v116;
      BugCheckParameter3[1] = v56;
      BugCheckParameter3[0] = -1LL;
      if ( v118 )
      {
        v119 = HMValidateHandleNoSecure(v118, 1);
        v56 = 0LL;
        if ( v119 )
        {
          Win32HMThreadLockBase<tagWND,0,1>::ManualLock<void>(BugCheckParameter3, v119);
          v56 = 0LL;
        }
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v120 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v120 = v56;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v121 = 1, WPP_GLOBAL_Control->AutoLogVerboseEnabled == (_WORD)v56) )
      {
        v121 = v56;
      }
      if ( v120 || v121 )
      {
        v122 = W32GetUserSessionState(WPP_GLOBAL_Control, v116, v117, v56);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v120,
          v121,
          *(void **)(v122 + 70528),
          5u,
          4u,
          0x44u,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
      }
      v57 = this;
      xxxSetWindowPos(this, v99 - v145.left, v98 - v145.top, v134);
      Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v123);
      LODWORD(v56) = 0;
      goto LABEL_98;
    }
  }
  v57 = this;
LABEL_98:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v5 = v56;
  }
  v58 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v59 = (_DWORD *)*((_QWORD *)v57 + 5);
    v60 = v59[23];
    v61 = v59[25];
    v62 = v59[22];
    v63 = v59[24];
    v64 = AdvancedWindowPos::GetWindowState(v57);
    v65 = AdvancedWindowPos::GetStateString(v64);
    v70 = W32GetUserSessionState(v67, v66, v68, v69);
    LODWORD(v129) = v63 - v62;
    LODWORD(v128) = v61;
    LODWORD(v127) = v63;
    LODWORD(v126) = v60;
    LODWORD(v125) = v62;
    WPP_RECORDER_AND_TRACE_SF_sdddddd(
      WPP_GLOBAL_Control->Logger,
      v5,
      v58,
      *(void **)(v70 + 70528),
      4u,
      4u,
      0x45u,
      (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
      v65,
      v125,
      v126,
      v127,
      v128,
      v129,
      v61 - v60);
    LODWORD(v56) = 0;
  }
  if ( v143 != (_DWORD)v56 )
  {
    ShellWindowPos::NotifyPosAndStateApplied(this, v136, &a2[1].left, v148);
  }
  Win32HMThreadLockBase<tagKL,1,0>::~Win32HMThreadLockBase<tagKL,1,0>(v146);
}
