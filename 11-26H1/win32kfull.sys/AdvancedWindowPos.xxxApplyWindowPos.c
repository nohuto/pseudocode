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
  int v11; // r15d
  int v12; // edx
  __int64 v13; // rdx
  char v14; // di
  char v15; // bl
  __int64 UserSessionState; // rax
  char v17; // di
  char v18; // bl
  __int64 v19; // rax
  char v20; // si
  char v21; // di
  __int64 v22; // rbx
  __int64 v23; // rax
  char v24; // si
  char v25; // r14
  const char *StateString; // rax
  __int64 v27; // rdi
  const char *v28; // rbx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  struct tagWND *v32; // r14
  unsigned int v33; // r8d
  char v34; // r13
  _DWORD *v35; // rax
  int v36; // r14d
  int v37; // edi
  int v38; // esi
  int v39; // ebx
  __int64 v40; // rax
  const struct tagRECT *v41; // rsi
  char v42; // di
  char v43; // bl
  __int64 v44; // rax
  struct tagTHREADINFO *v45; // rax
  __int64 left; // rdx
  struct tagWND *v47; // rax
  char v48; // di
  char v49; // bl
  __int64 v50; // rax
  ULONG_PTR v51; // r9
  AdvancedWindowPos *v52; // rbx
  char v53; // r13
  _DWORD *v54; // rax
  int v55; // r15d
  int v56; // esi
  int v57; // r14d
  int v58; // edi
  int v59; // eax
  const char *v60; // rbx
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // rax
  int v64; // r15d
  char v65; // di
  struct tagMONITOR *v66; // r8
  char v67; // bl
  __int64 v68; // rax
  char v69; // di
  char v70; // bl
  __int64 v71; // rax
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // rax
  CHECKPOINT *Prop; // rax
  struct tagMONITOR *v76; // r8
  int v77; // r15d
  int v78; // eax
  char v79; // di
  char v80; // bl
  __int64 v81; // rax
  char v82; // di
  char v83; // bl
  __int64 v84; // rax
  const struct tagRECT *v85; // rdx
  char v86; // di
  char v87; // bl
  LONG v88; // r14d
  LONG v89; // r13d
  __int64 v90; // rax
  struct tagMONITOR *v91; // r8
  char v92; // di
  char v93; // bl
  __int64 v94; // rax
  char v95; // bl
  char v96; // di
  __int64 v97; // rax
  char v98; // di
  char v99; // bl
  const char *v100; // rax
  void *v101; // r9
  __int64 *v102; // rdx
  __int64 v103; // rcx
  __int64 v104; // rax
  __int64 v105; // rbx
  char v106; // si
  char v107; // di
  __int64 v108; // rax
  __int64 v109; // rdx
  __int64 v110; // rdx
  __int64 v111; // [rsp+40h] [rbp-C0h]
  __int64 v112; // [rsp+48h] [rbp-B8h]
  __int64 v113; // [rsp+50h] [rbp-B0h]
  __int64 v114; // [rsp+58h] [rbp-A8h]
  __int64 v115; // [rsp+60h] [rbp-A0h]
  __int64 v116; // [rsp+68h] [rbp-98h]
  char v117; // [rsp+80h] [rbp-80h]
  char v118; // [rsp+81h] [rbp-7Fh]
  char v119; // [rsp+82h] [rbp-7Eh]
  unsigned int v120; // [rsp+84h] [rbp-7Ch]
  int v121; // [rsp+84h] [rbp-7Ch]
  char v122; // [rsp+88h] [rbp-78h]
  int WindowState; // [rsp+8Ch] [rbp-74h]
  int v124; // [rsp+90h] [rbp-70h]
  LONG right; // [rsp+A8h] [rbp-58h]
  int v128; // [rsp+ACh] [rbp-54h]
  int v129; // [rsp+B0h] [rbp-50h]
  int v130; // [rsp+B4h] [rbp-4Ch]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+B8h] [rbp-48h] BYREF
  struct tagRECT v132; // [rsp+C8h] [rbp-38h]
  ULONG_PTR v133[2]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v134[3]; // [rsp+E8h] [rbp-18h] BYREF
  int v135; // [rsp+100h] [rbp+0h]
  char v136; // [rsp+104h] [rbp+4h]
  __int128 v137; // [rsp+108h] [rbp+8h]

  bottom = a2->bottom;
  v5 = 1;
  v130 = bottom & 0x10;
  v6 = bottom & 1;
  v129 = bottom & 1;
  v124 = bottom & 8;
  v7 = bottom & 2;
  v8 = bottom & 0x20;
  v9 = 0;
  v128 = v7;
  v10 = this;
  if ( (bottom & 4) != 0 || (v117 = 0, (bottom & 8) != 0) )
  {
    v117 = 1;
  }
  if ( (bottom & 0x40) != 0 || (v118 = 1, IsRectEmptyInl(a2 + 1)) )
  {
    v118 = v9;
  }
  if ( (bottom & 0x100) != 0 || (v119 = 1, IsRectEmptyInl(a2 + 1)) )
  {
    v119 = v9;
  }
  right = a2->right;
  if ( right == 3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1728);
  }
  WindowState = AdvancedWindowPos::GetWindowState(v10);
  v11 = ((a2->bottom & 0x200) << 7) | 0x20;
  v12 = a2->bottom & 0x80;
  if ( !v12 )
  {
    v11 = (a2->bottom & 0x200) << 7;
  }
  v13 = v12 != 0 ? 1048640 : 64;
  v120 = v13;
  if ( v6 )
  {
    v11 |= 0x10u;
    v13 = (unsigned int)v13 | 0x10;
    v120 = v13;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v14 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v14 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v15 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v15 = 0;
    }
    if ( v14 || v15 )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v14,
        v15,
        *(void **)(UserSessionState + 70528),
        5u,
        4u,
        0x35u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
      v13 = v120;
    }
    if ( v7 )
    {
      v11 |= 0x40u;
      v13 = (unsigned int)v13 | 4;
      v120 = v13;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v17 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v17 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v18 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v18 = 0;
      }
      if ( v17 || v18 )
      {
        v19 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v17,
          v18,
          *(void **)(v19 + 70528),
          5u,
          4u,
          0x36u,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
      }
    }
  }
  if ( v8 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v20 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v20 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v21 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v21 = 0;
    }
    if ( v20 || v21 )
    {
      v22 = *(_QWORD *)v10;
      v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v20,
        v21,
        *(void **)(v23 + 70528),
        5u,
        4u,
        0x37u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v22);
    }
    xxxSetForegroundWindowWithOptions((__int64)v10, 31LL, 0, 0);
  }
  if ( (*((_DWORD *)v10 + 96) & 0x10) != 0 )
  {
    WindowActions::xxxInterceptApplyWindowPos(v10, a2, 0LL);
    return;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v24 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v24 = 0;
  }
  v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v24 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    StateString = AdvancedWindowPos::GetStateString(a2->right);
    v27 = *(_QWORD *)v10;
    v28 = StateString;
    v31 = W32GetUserSessionState(v30, v29);
    WPP_RECORDER_AND_TRACE_SF_qs(
      WPP_GLOBAL_Control->Logger,
      v24,
      v25,
      *(void **)(v31 + 70528),
      4u,
      4u,
      0x38u,
      (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
      v27,
      v28);
  }
  v32 = 0LL;
  BugCheckParameter3[0] = 0LL;
  if ( v117 )
  {
    if ( v118 )
    {
      v33 = 18;
    }
    else
    {
      v33 = *(_DWORD *)(*((_QWORD *)v10 + 5) + 288LL);
    }
    v32 = (struct tagWND *)MonitorFromRect((__int64)&a2[1], 2u, v33);
    BugCheckParameter3[0] = (ULONG_PTR)v32;
    v34 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v122 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v34 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v35 = (_DWORD *)*((_QWORD *)v32 + 5);
      v36 = v35[8];
      v37 = v35[10];
      v38 = v35[7];
      v39 = v35[9];
      v40 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
      LODWORD(v112) = v36;
      LODWORD(v111) = v38;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v34,
        v122,
        *(void **)(v40 + 70528),
        4u,
        4u,
        0x39u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v111,
        v112,
        v39,
        v37,
        v39 - v38,
        v37 - v36);
      v32 = (struct tagWND *)BugCheckParameter3[0];
    }
    v10 = this;
  }
  v41 = 0LL;
  if ( v124 )
  {
    v41 = a2 + 1;
    v11 |= 8u;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v42 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v42 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v43 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v43 = 0;
    }
    if ( v42 || v43 )
    {
      v44 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v42,
        v43,
        *(void **)(v44 + 70528),
        5u,
        4u,
        0x3Au,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
    }
  }
  v45 = PtiCurrent();
  Win32HM_LockIntoThread<1>((__int64)v45, (__int64)v32, (__int64 *)v133);
  v134[1] = v41;
  v136 = 0;
  left = (unsigned int)a2[2].left;
  v47 = 0LL;
  if ( right == 1 )
  {
    v47 = v32;
  }
  v134[2] = *(_QWORD *)&a2->left;
  v134[0] = v47;
  v135 = left;
  v137 = 0LL;
  if ( right == 2 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v48 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v48 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v49 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v49 = 0;
    }
    if ( v48 || v49 )
    {
      v50 = W32GetUserSessionState(WPP_GLOBAL_Control, left);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v48,
        v49,
        *(void **)(v50 + 70528),
        5u,
        4u,
        0x3Bu,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
    }
    if ( v128 )
    {
      v11 |= 0x40u;
    }
    anonymous_namespace_::xxxAwpMinMaximizeEx((__int64)v10, v129 + 6, v11, (__int64)v134);
    LODWORD(v51) = 0;
  }
  else if ( right == 1 )
  {
    v64 = v11 | 2;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v65 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v65 = 0;
    }
    v66 = (struct tagMONITOR *)&WPP_RECORDER_INITIALIZED;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v67 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v67 = 0;
    }
    if ( v65 || v67 )
    {
      v68 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v65,
        v67,
        *(void **)(v68 + 70528),
        5u,
        4u,
        0x3Cu,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
      v66 = (struct tagMONITOR *)&WPP_RECORDER_INITIALIZED;
    }
    if ( v117 )
    {
      v64 |= 4u;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v69 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v69 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v70 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v70 = 0;
      }
      if ( v69 || v70 )
      {
        v71 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v69,
          v70,
          *(void **)(v71 + 70528),
          5u,
          4u,
          0x3Du,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
      }
      if ( !v124 )
      {
        AdvancedWindowPos::xxxMigrateCheckpoint(v10, v32, v66);
      }
    }
    anonymous_namespace_::xxxAwpMinMaximizeEx((__int64)v10, 3u, v64, (__int64)v134);
    LODWORD(v51) = 0;
    if ( v124 )
    {
      v74 = W32GetUserSessionState(v73, v72);
      Prop = (CHECKPOINT *)GetProp((__int64)v10, *(unsigned __int16 *)(v74 + 42518), 1u);
      if ( Prop )
      {
        CHECKPOINT::SetNormalRect(Prop, v10, v41, 0);
      }
      AdvancedWindowPos::xxxMigrateCheckpoint(v10, v32, v76);
      LODWORD(v51) = 0;
    }
  }
  else
  {
    v77 = v11 | 0x80;
    v78 = v120 | 0x80000;
    v121 = v120 | 0x80000;
    if ( v118 )
    {
      v121 = v78 | 0x800000;
      v77 |= 0x200u;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v79 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v79 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v80 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v80 = 0;
      }
      if ( v79 || v80 )
      {
        v81 = W32GetUserSessionState(WPP_GLOBAL_Control, left);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v79,
          v80,
          *(void **)(v81 + 70528),
          5u,
          4u,
          0x3Eu,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
      }
      v78 = v121;
    }
    if ( v119 )
    {
      v121 = v78 | 0x400000;
      v77 |= 0x100u;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v82 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v82 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v83 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v83 = 0;
      }
      if ( v82 || v83 )
      {
        v84 = W32GetUserSessionState(WPP_GLOBAL_Control, left);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v82,
          v83,
          *(void **)(v84 + 70528),
          5u,
          4u,
          0x3Fu,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
      }
    }
    v85 = a2;
    v132 = a2[1];
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v86 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v86 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v87 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v87 = 0;
    }
    v88 = v132.bottom;
    v89 = v132.right;
    if ( v86 || v87 )
    {
      v90 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      LODWORD(v116) = v132.bottom - v132.top;
      LODWORD(v115) = v132.right - v132.left;
      LODWORD(v114) = v132.bottom;
      LODWORD(v113) = v132.right;
      LODWORD(v112) = v132.top;
      LODWORD(v111) = v132.left;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v86,
        v87,
        *(void **)(v90 + 70528),
        5u,
        4u,
        0x40u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v111,
        v112,
        v113,
        v114,
        v115,
        v116);
      v85 = a2;
    }
    if ( WindowState )
    {
      if ( IsArranged(this) )
      {
        v77 |= 4u;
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
          v94 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v92,
            v93,
            *(void **)(v94 + 70528),
            5u,
            4u,
            0x41u,
            (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
        }
      }
      if ( BugCheckParameter3[0] && !v124 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v95 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v95 = 0;
        }
        v96 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v95 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v97 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v95,
            v96,
            *(void **)(v97 + 70528),
            4u,
            4u,
            0x42u,
            (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
        }
        AdvancedWindowPos::xxxMigrateCheckpoint(this, (struct tagWND *)BugCheckParameter3[0], v91);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v98 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v98 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v99 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v99 = 0;
      }
      if ( v98 || v99 )
      {
        W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        v100 = AdvancedWindowPos::GetStateString(WindowState);
        WPP_RECORDER_AND_TRACE_SF_s(
          WPP_GLOBAL_Control->Logger,
          v98,
          v99,
          v101,
          5u,
          4u,
          0x43u,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
          v100);
      }
      anonymous_namespace_::xxxAwpMinMaximizeEx((__int64)this, 9u, v77, (__int64)v134);
      LODWORD(v51) = 0;
      v52 = this;
      goto LABEL_98;
    }
    if ( !IsRectEmptyInl(v85 + 1) )
    {
      v103 = *v102;
      BugCheckParameter3[1] = v51;
      BugCheckParameter3[0] = -1LL;
      if ( v103 )
      {
        v104 = HMValidateHandleNoSecure(v103, 1);
        LOWORD(v51) = 0;
        v105 = v104;
        if ( v104 )
        {
          Win32HMThreadLockBase<tagWND,0,1>::ManualLock<void>(BugCheckParameter3, v104);
          LOWORD(v51) = 0;
        }
      }
      else
      {
        v105 = v51;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v106 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v106 = v51;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v107 = 1, WPP_GLOBAL_Control->AutoLogVerboseEnabled == (_WORD)v51) )
      {
        v107 = v51;
      }
      if ( v106 || v107 )
      {
        v108 = W32GetUserSessionState(WPP_GLOBAL_Control, v102);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v106,
          v107,
          *(void **)(v108 + 70528),
          5u,
          4u,
          0x44u,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
      }
      v109 = v105;
      v52 = this;
      xxxSetWindowPos(this, v109, v132.left, v132.top, v89 - v132.left, v88 - v132.top, v121);
      Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v110);
      LODWORD(v51) = 0;
      goto LABEL_98;
    }
  }
  v52 = this;
LABEL_98:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v5 = v51;
  }
  v53 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v54 = (_DWORD *)*((_QWORD *)v52 + 5);
    v55 = v54[23];
    v56 = v54[25];
    v57 = v54[22];
    v58 = v54[24];
    v59 = AdvancedWindowPos::GetWindowState(v52);
    v60 = AdvancedWindowPos::GetStateString(v59);
    v63 = W32GetUserSessionState(v62, v61);
    LODWORD(v116) = v58 - v57;
    LODWORD(v115) = v56;
    LODWORD(v114) = v58;
    LODWORD(v113) = v55;
    LODWORD(v112) = v57;
    WPP_RECORDER_AND_TRACE_SF_sdddddd(
      WPP_GLOBAL_Control->Logger,
      v5,
      v53,
      *(void **)(v63 + 70528),
      4u,
      4u,
      0x45u,
      (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
      v60,
      v112,
      v113,
      v114,
      v115,
      v116,
      v56 - v55);
    LODWORD(v51) = 0;
  }
  if ( v130 != (_DWORD)v51 )
  {
    ShellWindowPos::NotifyPosAndStateApplied(this, WindowState, &a2[1].left, v135);
  }
  Win32HMThreadLockBase<tagKL,1,0>::~Win32HMThreadLockBase<tagKL,1,0>(v133);
}
