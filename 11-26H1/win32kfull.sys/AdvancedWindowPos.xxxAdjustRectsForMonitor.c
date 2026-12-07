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
  const struct CMonitorTopology::MonitorData *v11; // r9
  char v12; // r15
  char v13; // r14
  char v14; // si
  int v15; // ebx
  int v16; // edi
  __int64 UserSessionState; // rax
  LONG v18; // eax
  CMonitorTopology *v19; // rcx
  char v20; // r14
  char v21; // si
  int v22; // ebx
  int v23; // edi
  __int64 v24; // rax
  char v25; // r14
  char v26; // si
  int v27; // ebx
  int v28; // edi
  __int64 v29; // rax
  struct tagWND *v30; // rsi
  __int128 v31; // xmm7
  char v32; // di
  char v33; // bl
  __int64 v34; // rax
  __int128 v35; // xmm6
  char v36; // di
  char v37; // bl
  __int64 v38; // rax
  struct tagRECT *v39; // r14
  unsigned int WindowDpiLastNotify; // r14d
  char v41; // di
  char v42; // bl
  __int64 v43; // rax
  char v44; // di
  char v45; // bl
  __int64 v46; // rax
  char v47; // di
  char v48; // bl
  __int64 v49; // rax
  int v50; // esi
  char v51; // di
  char v52; // bl
  __int64 v53; // rax
  struct tagRECT *v54; // rdx
  __int64 v55; // r8
  __int64 v56; // r9
  char v57; // di
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 v60; // r9
  char v61; // di
  char v62; // bl
  __int64 v63; // rax
  char v64; // bl
  __int64 v65; // rax
  unsigned int v66; // eax
  unsigned int v67; // ebx
  struct tagRECT *v68; // rax
  char v69; // r13
  char v70; // r12
  LONG top; // r14d
  LONG bottom; // edi
  LONG left; // esi
  LONG right; // ebx
  __int64 v75; // rax
  unsigned int v76; // r9d
  struct tagRECT *v77; // rbx
  char v78; // r13
  char v79; // r12
  LONG v80; // r14d
  LONG v81; // edi
  LONG v82; // esi
  LONG v83; // ebx
  __int64 v84; // rax
  int v85; // edi
  bool v86; // si
  char v87; // bl
  void *v88; // r9
  const char *v89; // rax
  __int64 v90; // rbx
  struct tagRECT *v91; // rdi
  struct tagRECT v92; // xmm0
  struct tagRECT *v93; // rax
  struct CMonitorTopology::MonitorData *v94; // [rsp+28h] [rbp-D8h]
  __int64 v95; // [rsp+40h] [rbp-C0h]
  __int64 v96; // [rsp+48h] [rbp-B8h]
  __int64 v97; // [rsp+50h] [rbp-B0h]
  __int64 v98; // [rsp+58h] [rbp-A8h]
  __int64 v99; // [rsp+60h] [rbp-A0h]
  __int64 v100; // [rsp+68h] [rbp-98h]
  struct tagRECT v101; // [rsp+70h] [rbp-90h] BYREF
  struct tagRECT *v102; // [rsp+80h] [rbp-80h]
  const struct AdvancedWindowPos::WindowAction *v103; // [rsp+88h] [rbp-78h]
  struct tagWND *v104; // [rsp+90h] [rbp-70h]
  struct tagRECT *v105; // [rsp+98h] [rbp-68h]
  struct tagRECT *v106; // [rsp+A0h] [rbp-60h]
  struct tagRECT *v107; // [rsp+A8h] [rbp-58h]
  struct tagRECT v108; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v109[8]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v110; // [rsp+C8h] [rbp-38h]
  __int128 v111; // [rsp+D8h] [rbp-28h]
  __int16 v112; // [rsp+E8h] [rbp-18h]
  unsigned int v113; // [rsp+100h] [rbp+0h]

  v106 = this;
  v105 = a5;
  v104 = a2;
  v7 = 2LL;
  v102 = a6;
  v107 = a4;
  v103 = a3;
  if ( a4 )
  {
    v8 = (CMonitorTopology *)*((_QWORD *)a2 + 21);
    v101 = *a4;
    v9 = CMonitorTopology::MonitorDataFromRect(v8, &v101, 2uLL, 0x12u);
    *(_QWORD *)&v101.left = v9;
    v7 = (__int64)WPP_GLOBAL_Control;
    v12 = 1;
    v13 = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      v10 = WPP_GLOBAL_Control->Flags[0];
      if ( (v10 & 8) != 0 && WPP_GLOBAL_Control->Level >= 5u )
      {
        v13 = 1;
      }
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v14 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v14 = 0;
    }
    if ( v13 || v14 )
    {
      v15 = *((_DWORD *)v9 + 7);
      v16 = *((_DWORD *)v9 + 6);
      UserSessionState = W32GetUserSessionState(v10, WPP_GLOBAL_Control, &WPP_GLOBAL_Control, v11);
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v13,
        v14,
        *(void **)(UserSessionState + 70528),
        5u,
        4u,
        0x5Eu,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v16,
        v15);
    }
  }
  else if ( (*(_DWORD *)a2 & 0x100) != 0 )
  {
    v18 = *((_DWORD *)a2 + 25);
    v101.top = *((_DWORD *)a2 + 26);
    v101.bottom = v101.top;
    v19 = (CMonitorTopology *)*((_QWORD *)a2 + 21);
    v101.left = v18;
    v101.right = v18;
    v11 = CMonitorTopology::MonitorDataFromRect(v19, &v101, 2uLL, 0x12u);
    *(_QWORD *)&v101.left = v11;
    v12 = 1;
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
      v22 = *((_DWORD *)v11 + 7);
      v23 = *((_DWORD *)v11 + 6);
      v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v7, &WPP_GLOBAL_Control, v11);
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
    v11 = *(const struct CMonitorTopology::MonitorData **)&a6->left;
    *(_QWORD *)&v101.left = *(_QWORD *)&a6->left;
    v12 = 1;
    v25 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v26 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v26 = 0;
    }
    if ( v25 || v26 )
    {
      v27 = *((_DWORD *)v11 + 7);
      v28 = *((_DWORD *)v11 + 6);
      v29 = W32GetUserSessionState(WPP_GLOBAL_Control, 2LL, &WPP_GLOBAL_Control, v11);
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v25,
        v26,
        *(void **)(v29 + 70528),
        5u,
        4u,
        0x60u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v28,
        v27);
    }
  }
  v30 = v104;
  if ( (*((_DWORD *)v104 + 1) & 0x80u) == 0 )
  {
    v39 = v102;
    v31 = *(_OWORD *)(*(_QWORD *)&v102->left + 24LL);
    v35 = *(_OWORD *)(*(_QWORD *)&v102->left + 8LL);
    v44 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v45 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v45 = 0;
    }
    if ( v44 || v45 )
    {
      v46 = W32GetUserSessionState(WPP_GLOBAL_Control, v7, 0LL, v11);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v44,
        v45,
        *(void **)(v46 + 70528),
        5u,
        4u,
        0x63u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
    }
  }
  else
  {
    v31 = *(_OWORD *)((char *)v104 + 60);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v32 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v32 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v33 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v33 = 0;
    }
    if ( v32 || v33 )
    {
      v34 = W32GetUserSessionState(WPP_GLOBAL_Control, v7, &WPP_GLOBAL_Control, v11);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v32,
        v33,
        *(void **)(v34 + 70528),
        5u,
        4u,
        0x61u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
    }
    if ( (*((_DWORD *)v30 + 1) & 0x4000) != 0 )
    {
      v35 = *(_OWORD *)((char *)v30 + 76);
      v36 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 5u;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v37 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v37 = 0;
      }
      if ( v36 || v37 )
      {
        v38 = W32GetUserSessionState(WPP_GLOBAL_Control, v7, 0LL, v11);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v36,
          v37,
          *(void **)(v38 + 70528),
          5u,
          4u,
          0x62u,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
      }
    }
    else
    {
      v35 = v31;
    }
    v39 = v102;
  }
  if ( (*((_DWORD *)v30 + 1) & 0x100) != 0 )
  {
    WindowDpiLastNotify = *((_DWORD *)v30 + 24);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v41 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v41 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v42 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v42 = 0;
    }
    if ( v41 || v42 )
    {
      v43 = W32GetUserSessionState(WPP_GLOBAL_Control, v7, 0LL, v11);
      LODWORD(v95) = WindowDpiLastNotify;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v41,
        v42,
        *(void **)(v43 + 70528),
        5u,
        4u,
        0x64u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v95);
    }
  }
  else if ( (*(_DWORD *)v30 & 0x40) != 0 )
  {
    WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)&v39->left + 40LL);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v47 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v47 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v48 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v48 = 0;
    }
    if ( v47 || v48 )
    {
      v49 = W32GetUserSessionState(WPP_GLOBAL_Control, v7, 0LL, v11);
      LODWORD(v95) = WindowDpiLastNotify;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v47,
        v48,
        *(void **)(v49 + 70528),
        5u,
        4u,
        0x65u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v95);
    }
  }
  else if ( v103 && (v50 = *((unsigned __int16 *)v103 + 26), (_WORD)v50) )
  {
    WindowDpiLastNotify = *((unsigned __int16 *)v103 + 26);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v51 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v51 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v52 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v52 = 0;
    }
    if ( v51 || v52 )
    {
      v53 = W32GetUserSessionState(WPP_GLOBAL_Control, v7, 0LL, v11);
      LODWORD(v95) = v50;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v51,
        v52,
        *(void **)(v53 + 70528),
        5u,
        4u,
        0x66u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v95);
    }
  }
  else
  {
    WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)v106);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v58 = WPP_GLOBAL_Control->Flags[0], (v58 & 8) == 0)
      || (v61 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v61 = v59;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v62 = 1, WPP_GLOBAL_Control->AutoLogVerboseEnabled == (_WORD)v59) )
    {
      v62 = v59;
    }
    if ( v61 || v62 )
    {
      v63 = W32GetUserSessionState(v58, WPP_GLOBAL_Control, v59, v60);
      LODWORD(v95) = WindowDpiLastNotify;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v61,
        v62,
        *(void **)(v63 + 70528),
        5u,
        4u,
        0x67u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v95);
    }
  }
  memset_0(v109, 0, 0x48uLL);
  v110 = v35;
  v112 = WindowDpiLastNotify;
  v111 = v31;
  if ( (*((_DWORD *)v104 + 1) & 0x8000) != 0 )
  {
    v113 = *((_DWORD *)v104 + 23);
    v57 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v64 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v64 = 0;
    }
    if ( v57 || v64 )
    {
      v65 = W32GetUserSessionState(WPP_GLOBAL_Control, v54, v55, v56);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v57,
        v64,
        *(void **)(v65 + 70528),
        5u,
        4u,
        0x68u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
    }
  }
  else
  {
    v66 = *(_DWORD *)(*(_QWORD *)&v101.left + 64LL);
    if ( WindowDpiLastNotify < v66 )
    {
      v66 = WindowDpiLastNotify;
    }
    v113 = v66;
  }
  v67 = *(_DWORD *)(*(_QWORD *)&v106[2].right + 288LL);
  LODWORD(v103) = v67;
  if ( (v67 & 0xF) != 2 )
  {
    v68 = CMonitorTopology::MonitorData::PhysicalToLogicalDPIRect(
            (CMonitorTopology::MonitorData *)v109,
            &v108,
            (__m128i *)v105,
            v67);
    v54 = v105;
    *v105 = *v68;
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
      top = v54->top;
      bottom = v54->bottom;
      left = v54->left;
      right = v54->right;
      v75 = W32GetUserSessionState(WPP_GLOBAL_Control, v54, v55, v56);
      LODWORD(v96) = top;
      LODWORD(v95) = left;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v69,
        v70,
        *(void **)(v75 + 70528),
        5u,
        4u,
        0x69u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v95,
        v96,
        right,
        bottom,
        right - left,
        bottom - top);
      v67 = (unsigned int)v103;
    }
    if ( v107 )
    {
      v76 = v67;
      v77 = v107;
      *v77 = *CMonitorTopology::MonitorData::PhysicalToLogicalDPIRect(
                *(CMonitorTopology::MonitorData **)&v101.left,
                &v108,
                (__m128i *)v107,
                v76);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v78 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v78 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v79 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v79 = 0;
      }
      if ( v78 || v79 )
      {
        v80 = v77->top;
        v81 = v77->bottom;
        v82 = v77->left;
        v83 = v77->right;
        v84 = W32GetUserSessionState(WPP_GLOBAL_Control, v54, v55, v56);
        LODWORD(v100) = v81 - v80;
        LODWORD(v99) = v83 - v82;
        LODWORD(v98) = v81;
        LODWORD(v97) = v83;
        LODWORD(v96) = v80;
        LODWORD(v95) = v82;
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v78,
          v79,
          *(void **)(v84 + 70528),
          5u,
          4u,
          0x6Au,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
          v95,
          v96,
          v97,
          v98,
          v99,
          v100);
      }
    }
  }
  v85 = *(_DWORD *)v104 & 0x80;
  v86 = v85 != 0;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v87 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v87 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v12 = 0;
  }
  if ( v87 || v12 )
  {
    v88 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v54, v55, v56) + 70528);
    v89 = "true";
    if ( !v85 )
    {
      v89 = "false";
    }
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      v87,
      v12,
      v88,
      5u,
      4u,
      0x6Bu,
      (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
      v89);
  }
  v90 = *(_QWORD *)&v101.left;
  v91 = v105;
  LOBYTE(v94) = v86;
  v92 = *AdvancedWindowPos::xxxTransformRectToMonitor(
           &v108,
           v106,
           (__m128i *)v105,
           *(struct tagRECT **)&v101.left,
           (const struct CMonitorTopology::MonitorData *)v109,
           v94);
  v93 = v102;
  *v91 = v92;
  *(_QWORD *)&v93->left = v90;
}
