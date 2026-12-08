/*
 * XREFs of ?xxxAdjustRectsForMonitor@AdvancedWindowPos@@YAXPEAUtagWND@@PEBUWindowAction@1@PEAUCHECKPOINT@@PEAUtagRECT@@3PEAPEBUMonitorData@CMonitorTopology@@@Z
 * Callers:
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 * Callees:
 *     ?MonitorDataFromRect@CMonitorTopology@@QEBAPEBUMonitorData@1@UtagRECT@@KK@Z
 *     ?PhysicalToLogicalDPIRect@MonitorData@CMonitorTopology@@QEBA?AUtagRECT@@PEAU3@K@Z
 *     ?xxxTransformRectToMonitor@AdvancedWindowPos@@YA?AUtagRECT@@PEAUtagWND@@AEBU2@PEBUMonitorData@CMonitorTopology@@2_N@Z
 *     __security_check_cookie
 *     GetWindowDpiLastNotify
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

void __fastcall AdvancedWindowPos::xxxAdjustRectsForMonitor(
        struct tagRECT *this,
        struct tagWND *a2,
        const struct AdvancedWindowPos::WindowAction *a3,
        struct tagRECT *a4,
        struct tagRECT *a5,
        struct tagRECT *a6)
{
  __int64 v7; // rdx
  CMonitorTopology *v8; // rcx
  const struct CMonitorTopology::MonitorData *v9; // rax
  __int64 v10; // rcx
  char v11; // r15
  char v12; // r14
  char v13; // si
  int v14; // ebx
  int v15; // edi
  __int64 UserSessionState; // rax
  LONG v17; // eax
  CMonitorTopology *v18; // rcx
  const struct CMonitorTopology::MonitorData *v19; // r9
  char v20; // r14
  char v21; // si
  int v22; // ebx
  int v23; // edi
  __int64 v24; // rax
  __int64 v25; // r9
  char v26; // r14
  char v27; // si
  int v28; // ebx
  int v29; // edi
  __int64 v30; // rax
  struct tagWND *v31; // rsi
  __int128 v32; // xmm7
  char v33; // di
  char v34; // bl
  __int64 v35; // rax
  __int128 v36; // xmm6
  char v37; // di
  char v38; // bl
  __int64 v39; // rax
  struct tagRECT *v40; // r14
  unsigned int WindowDpiLastNotify; // r14d
  char v42; // di
  char v43; // bl
  __int64 v44; // rax
  char v45; // di
  char v46; // bl
  __int64 v47; // rax
  char v48; // di
  char v49; // bl
  __int64 v50; // rax
  int v51; // esi
  char v52; // di
  char v53; // bl
  __int64 v54; // rax
  struct tagRECT *v55; // rdx
  char v56; // di
  __int64 v57; // rcx
  __int16 v58; // r8
  char v59; // di
  char v60; // bl
  __int64 v61; // rax
  char v62; // bl
  __int64 v63; // rax
  unsigned int v64; // eax
  unsigned int v65; // ebx
  struct tagRECT *v66; // rax
  char v67; // r13
  char v68; // r12
  LONG top; // r14d
  LONG bottom; // edi
  LONG left; // esi
  LONG right; // ebx
  __int64 v73; // rax
  unsigned int v74; // r9d
  struct tagRECT *v75; // rbx
  char v76; // r13
  char v77; // r12
  LONG v78; // r14d
  LONG v79; // edi
  LONG v80; // esi
  LONG v81; // ebx
  __int64 v82; // rax
  int v83; // edi
  bool v84; // si
  char v85; // bl
  void *v86; // r9
  const char *v87; // rax
  __int64 v88; // rbx
  struct tagRECT *v89; // rdi
  struct tagRECT v90; // xmm0
  struct tagRECT *v91; // rax
  struct CMonitorTopology::MonitorData *v92; // [rsp+28h] [rbp-D8h]
  __int64 v93; // [rsp+40h] [rbp-C0h]
  __int64 v94; // [rsp+48h] [rbp-B8h]
  __int64 v95; // [rsp+50h] [rbp-B0h]
  __int64 v96; // [rsp+58h] [rbp-A8h]
  __int64 v97; // [rsp+60h] [rbp-A0h]
  __int64 v98; // [rsp+68h] [rbp-98h]
  struct tagRECT v99; // [rsp+70h] [rbp-90h] BYREF
  struct tagRECT *v100; // [rsp+80h] [rbp-80h]
  const struct AdvancedWindowPos::WindowAction *v101; // [rsp+88h] [rbp-78h]
  struct tagWND *v102; // [rsp+90h] [rbp-70h]
  struct tagRECT *v103; // [rsp+98h] [rbp-68h]
  struct tagRECT *v104; // [rsp+A0h] [rbp-60h]
  struct tagRECT *v105; // [rsp+A8h] [rbp-58h]
  struct tagRECT v106; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v107[8]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v108; // [rsp+C8h] [rbp-38h]
  __int128 v109; // [rsp+D8h] [rbp-28h]
  __int16 v110; // [rsp+E8h] [rbp-18h]
  unsigned int v111; // [rsp+100h] [rbp+0h]

  v104 = this;
  v103 = a5;
  v102 = a2;
  v7 = 2LL;
  v100 = a6;
  v105 = a4;
  v101 = a3;
  if ( a4 )
  {
    v8 = (CMonitorTopology *)*((_QWORD *)a2 + 21);
    v99 = *a4;
    v9 = CMonitorTopology::MonitorDataFromRect(v8, &v99, 2, 0x12u);
    *(_QWORD *)&v99.left = v9;
    v7 = (__int64)WPP_GLOBAL_Control;
    v11 = 1;
    v12 = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      v10 = WPP_GLOBAL_Control->Flags[0];
      if ( (v10 & 8) != 0 && WPP_GLOBAL_Control->Level >= 5u )
      {
        v12 = 1;
      }
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v13 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v13 = 0;
    }
    if ( v12 || v13 )
    {
      v14 = *((_DWORD *)v9 + 7);
      v15 = *((_DWORD *)v9 + 6);
      UserSessionState = W32GetUserSessionState(v10, WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        *(void **)(UserSessionState + 70528),
        5u,
        4u,
        0x5Eu,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v15,
        v14);
    }
  }
  else if ( (*(_DWORD *)a2 & 0x100) != 0 )
  {
    v17 = *((_DWORD *)a2 + 25);
    v99.top = *((_DWORD *)a2 + 26);
    v99.bottom = v99.top;
    v18 = (CMonitorTopology *)*((_QWORD *)a2 + 21);
    v99.left = v17;
    v99.right = v17;
    v19 = CMonitorTopology::MonitorDataFromRect(v18, &v99, 2, 0x12u);
    *(_QWORD *)&v99.left = v19;
    v11 = 1;
    v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v21 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v21 = 0;
    }
    if ( v20 || v21 )
    {
      v22 = *((_DWORD *)v19 + 7);
      v23 = *((_DWORD *)v19 + 6);
      v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v20,
        v21,
        *(void **)(v24 + 70528),
        5u,
        4u,
        0x5Fu,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v23,
        v22);
    }
  }
  else
  {
    v25 = *(_QWORD *)&a6->left;
    *(_QWORD *)&v99.left = *(_QWORD *)&a6->left;
    v11 = 1;
    v26 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v27 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v27 = 0;
    }
    if ( v26 || v27 )
    {
      v28 = *(_DWORD *)(v25 + 28);
      v29 = *(_DWORD *)(v25 + 24);
      v30 = W32GetUserSessionState(WPP_GLOBAL_Control, 2LL);
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v26,
        v27,
        *(void **)(v30 + 70528),
        5u,
        4u,
        0x60u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v29,
        v28);
    }
  }
  v31 = v102;
  if ( (*((_DWORD *)v102 + 1) & 0x80u) == 0 )
  {
    v40 = v100;
    v32 = *(_OWORD *)(*(_QWORD *)&v100->left + 24LL);
    v36 = *(_OWORD *)(*(_QWORD *)&v100->left + 8LL);
    v45 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v46 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v46 = 0;
    }
    if ( v45 || v46 )
    {
      v47 = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v45,
        v46,
        *(void **)(v47 + 70528),
        5u,
        4u,
        0x63u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
    }
  }
  else
  {
    v32 = *(_OWORD *)((char *)v102 + 60);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v33 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v33 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v34 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v34 = 0;
    }
    if ( v33 || v34 )
    {
      v35 = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v33,
        v34,
        *(void **)(v35 + 70528),
        5u,
        4u,
        0x61u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
    }
    if ( (*((_DWORD *)v31 + 1) & 0x4000) != 0 )
    {
      v36 = *(_OWORD *)((char *)v31 + 76);
      v37 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 5u;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v38 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v38 = 0;
      }
      if ( v37 || v38 )
      {
        v39 = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v37,
          v38,
          *(void **)(v39 + 70528),
          5u,
          4u,
          0x62u,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
      }
    }
    else
    {
      v36 = v32;
    }
    v40 = v100;
  }
  if ( (*((_DWORD *)v31 + 1) & 0x100) != 0 )
  {
    WindowDpiLastNotify = *((_DWORD *)v31 + 24);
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
      v44 = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
      LODWORD(v93) = WindowDpiLastNotify;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v42,
        v43,
        *(void **)(v44 + 70528),
        5u,
        4u,
        0x64u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v93);
    }
  }
  else if ( (*(_DWORD *)v31 & 0x40) != 0 )
  {
    WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)&v40->left + 40LL);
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
      v50 = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
      LODWORD(v93) = WindowDpiLastNotify;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v48,
        v49,
        *(void **)(v50 + 70528),
        5u,
        4u,
        0x65u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v93);
    }
  }
  else if ( v101 && (v51 = *((unsigned __int16 *)v101 + 26), (_WORD)v51) )
  {
    WindowDpiLastNotify = *((unsigned __int16 *)v101 + 26);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v52 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v52 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v53 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v53 = 0;
    }
    if ( v52 || v53 )
    {
      v54 = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
      LODWORD(v93) = v51;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v52,
        v53,
        *(void **)(v54 + 70528),
        5u,
        4u,
        0x66u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v93);
    }
  }
  else
  {
    WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)v104);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v57 = WPP_GLOBAL_Control->Flags[0], (v57 & 8) == 0)
      || (v59 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v59 = v58;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v60 = 1, WPP_GLOBAL_Control->AutoLogVerboseEnabled == v58) )
    {
      v60 = v58;
    }
    if ( v59 || v60 )
    {
      v61 = W32GetUserSessionState(v57, WPP_GLOBAL_Control);
      LODWORD(v93) = WindowDpiLastNotify;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v59,
        v60,
        *(void **)(v61 + 70528),
        5u,
        4u,
        0x67u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v93);
    }
  }
  memset_0(v107, 0, 0x48uLL);
  v108 = v36;
  v110 = WindowDpiLastNotify;
  v109 = v32;
  if ( (*((_DWORD *)v102 + 1) & 0x8000) != 0 )
  {
    v111 = *((_DWORD *)v102 + 23);
    v56 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v62 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v62 = 0;
    }
    if ( v56 || v62 )
    {
      v63 = W32GetUserSessionState(WPP_GLOBAL_Control, v55);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v56,
        v62,
        *(void **)(v63 + 70528),
        5u,
        4u,
        0x68u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
    }
  }
  else
  {
    v64 = *(_DWORD *)(*(_QWORD *)&v99.left + 64LL);
    if ( WindowDpiLastNotify < v64 )
    {
      v64 = WindowDpiLastNotify;
    }
    v111 = v64;
  }
  v65 = *(_DWORD *)(*(_QWORD *)&v104[2].right + 288LL);
  LODWORD(v101) = v65;
  if ( (v65 & 0xF) != 2 )
  {
    v66 = CMonitorTopology::MonitorData::PhysicalToLogicalDPIRect(
            (CMonitorTopology::MonitorData *)v107,
            &v106,
            (__m128i *)v103,
            v65);
    v55 = v103;
    *v103 = *v66;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v67 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v67 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v68 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v68 = 0;
    }
    if ( v67 || v68 )
    {
      top = v55->top;
      bottom = v55->bottom;
      left = v55->left;
      right = v55->right;
      v73 = W32GetUserSessionState(WPP_GLOBAL_Control, v55);
      LODWORD(v94) = top;
      LODWORD(v93) = left;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v67,
        v68,
        *(void **)(v73 + 70528),
        5u,
        4u,
        0x69u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v93,
        v94,
        right,
        bottom,
        right - left,
        bottom - top);
      v65 = (unsigned int)v101;
    }
    if ( v105 )
    {
      v74 = v65;
      v75 = v105;
      *v75 = *CMonitorTopology::MonitorData::PhysicalToLogicalDPIRect(
                *(CMonitorTopology::MonitorData **)&v99.left,
                &v106,
                (__m128i *)v105,
                v74);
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
        v78 = v75->top;
        v79 = v75->bottom;
        v80 = v75->left;
        v81 = v75->right;
        v82 = W32GetUserSessionState(WPP_GLOBAL_Control, v55);
        LODWORD(v98) = v79 - v78;
        LODWORD(v97) = v81 - v80;
        LODWORD(v96) = v79;
        LODWORD(v95) = v81;
        LODWORD(v94) = v78;
        LODWORD(v93) = v80;
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v76,
          v77,
          *(void **)(v82 + 70528),
          5u,
          4u,
          0x6Au,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
          v93,
          v94,
          v95,
          v96,
          v97,
          v98);
      }
    }
  }
  v83 = *(_DWORD *)v102 & 0x80;
  v84 = v83 != 0;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v85 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v85 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v11 = 0;
  }
  if ( v85 || v11 )
  {
    v86 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v55) + 70528);
    v87 = "true";
    if ( !v83 )
    {
      v87 = "false";
    }
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      v85,
      v11,
      v86,
      5u,
      4u,
      0x6Bu,
      (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
      v87);
  }
  v88 = *(_QWORD *)&v99.left;
  v89 = v103;
  LOBYTE(v92) = v84;
  v90 = *AdvancedWindowPos::xxxTransformRectToMonitor(
           &v106,
           v104,
           (__m128i *)v103,
           *(struct tagRECT **)&v99.left,
           (const struct CMonitorTopology::MonitorData *)v107,
           v92);
  v91 = v100;
  *v89 = v90;
  *(_QWORD *)&v91->left = v88;
}
