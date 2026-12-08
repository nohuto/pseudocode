/*
 * XREFs of ?xxxCommitMoveSizeOld@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@@Z
 * Callers:
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$00$0A@@@QEAA@XZ
 *     ??1DwmNotifyMoveReason@@QEAA@XZ
 *     ?KeepCheckpointLeftRightAligned@@YA_NPEBUMOVESIZEDATA@@@Z
 *     ?MakeArrangedStateObservable@@YAXPEBUMOVESIZEDATA@@@Z
 *     ?MarkWindowAsArranged@AdvancedWindowPos@@YAXPEAUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?Restore@CHECKPOINT@@SAPEAU1@PEAUtagWND@@AEBUtagRECT@@@Z
 *     ?SetNormalRect@CHECKPOINT@@QEAAXPEBUtagWND@@AEBUtagRECT@@G@Z
 *     ?xxxInterceptCommitMoveSize@WindowActions@@YAXPEAUMOVESIZEDATA@@@Z
 *     ?xxxMigrateCheckpoint@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUtagMONITOR@@@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     __security_check_cookie
 *     _GetDesktopWindow
 *     _GetProp
 *     _MonitorFromRect
 *     Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dddd
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_ddddddD
 *     xxxSetWindowPos
 */

void __fastcall xxxCommitMoveSizeOld(struct tagWND *a1, struct MOVESIZEDATA *a2)
{
  struct MOVESIZEDATA *v4; // rdx
  char v5; // bl
  char v6; // di
  __int64 UserSessionState; // rax
  __int64 DesktopWindow; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 Prop; // rax
  __int64 v13; // rdx
  WPP_TRACE_CONTROL_BLOCK *v14; // rcx
  char v15; // al
  __int64 v16; // rax
  __int64 v17; // rdx
  char v18; // di
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rcx
  CHECKPOINT *v22; // rdi
  char v23; // al
  _DWORD *v24; // rax
  int v25; // ebx
  int v26; // edi
  int v27; // esi
  int v28; // r14d
  __int64 v29; // rax
  struct tagTHREADINFO *v30; // rax
  struct tagMONITOR *v31; // r8
  unsigned int v32; // ecx
  __int64 v33; // rcx
  __int64 v34; // rdx
  WPP_TRACE_CONTROL_BLOCK *v35; // rcx
  char v36; // bl
  char v37; // di
  __int64 v38; // rax
  int v39; // r8d
  bool v40; // zf
  struct tagWND *v41; // rdx
  char v42; // di
  __int64 v43; // rax
  __int64 v44; // rax
  char v45; // di
  __int64 v46; // rax
  __int64 v47; // rcx
  int v48; // ecx
  int v49; // eax
  char v50; // al
  __int64 v51; // rax
  __int64 v52; // rdx
  char v53; // al
  _DWORD *v54; // rcx
  int v55; // r14d
  int v56; // edi
  int v57; // esi
  int v58; // ebx
  __int64 v59; // rax
  __int64 v60; // [rsp+20h] [rbp-A9h]
  __int64 v61; // [rsp+28h] [rbp-A1h]
  __int64 v62; // [rsp+30h] [rbp-99h]
  __int64 v63; // [rsp+38h] [rbp-91h]
  __int64 v64; // [rsp+40h] [rbp-89h]
  __int64 v65; // [rsp+48h] [rbp-81h]
  __int64 v66; // [rsp+50h] [rbp-79h]
  __int64 v67; // [rsp+58h] [rbp-71h]
  __int64 v68; // [rsp+60h] [rbp-69h]
  __int64 v69; // [rsp+68h] [rbp-61h]
  char v70; // [rsp+80h] [rbp-49h]
  char v71; // [rsp+80h] [rbp-49h]
  char v72; // [rsp+80h] [rbp-49h]
  char v73; // [rsp+80h] [rbp-49h]
  char v74; // [rsp+80h] [rbp-49h]
  char v75; // [rsp+80h] [rbp-49h]
  char v76; // [rsp+80h] [rbp-49h]
  char v77; // [rsp+81h] [rbp-48h]
  char v78; // [rsp+81h] [rbp-48h]
  char v79; // [rsp+81h] [rbp-48h]
  char v80; // [rsp+81h] [rbp-48h]
  int v81; // [rsp+88h] [rbp-41h]
  struct tagWND *v82; // [rsp+88h] [rbp-41h]
  int v83; // [rsp+88h] [rbp-41h]
  int v84; // [rsp+90h] [rbp-39h]
  CHECKPOINT *v85; // [rsp+90h] [rbp-39h]
  CHECKPOINT *v86; // [rsp+90h] [rbp-39h]
  struct tagRECT v87; // [rsp+98h] [rbp-31h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+A8h] [rbp-21h] BYREF
  __int16 v89; // [rsp+B0h] [rbp-19h]
  struct tagMONITOR *v90; // [rsp+B8h] [rbp-11h] BYREF
  __int128 v91; // [rsp+C0h] [rbp-9h]
  int v92; // [rsp+D0h] [rbp+7h]
  char v93; // [rsp+D4h] [rbp+Bh]
  __int128 v94; // [rsp+D8h] [rbp+Fh]

  v4 = (struct MOVESIZEDATA *)*((unsigned int *)a2 + 50);
  LODWORD(v4) = (unsigned int)v4 | 0x1000000;
  *((_DWORD *)a2 + 50) = (_DWORD)v4;
  if ( (char)v4 < 0 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 1) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v5 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v5 = 0;
    }
    v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v4);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v5,
        v6,
        *(void **)(UserSessionState + 70528),
        4u,
        1u,
        0x3Bu,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
    }
    return;
  }
  if ( (*((_DWORD *)a1 + 96) & 0x10) != 0 )
  {
    WindowActions::xxxInterceptCommitMoveSize(a2, v4);
    return;
  }
  v84 = 0;
  v87.left = 0;
  DesktopWindow = GetDesktopWindow((__int64)a1);
  if ( *(_QWORD *)(v10 + 104) != DesktopWindow )
  {
    goto LABEL_67;
  }
  if ( *((_DWORD *)a2 + 44) != 9
    || *((_DWORD *)a2 + 62)
    || (v9 & 0x10000000) != 0
    || (v81 = 1, v10 = *(_QWORD *)(*((_QWORD *)a2 + 2) + 40LL), (*(_BYTE *)(v10 + 30) & 1) == 0) )
  {
    v81 = 0;
  }
  v11 = W32GetUserSessionState(v10, v9);
  Prop = GetProp((__int64)a1, *(unsigned __int16 *)(v11 + 42518), 1u);
  v85 = (CHECKPOINT *)Prop;
  if ( Prop )
  {
    v87 = *(struct tagRECT *)(Prop + 20);
    if ( *(_QWORD *)&v87.left != *((_QWORD *)a2 + 19) || *(_QWORD *)&v87.right != *((_QWORD *)a2 + 20) )
    {
      v87 = *(struct tagRECT *)((char *)a2 + 152);
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v15 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v15 = 0;
      }
      v77 = v15;
      v70 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v14) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        v16 = W32GetUserSessionState(v14, v13);
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v77,
          v70,
          *(void **)(v16 + 70528),
          4u,
          1u,
          0x3Cu,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
          v87.left,
          v87.top,
          v87.right,
          v87.bottom,
          v87.right - v87.left,
          v87.bottom - v87.top);
      }
    }
    if ( KeepCheckpointLeftRightAligned(a2) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v18 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v18 = 0;
      }
      v71 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v19 = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v18,
          v71,
          *(void **)(v19 + 70528),
          4u,
          1u,
          0x3Du,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
      }
      v87.left = *((_DWORD *)a2 + 6);
      v87.right = *((_DWORD *)a2 + 8);
    }
    CHECKPOINT::SetNormalRect(v85, a1, &v87, 0);
    v20 = MonitorFromRect((__int64)&v87, 2u, *(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL));
    *(_QWORD *)&v87.left = v20;
    if ( v81 )
    {
      v22 = (CHECKPOINT *)*((_QWORD *)a2 + 30);
      v86 = v22;
    }
    else
    {
      v22 = (CHECKPOINT *)MonitorFromRect((__int64)a2 + 24, 2u, *(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL));
      v86 = v22;
      v20 = *(_QWORD *)&v87.left;
    }
    if ( (CHECKPOINT *)v20 != v22 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v21 = WPP_GLOBAL_Control->Flags[0], (v21 & 1) == 0)
        || (v23 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v23 = 0;
      }
      v78 = v23;
      v72 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v24 = (_DWORD *)*((_QWORD *)v22 + 5);
        v25 = v24[10];
        v26 = v24[9];
        v27 = v24[8];
        v28 = v24[7];
        LOBYTE(v21) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        v29 = W32GetUserSessionState(v21, WPP_GLOBAL_Control);
        LODWORD(v67) = v25;
        LODWORD(v66) = v26;
        LODWORD(v65) = v27;
        LODWORD(v64) = v28;
        WPP_RECORDER_AND_TRACE_SF_dddd(
          WPP_GLOBAL_Control->Logger,
          v78,
          v72,
          *(void **)(v29 + 70528),
          4u,
          1u,
          0x3Eu,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
          v64,
          v65,
          v66,
          v67);
        v22 = v86;
      }
      v30 = PtiCurrent();
      Win32HM_LockIntoThread<1>((__int64)v30, (__int64)v22, (__int64 *)&BugCheckParameter3);
      AdvancedWindowPos::xxxMigrateCheckpoint(a1, v22, v31);
      Win32HMThreadLockBase<tagKL,1,0>::~Win32HMThreadLockBase<tagKL,1,0>(&BugCheckParameter3);
    }
  }
  v32 = *((_DWORD *)a2 + 50);
  if ( ((v32 ^ (v32 >> 1)) & 0x10000000) != 0 || (v32 & 0x4000) != 0 )
  {
    v84 = 1;
  }
  else
  {
    v33 = *((_QWORD *)a1 + 5);
    v84 = 0;
    if ( *((_QWORD *)a2 + 3) != *(_QWORD *)(v33 + 88) || *((_QWORD *)a2 + 4) != *(_QWORD *)(v33 + 96) )
    {
      v87.left = 1;
      goto LABEL_56;
    }
  }
  v87.left = 0;
LABEL_56:
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
  {
    MakeArrangedStateObservable(a2);
  }
  if ( v81 )
  {
    v35 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v36 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v36 = 0;
    }
    v37 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v36 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v38 = W32GetUserSessionState(WPP_GLOBAL_Control, v34);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v36,
        v37,
        *(void **)(v38 + 70528),
        4u,
        1u,
        0x3Fu,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
    }
    v39 = *(_DWORD *)(W32GetUserSessionState(v35, v34) + 68144) & 0x10000 | 6;
    v90 = (struct tagMONITOR *)*((_QWORD *)a2 + 30);
    v91 = 0LL;
    v92 = 0;
    v93 = 0;
    v94 = 0LL;
    xxxMinMaximizeEx((__int64)a1, 3u, v39, &v90);
    *((_DWORD *)a2 + 50) |= 0x800000u;
    return;
  }
LABEL_67:
  v40 = (*((_DWORD *)a2 + 50) & 0x10000000) == 0;
  v41 = (struct tagWND *)*((_QWORD *)a2 + 2);
  v82 = v41;
  BugCheckParameter3 = (ULONG_PTR)v41;
  v89 = 0;
  if ( !v40 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v42 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v42 = 0;
    }
    v73 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v42 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v43 = W32GetUserSessionState(WPP_GLOBAL_Control, v41);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v42,
        v73,
        *(void **)(v43 + 70528),
        4u,
        1u,
        0x40u,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
      v41 = v82;
    }
    *((_DWORD *)v41 + 95) |= 0x200000u;
    LOBYTE(v89) = 1;
    AdvancedWindowPos::MarkWindowAsArranged(a1, v41);
  }
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 1) != 0 )
  {
    v44 = W32GetUserSessionState(v10, v41);
    if ( GetProp((__int64)a1, *(unsigned __int16 *)(v44 + 42518), 1u) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v45 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v45 = 0;
      }
      v74 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v45 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v46 = W32GetUserSessionState(WPP_GLOBAL_Control, v41);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v45,
          v74,
          *(void **)(v46 + 70528),
          4u,
          1u,
          0x41u,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
      }
      *(_DWORD *)(*((_QWORD *)a2 + 2) + 380LL) &= ~0x4000000u;
      v47 = *((_QWORD *)a2 + 2);
      v91 = (unsigned __int64)a2 + 24;
      v90 = 0LL;
      v92 = 0;
      v93 = 0;
      v94 = 0LL;
      xxxMinMaximizeEx(v47, 9u, 12, &v90);
      MakeArrangedStateObservable(a2);
    }
  }
  v48 = *((_DWORD *)a2 + 44);
  v49 = 516;
  v83 = 516;
  if ( v48 == 9 && !v87.left || v48 == 10 )
  {
    if ( !v84 )
    {
      v49 = 517;
    }
    v83 = v49;
  }
  *((_DWORD *)a2 + 50) |= 0x800000u;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (LOBYTE(v41) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(v41) = 0;
  }
  v75 = (char)v41;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v50 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v50 = 0;
  }
  v79 = v50;
  if ( (_BYTE)v41 || v50 )
  {
    v51 = W32GetUserSessionState(WPP_GLOBAL_Control, v41);
    WPP_RECORDER_AND_TRACE_SF_ddddddD(WPP_GLOBAL_Control->Logger, v75, v79, *(void **)(v51 + 70528), v60, v61, v62, v63);
  }
  xxxSetWindowPos(a1, *((_DWORD *)a2 + 8) - *((_DWORD *)a2 + 6), *((_DWORD *)a2 + 9) - *((_DWORD *)a2 + 7), v83);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v53 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v53 = 0;
  }
  v76 = v53;
  v80 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v53 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v54 = *(_DWORD **)(*((_QWORD *)a2 + 2) + 40LL);
    v55 = v54[23];
    v56 = v54[25];
    v57 = v54[22];
    v58 = v54[24];
    v59 = W32GetUserSessionState(v54, v52);
    LODWORD(v69) = v56 - v55;
    LODWORD(v68) = v58 - v57;
    LODWORD(v67) = v56;
    LODWORD(v66) = v58;
    LODWORD(v65) = v55;
    LODWORD(v64) = v57;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v76,
      v80,
      *(void **)(v59 + 70528),
      4u,
      1u,
      0x43u,
      (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
      v64,
      v65,
      v66,
      v67,
      v68,
      v69);
  }
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) != 0 )
  {
    CHECKPOINT::Restore(a1, (const struct tagRECT *)((char *)a2 + 24));
  }
  DwmNotifyMoveReason::~DwmNotifyMoveReason((DwmNotifyMoveReason *)&BugCheckParameter3);
}
