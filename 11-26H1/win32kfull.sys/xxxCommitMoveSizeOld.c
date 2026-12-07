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

void __fastcall xxxCommitMoveSizeOld(struct tagWND *a1, struct MOVESIZEDATA *a2, __int64 a3, __int64 a4)
{
  struct MOVESIZEDATA *v6; // rdx
  char v7; // bl
  char v8; // di
  __int64 UserSessionState; // rax
  __int64 DesktopWindow; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rax
  __int64 v16; // r9
  __int64 Prop; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  WPP_TRACE_CONTROL_BLOCK *v21; // rcx
  char v22; // al
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  char v27; // di
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  CHECKPOINT *v33; // rdi
  char v34; // al
  _DWORD *v35; // rax
  int v36; // ebx
  int v37; // edi
  int v38; // esi
  int v39; // r14d
  __int64 v40; // rax
  struct tagTHREADINFO *v41; // rax
  struct tagMONITOR *v42; // r8
  __int64 v43; // r9
  unsigned int v44; // ecx
  __int64 v45; // rcx
  __int64 v46; // rdx
  WPP_TRACE_CONTROL_BLOCK *v47; // rcx
  char v48; // bl
  char v49; // di
  __int64 v50; // rax
  int v51; // r8d
  bool v52; // zf
  struct tagWND *v53; // rdx
  char v54; // di
  __int64 v55; // rax
  __int64 v56; // rax
  __int64 v57; // r9
  char v58; // di
  __int64 v59; // rax
  __int64 v60; // rcx
  int v61; // ecx
  int v62; // eax
  char v63; // al
  __int64 v64; // rax
  __int64 v65; // rdx
  __int64 v66; // r8
  __int64 v67; // r9
  char v68; // al
  _DWORD *v69; // rcx
  int v70; // r14d
  int v71; // edi
  int v72; // esi
  int v73; // ebx
  __int64 v74; // rax
  __int64 v75; // [rsp+20h] [rbp-A9h]
  __int64 v76; // [rsp+28h] [rbp-A1h]
  __int64 v77; // [rsp+30h] [rbp-99h]
  __int64 v78; // [rsp+38h] [rbp-91h]
  __int64 v79; // [rsp+40h] [rbp-89h]
  __int64 v80; // [rsp+48h] [rbp-81h]
  __int64 v81; // [rsp+50h] [rbp-79h]
  __int64 v82; // [rsp+58h] [rbp-71h]
  __int64 v83; // [rsp+60h] [rbp-69h]
  __int64 v84; // [rsp+68h] [rbp-61h]
  char v85; // [rsp+80h] [rbp-49h]
  char v86; // [rsp+80h] [rbp-49h]
  char v87; // [rsp+80h] [rbp-49h]
  char v88; // [rsp+80h] [rbp-49h]
  char v89; // [rsp+80h] [rbp-49h]
  char v90; // [rsp+80h] [rbp-49h]
  char v91; // [rsp+80h] [rbp-49h]
  char v92; // [rsp+81h] [rbp-48h]
  char v93; // [rsp+81h] [rbp-48h]
  char v94; // [rsp+81h] [rbp-48h]
  char v95; // [rsp+81h] [rbp-48h]
  int v96; // [rsp+88h] [rbp-41h]
  struct tagWND *v97; // [rsp+88h] [rbp-41h]
  int v98; // [rsp+88h] [rbp-41h]
  int v99; // [rsp+90h] [rbp-39h]
  CHECKPOINT *v100; // [rsp+90h] [rbp-39h]
  CHECKPOINT *v101; // [rsp+90h] [rbp-39h]
  struct tagRECT v102; // [rsp+98h] [rbp-31h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+A8h] [rbp-21h] BYREF
  __int16 v104; // [rsp+B0h] [rbp-19h]
  struct tagMONITOR *v105; // [rsp+B8h] [rbp-11h] BYREF
  __int128 v106; // [rsp+C0h] [rbp-9h]
  int v107; // [rsp+D0h] [rbp+7h]
  char v108; // [rsp+D4h] [rbp+Bh]
  __int128 v109; // [rsp+D8h] [rbp+Fh]

  v6 = (struct MOVESIZEDATA *)*((unsigned int *)a2 + 50);
  LODWORD(v6) = (unsigned int)v6 | 0x1000000;
  *((_DWORD *)a2 + 50) = (_DWORD)v6;
  if ( (char)v6 < 0 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 1) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v7 = 0;
    }
    v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6, a3, a4);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v7,
        v8,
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
    WindowActions::xxxInterceptCommitMoveSize(a2, v6);
    return;
  }
  v99 = 0;
  v102.left = 0;
  DesktopWindow = GetDesktopWindow((__int64)a1);
  if ( *(_QWORD *)(v12 + 104) != DesktopWindow )
  {
    goto LABEL_67;
  }
  if ( *((_DWORD *)a2 + 44) != 9
    || *((_DWORD *)a2 + 62)
    || (v11 & 0x10000000) != 0
    || (v96 = 1, v12 = *(_QWORD *)(*((_QWORD *)a2 + 2) + 40LL), (*(_BYTE *)(v12 + 30) & 1) == 0) )
  {
    v96 = 0;
  }
  v15 = W32GetUserSessionState(v12, v11, v13, v14);
  Prop = GetProp((__int64)a1, *(unsigned __int16 *)(v15 + 42518), 1LL, v16);
  v100 = (CHECKPOINT *)Prop;
  if ( Prop )
  {
    v102 = *(struct tagRECT *)(Prop + 20);
    if ( *(_QWORD *)&v102.left != *((_QWORD *)a2 + 19) || *(_QWORD *)&v102.right != *((_QWORD *)a2 + 20) )
    {
      v102 = *(struct tagRECT *)((char *)a2 + 152);
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v22 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v22 = 0;
      }
      v92 = v22;
      v85 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v21) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        v23 = W32GetUserSessionState(v21, v18, v19, v20);
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v92,
          v85,
          *(void **)(v23 + 70528),
          4u,
          1u,
          0x3Cu,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
          v102.left,
          v102.top,
          v102.right,
          v102.bottom,
          v102.right - v102.left,
          v102.bottom - v102.top);
      }
    }
    if ( KeepCheckpointLeftRightAligned(a2) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v27 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v27 = 0;
      }
      v86 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v27 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v28 = W32GetUserSessionState(WPP_GLOBAL_Control, v24, v25, v26);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v27,
          v86,
          *(void **)(v28 + 70528),
          4u,
          1u,
          0x3Du,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
      }
      v102.left = *((_DWORD *)a2 + 6);
      v102.right = *((_DWORD *)a2 + 8);
    }
    CHECKPOINT::SetNormalRect(v100, a1, &v102, 0);
    v29 = MonitorFromRect((__int64)&v102, 2u, *(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL));
    *(_QWORD *)&v102.left = v29;
    if ( v96 )
    {
      v33 = (CHECKPOINT *)*((_QWORD *)a2 + 30);
      v101 = v33;
    }
    else
    {
      v33 = (CHECKPOINT *)MonitorFromRect((__int64)a2 + 24, 2u, *(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL));
      v101 = v33;
      v29 = *(_QWORD *)&v102.left;
    }
    if ( (CHECKPOINT *)v29 != v33 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v30 = WPP_GLOBAL_Control->Flags[0], (v30 & 1) == 0)
        || (v34 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v34 = 0;
      }
      v93 = v34;
      v87 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v34 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v35 = (_DWORD *)*((_QWORD *)v33 + 5);
        v36 = v35[10];
        v37 = v35[9];
        v38 = v35[8];
        v39 = v35[7];
        LOBYTE(v30) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        v40 = W32GetUserSessionState(v30, WPP_GLOBAL_Control, v31, v32);
        LODWORD(v82) = v36;
        LODWORD(v81) = v37;
        LODWORD(v80) = v38;
        LODWORD(v79) = v39;
        WPP_RECORDER_AND_TRACE_SF_dddd(
          WPP_GLOBAL_Control->Logger,
          v93,
          v87,
          *(void **)(v40 + 70528),
          4u,
          1u,
          0x3Eu,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
          v79,
          v80,
          v81,
          v82);
        v33 = v101;
      }
      v41 = PtiCurrent();
      Win32HM_LockIntoThread<1>((__int64)v41, (__int64)v33, (__int64 *)&BugCheckParameter3);
      AdvancedWindowPos::xxxMigrateCheckpoint(a1, v33, v42, v43);
      Win32HMThreadLockBase<tagKL,1,0>::~Win32HMThreadLockBase<tagKL,1,0>(&BugCheckParameter3);
    }
  }
  v44 = *((_DWORD *)a2 + 50);
  if ( ((v44 ^ (v44 >> 1)) & 0x10000000) != 0 || (v44 & 0x4000) != 0 )
  {
    v99 = 1;
  }
  else
  {
    v45 = *((_QWORD *)a1 + 5);
    v99 = 0;
    if ( *((_QWORD *)a2 + 3) != *(_QWORD *)(v45 + 88) || *((_QWORD *)a2 + 4) != *(_QWORD *)(v45 + 96) )
    {
      v102.left = 1;
      goto LABEL_56;
    }
  }
  v102.left = 0;
LABEL_56:
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
  {
    MakeArrangedStateObservable(a2);
  }
  if ( v96 )
  {
    v47 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v48 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v48 = 0;
    }
    v49 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v48 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v50 = W32GetUserSessionState(WPP_GLOBAL_Control, v46, v13, v14);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v48,
        v49,
        *(void **)(v50 + 70528),
        4u,
        1u,
        0x3Fu,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
    }
    v51 = *(_DWORD *)(W32GetUserSessionState(v47, v46, v13, v14) + 68144) & 0x10000 | 6;
    v105 = (struct tagMONITOR *)*((_QWORD *)a2 + 30);
    v106 = 0LL;
    v107 = 0;
    v108 = 0;
    v109 = 0LL;
    xxxMinMaximizeEx((__int64)a1, 3u, v51, &v105);
    *((_DWORD *)a2 + 50) |= 0x800000u;
    return;
  }
LABEL_67:
  v52 = (*((_DWORD *)a2 + 50) & 0x10000000) == 0;
  v53 = (struct tagWND *)*((_QWORD *)a2 + 2);
  v97 = v53;
  BugCheckParameter3 = (ULONG_PTR)v53;
  v104 = 0;
  if ( !v52 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v54 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v54 = 0;
    }
    v88 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v54 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v55 = W32GetUserSessionState(WPP_GLOBAL_Control, v53, v13, v14);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v54,
        v88,
        *(void **)(v55 + 70528),
        4u,
        1u,
        0x40u,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
      v53 = v97;
    }
    *((_DWORD *)v53 + 95) |= 0x200000u;
    LOBYTE(v104) = 1;
    AdvancedWindowPos::MarkWindowAsArranged(a1, v53);
  }
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 1) != 0 )
  {
    v56 = W32GetUserSessionState(v12, v53, v13, v14);
    if ( GetProp((__int64)a1, *(unsigned __int16 *)(v56 + 42518), 1LL, v57) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v58 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v58 = 0;
      }
      v89 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v58 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v59 = W32GetUserSessionState(WPP_GLOBAL_Control, v53, v13, v14);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v58,
          v89,
          *(void **)(v59 + 70528),
          4u,
          1u,
          0x41u,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
      }
      *(_DWORD *)(*((_QWORD *)a2 + 2) + 380LL) &= ~0x4000000u;
      v60 = *((_QWORD *)a2 + 2);
      v106 = (unsigned __int64)a2 + 24;
      v105 = 0LL;
      v107 = 0;
      v108 = 0;
      v109 = 0LL;
      xxxMinMaximizeEx(v60, 9u, 12, &v105);
      MakeArrangedStateObservable(a2);
    }
  }
  v61 = *((_DWORD *)a2 + 44);
  v62 = 516;
  v98 = 516;
  if ( v61 == 9 && !v102.left || v61 == 10 )
  {
    if ( !v99 )
    {
      v62 = 517;
    }
    v98 = v62;
  }
  *((_DWORD *)a2 + 50) |= 0x800000u;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (LOBYTE(v53) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(v53) = 0;
  }
  v90 = (char)v53;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v63 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v63 = 0;
  }
  v94 = v63;
  if ( (_BYTE)v53 || v63 )
  {
    v64 = W32GetUserSessionState(WPP_GLOBAL_Control, v53, v13, v14);
    WPP_RECORDER_AND_TRACE_SF_ddddddD(WPP_GLOBAL_Control->Logger, v90, v94, *(void **)(v64 + 70528), v75, v76, v77, v78);
  }
  xxxSetWindowPos(a1, *((_DWORD *)a2 + 8) - *((_DWORD *)a2 + 6), *((_DWORD *)a2 + 9) - *((_DWORD *)a2 + 7), v98);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v68 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v68 = 0;
  }
  v91 = v68;
  v95 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v68 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v69 = *(_DWORD **)(*((_QWORD *)a2 + 2) + 40LL);
    v70 = v69[23];
    v71 = v69[25];
    v72 = v69[22];
    v73 = v69[24];
    v74 = W32GetUserSessionState(v69, v65, v66, v67);
    LODWORD(v84) = v71 - v70;
    LODWORD(v83) = v73 - v72;
    LODWORD(v82) = v71;
    LODWORD(v81) = v73;
    LODWORD(v80) = v70;
    LODWORD(v79) = v72;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v91,
      v95,
      *(void **)(v74 + 70528),
      4u,
      1u,
      0x43u,
      (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
      v79,
      v80,
      v81,
      v82,
      v83,
      v84);
  }
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) != 0 )
  {
    CHECKPOINT::Restore(a1, (const struct tagRECT *)((char *)a2 + 24));
  }
  DwmNotifyMoveReason::~DwmNotifyMoveReason((DwmNotifyMoveReason *)&BugCheckParameter3);
}
