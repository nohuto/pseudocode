/*
 * XREFs of ?xxxRestoreToPosAndState@AdvancedWindowPos@@YA_NPEAUtagWND@@AEBUMonitorData@CMonitorTopology@@W4State@1@UtagRECT@@3W4ApplyOption@1@PEAK@Z
 * Callers:
 *     ?xxxFullscreenRestore@CRecalcState@@QEAAXPEAUtagWND@@AEBVCMonitorTopology@@PEAVCRecalcContext@@@Z
 *     ?xxxRestore@CRecalcState@@QEAAXPEAUtagWND@@PEAVCRecalcContext@@@Z
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_UnlockFromThread@$00@@YAPEAU_HEAD@@PEAUtagTHREADINFO@@PEAU_Win32HMThreadLockItem@@@Z
 *     ?ArrangementCompleted@NotifyShell@@YAXPEBUtagWND@@_JW4ARRANGEMENT_COMPLETED_RESULT@@@Z
 *     ?GetCurrentMonitorDataFromId@CMonitorTopology@@SAPEBUMonitorData@1@AEBUMonitorId@1@_N@Z
 *     ?GetStateString@AdvancedWindowPos@@YAPEBDW4State@1@@Z
 *     ?GetWindowState@AdvancedWindowPos@@YA?AW4State@1@PEBUtagWND@@@Z
 *     ?LogicalWorkArea@MonitorData@CMonitorTopology@@QEBA?AUtagRECT@@PEBUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ReduceRect@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@AEBU2@I@Z
 *     ?SetNormalRect@CHECKPOINT@@QEAAXPEBUtagWND@@AEBUtagRECT@@G@Z
 *     ?xxxApplyWindowPos@AdvancedWindowPos@@YAXPEAUtagWND@@AEBUWINDOWPOSANDSTATE@1@@Z
 *     ?xxxInterceptRestoreToPosAndState@WindowActions@@YAXPEAUtagWND@@PEAUtagMONITOR@@AEBUMonitorData@CMonitorTopology@@W4State@AdvancedWindowPos@@UtagRECT@@4W4ApplyOption@7@PEAK@Z
 *     ?xxxMigrateWindowHandler@CallShell@@YA_NPEAUtagWND@@W4_SHELL_MIGRATE_WINDOW_REASON@@AEBUtagRECT@@2GU4@PEBUtagMONITOR@@PEAU4@PEAW4State@AdvancedWindowPos@@PEAK@Z
 *     ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::GetArrangedOptions
 *     _anonymous_namespace_::xxxNormalizeRect
 *     _GetProp
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_s
 *     WPP_RECORDER_AND_TRACE_SF_sdddddd
 */

char __fastcall AdvancedWindowPos::xxxRestoreToPosAndState(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        struct tagRECT *a5,
        int a6,
        int *a7)
{
  struct tagRECT *v7; // r14
  __int64 v8; // r15
  __int64 v9; // rdi
  __m128i *v10; // r13
  __int64 *CurrentMonitorDataFromId; // rax
  __int64 v12; // rsi
  struct tagTHREADINFO *v13; // rax
  WPP_TRACE_CONTROL_BLOCK *v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  struct tagRECT v17; // xmm1
  struct tagTHREADINFO *v18; // rax
  char v20; // bl
  char v21; // r12
  char v22; // al
  _DWORD *v23; // rax
  int v24; // r15d
  int v25; // esi
  int v26; // r14d
  int v27; // ebx
  const char *StateString; // rdi
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 UserSessionState; // rax
  __int64 v34; // rcx
  __m128i *v35; // rax
  __m128i *v36; // rax
  __m128i v37; // xmm6
  unsigned __int16 v38; // bx
  __int64 *v39; // rax
  char v40; // al
  char v41; // al
  __int32 v42; // r14d
  __int32 v43; // edi
  __int32 v44; // esi
  __int32 v45; // ebx
  __int64 v46; // rax
  char v47; // di
  char v48; // si
  const char *v49; // rbx
  __int64 v50; // rax
  char ArrangedOptions; // al
  __m128i *v52; // rax
  char v53; // r14
  struct tagRECT *v54; // rax
  __int64 v55; // r8
  __int64 v56; // rax
  __int64 v57; // r9
  __int64 Prop; // rax
  __int64 v59; // rdx
  __int64 v60; // r8
  __int64 v61; // r9
  WPP_TRACE_CONTROL_BLOCK *v62; // rcx
  char v63; // al
  __int32 v64; // r14d
  __int32 v65; // edi
  __int32 v66; // esi
  __int32 v67; // ebx
  __int64 v68; // rax
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // r8
  __int64 v72; // r9
  __int64 v73; // rax
  __int64 v74; // r9
  CHECKPOINT *v75; // rax
  char v76; // di
  __int64 v77; // rax
  __m128i v78; // xmm6
  __int64 v79; // rcx
  int WindowState; // esi
  const struct AdvancedWindowPos::WINDOWPOSANDSTATE *v81; // r8
  __int64 v82; // r9
  char v83; // di
  __int64 v84; // rax
  __int64 v85; // rdx
  __int64 v86; // r8
  const char *v87; // rax
  void *v88; // r9
  int *v89; // rbx
  char v90; // r13
  _DWORD *v91; // rax
  int v92; // r15d
  int v93; // esi
  int v94; // r14d
  int v95; // edi
  int v96; // eax
  const char *v97; // rbx
  __int64 v98; // rdx
  __int64 v99; // rcx
  __int64 v100; // r8
  __int64 v101; // r9
  __int64 v102; // rax
  struct tagTHREADINFO *v103; // rax
  __int64 v104; // [rsp+40h] [rbp-C0h]
  __int64 v105; // [rsp+48h] [rbp-B8h]
  __int64 v106; // [rsp+50h] [rbp-B0h]
  __int64 v107; // [rsp+58h] [rbp-A8h]
  __int64 v108; // [rsp+60h] [rbp-A0h]
  __int64 v109; // [rsp+68h] [rbp-98h]
  __int64 v110; // [rsp+70h] [rbp-90h]
  char v111; // [rsp+80h] [rbp-80h]
  char v112; // [rsp+80h] [rbp-80h]
  char v113; // [rsp+81h] [rbp-7Fh]
  char v114; // [rsp+81h] [rbp-7Fh]
  char v115; // [rsp+81h] [rbp-7Fh]
  char v116; // [rsp+82h] [rbp-7Eh]
  char v117; // [rsp+82h] [rbp-7Eh]
  unsigned int v118; // [rsp+88h] [rbp-78h] BYREF
  struct tagRECT *v119; // [rsp+90h] [rbp-70h]
  int *v120; // [rsp+98h] [rbp-68h]
  __int64 v121; // [rsp+A0h] [rbp-60h]
  struct tagRECT v122; // [rsp+B0h] [rbp-50h] BYREF
  __m128i v123; // [rsp+C0h] [rbp-40h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+D0h] [rbp-30h] BYREF
  RECT v125; // [rsp+E0h] [rbp-20h] BYREF
  struct tagRECT v126; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v127; // [rsp+100h] [rbp+0h] BYREF
  unsigned int v128; // [rsp+108h] [rbp+8h]
  int v129; // [rsp+10Ch] [rbp+Ch]
  __m128i v130; // [rsp+110h] [rbp+10h]
  int v131; // [rsp+120h] [rbp+20h]

  v7 = a5;
  v8 = a1;
  v9 = a2;
  *(_QWORD *)&v122.left = a1;
  v10 = (__m128i *)a4;
  *(_QWORD *)&v125.left = a2;
  v118 = a3;
  v119 = a5;
  v120 = a7;
  CurrentMonitorDataFromId = (__int64 *)CMonitorTopology::GetCurrentMonitorDataFromId(
                                          (const struct CMonitorTopology::MonitorId *)(a2 + 48),
                                          0LL,
                                          a3,
                                          a4);
  v12 = ValidateHmonitor(*CurrentMonitorDataFromId);
  v121 = v12;
  v13 = PtiCurrent();
  Win32HM_LockIntoThread<1>((__int64)v13, v12, (__int64 *)BugCheckParameter3);
  if ( (*(_DWORD *)(v8 + 384) & 0x10) != 0 )
  {
    v17 = (struct tagRECT)*v10;
    v125 = *a5;
    v122 = v17;
    WindowActions::xxxInterceptRestoreToPosAndState(
      (struct tagWND *)v8,
      v12,
      (CMonitorTopology::MonitorData *)v9,
      v118,
      &v122,
      &v125,
      a6,
      a7);
    v18 = PtiCurrent();
    Win32HM_UnlockFromThread<1>((ULONG_PTR)v18, BugCheckParameter3);
    return 1;
  }
  v20 = 0;
  v21 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v22 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v22 = 0;
  }
  v111 = v22;
  v113 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v23 = *(_DWORD **)(v12 + 40);
    v24 = v23[12];
    v25 = v23[14];
    v26 = v23[11];
    v27 = v23[13];
    StateString = AdvancedWindowPos::GetStateString(v118);
    UserSessionState = W32GetUserSessionState(v30, v29, v31, v32);
    WPP_RECORDER_AND_TRACE_SF_sdddddd(
      WPP_GLOBAL_Control->Logger,
      v111,
      v113,
      *(void **)(UserSessionState + 70528),
      4u,
      4u,
      0x2Eu,
      (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
      StateString,
      v26,
      v24,
      v27,
      v25,
      v27 - v26,
      v25 - v24);
    v8 = *(_QWORD *)&v122.left;
    v20 = 0;
    v9 = *(_QWORD *)&v125.left;
    v12 = v121;
    v7 = v119;
  }
  v34 = v118;
  if ( !v118 )
  {
    v35 = anonymous_namespace_::xxxNormalizeRect(&v123, (const struct tagWND *)v8, v10, v12, v9, 1);
    v34 = 0LL;
    *v10 = *v35;
  }
  if ( (((_DWORD)v34 - 1) & 0xFFFFFFFD) == 0 )
  {
    v36 = anonymous_namespace_::xxxNormalizeRect(&v123, (const struct tagWND *)v8, (__m128i *)v7, v12, v9, 1);
    v34 = v118;
    *v7 = *(struct tagRECT *)v36;
  }
  LOBYTE(v15) = 0;
  if ( (_DWORD)v34 == 3 )
  {
    v37 = *v10;
    v38 = *(_WORD *)(v9 + 40);
    v125 = 0LL;
    v39 = (__int64 *)CMonitorTopology::MonitorData::LogicalWorkArea(
                       (CMonitorTopology::MonitorData *)v9,
                       &v126,
                       (const struct tagWND *)v8);
    v123 = v37;
    v40 = CallShell::xxxMigrateWindowHandler(
            (struct tagRECT *)v8,
            0,
            v39,
            (__int64 *)(v9 + 24),
            v38,
            (struct tagWND *)&v123,
            v12,
            (__m128i *)&v125,
            &v118,
            v120);
    v20 = 0;
    if ( !v40 )
    {
      ArrangedOptions = anonymous_namespace_::GetArrangedOptions(
                          (struct tagWND *)v10,
                          (struct tagRECT *)v8,
                          (CMonitorTopology::MonitorData *)v9);
      v52 = anonymous_namespace_::xxxNormalizeRect(
              (__m128i *)&v126,
              (const struct tagWND *)v8,
              v10,
              v12,
              v9,
              ArrangedOptions | 1u);
      LOBYTE(v15) = 0;
      *v10 = *v52;
      goto LABEL_35;
    }
    v34 = v118;
    if ( v118 != 3 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v47 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v47 = 0;
      }
      v48 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v47 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v49 = "maximized";
        if ( v118 != 1 )
        {
          v49 = "restored";
        }
        v50 = W32GetUserSessionState(v118, WPP_GLOBAL_Control, v15, v16);
        WPP_RECORDER_AND_TRACE_SF_s(
          WPP_GLOBAL_Control->Logger,
          v47,
          v48,
          *(void **)(v50 + 70528),
          4u,
          4u,
          0x30u,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
          v49);
        v34 = v118;
        v20 = 0;
      }
      a6 |= 0x10u;
      LOBYTE(v15) = 0;
      *v10 = *(__m128i *)v7;
      goto LABEL_36;
    }
    LOBYTE(v15) = 1;
    *(RECT *)v10 = v125;
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v41 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v41 = 0;
    }
    v114 = v41;
    LOBYTE(v14) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    v116 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v41 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v42 = v10->m128i_i32[1];
      v43 = v10->m128i_i32[3];
      v44 = v10->m128i_i32[0];
      v45 = v10->m128i_i32[2];
      v46 = W32GetUserSessionState(v34, v14, v15, v16);
      LODWORD(v109) = v43 - v42;
      LODWORD(v108) = v45 - v44;
      LODWORD(v107) = v43;
      LODWORD(v106) = v45;
      LODWORD(v105) = v42;
      LODWORD(v104) = v44;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v114,
        v116,
        *(void **)(v46 + 70528),
        4u,
        4u,
        0x2Fu,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v104,
        v105,
        v106,
        v107,
        v108,
        v109);
      LOBYTE(v15) = 1;
      v20 = 0;
LABEL_35:
      v34 = v118;
    }
  }
LABEL_36:
  v112 = 1;
  v53 = 1;
  if ( (_DWORD)v34 == 3 )
  {
    if ( !(_BYTE)v15 )
    {
      v54 = WindowMargins::ReduceRect(
              (WindowMargins *)&v126,
              (struct tagRECT *)v8,
              (const struct tagWND *)v10,
              (const struct tagRECT *)*(unsigned __int16 *)(*(_QWORD *)(v121 + 40) + 60LL));
      v55 = *(_QWORD *)(v8 + 40);
      *v10 = *(__m128i *)v54;
      LogicalToPhysicalDPIRect((__int64)v10, (__int64)v10, *(unsigned int *)(v55 + 288), 0LL);
    }
    v56 = W32GetUserSessionState(v34, v14, v15, v16);
    Prop = GetProp(v8, *(unsigned __int16 *)(v56 + 42518), 1LL, v57);
    if ( Prop )
    {
      *(_DWORD *)(Prop + 16) &= 0xFFFFFFF5;
    }
    v62 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v63 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v63 = 0;
    }
    v115 = v63;
    v117 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v63 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v64 = v10->m128i_i32[1];
      v65 = v10->m128i_i32[3];
      v66 = v10->m128i_i32[0];
      v67 = v10->m128i_i32[2];
      LOBYTE(v62) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      v68 = W32GetUserSessionState(v62, v59, v60, v61);
      LODWORD(v109) = v65 - v64;
      LODWORD(v108) = v67 - v66;
      LODWORD(v107) = v65;
      LODWORD(v106) = v67;
      LODWORD(v105) = v64;
      LODWORD(v104) = v66;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v115,
        v117,
        *(void **)(v68 + 70528),
        4u,
        4u,
        0x31u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v104,
        v105,
        v106,
        v107,
        v108,
        v109);
      v20 = 0;
      v53 = 1;
    }
    if ( WindowArrangement::xxxSetSnapArrangementPos(v8, (__int64)v10, 2u, *v120) )
    {
      v73 = W32GetUserSessionState(v70, v69, v71, v72);
      v75 = (CHECKPOINT *)GetProp(v8, *(unsigned __int16 *)(v73 + 42518), 1LL, v74);
      if ( v75 )
      {
        CHECKPOINT::SetNormalRect(v75, (const struct tagWND *)v8, v119, 0);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        v20 = 1;
      }
      v76 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v77 = W32GetUserSessionState(WPP_GLOBAL_Control, v69, v71, v72);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v20,
          v76,
          *(void **)(v77 + 70528),
          2u,
          7u,
          0x32u,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
      }
      v53 = 0;
      v112 = 0;
    }
  }
  else
  {
    if ( (_DWORD)v34 == 1 )
    {
      v10 = (__m128i *)v119;
    }
    v78 = *v10;
    WindowState = AdvancedWindowPos::GetWindowState((const struct tagWND *)v8);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v79 = WPP_GLOBAL_Control->Flags[0], (v79 & 8) == 0)
      || (v83 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v83 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
      && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v20 = 1;
    }
    if ( v83 || v20 )
    {
      v84 = W32GetUserSessionState(v79, WPP_GLOBAL_Control, v81, v82);
      v87 = AdvancedWindowPos::GetStateString(WindowState, v85, v86, *(_QWORD *)(v84 + 70528));
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v83,
        v20,
        v88,
        5u,
        4u,
        0x33u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v87);
    }
    v89 = v120;
    v128 = v118;
    v129 = a6;
    v131 = *v120;
    v127 = 0LL;
    v130 = v78;
    AdvancedWindowPos::xxxApplyWindowPos((AdvancedWindowPos *)v8, (struct tagWND *)&v127, v81);
    if ( WindowState == 3 )
    {
      NotifyShell::ArrangementCompleted((const struct tagWND *)v8, (unsigned int)*v89, 2LL);
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v90 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v90 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v21 = 0;
  }
  if ( v90 || v21 )
  {
    v91 = *(_DWORD **)(v8 + 40);
    v92 = v91[23];
    v93 = v91[25];
    v94 = v91[22];
    v95 = v91[24];
    v96 = AdvancedWindowPos::GetWindowState(*(const struct tagWND **)&v122.left);
    v97 = AdvancedWindowPos::GetStateString(v96);
    v102 = W32GetUserSessionState(v99, v98, v100, v101);
    LODWORD(v110) = v93 - v92;
    LODWORD(v109) = v95 - v94;
    LODWORD(v108) = v93;
    LODWORD(v107) = v95;
    LODWORD(v106) = v92;
    LODWORD(v105) = v94;
    WPP_RECORDER_AND_TRACE_SF_sdddddd(
      WPP_GLOBAL_Control->Logger,
      v90,
      v21,
      *(void **)(v102 + 70528),
      5u,
      4u,
      0x34u,
      (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
      v97,
      v105,
      v106,
      v107,
      v108,
      v109,
      v110);
    v53 = v112;
  }
  v103 = PtiCurrent();
  Win32HM_UnlockFromThread<1>((ULONG_PTR)v103, BugCheckParameter3);
  return v53;
}
