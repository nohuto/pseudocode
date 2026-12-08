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
        unsigned int a3,
        __m128i *a4,
        struct tagRECT *a5,
        int a6,
        int *a7)
{
  struct tagRECT *v7; // r14
  __int64 v8; // r15
  __int64 v9; // rdi
  __int64 *CurrentMonitorDataFromId; // rax
  __int64 v12; // rsi
  struct tagTHREADINFO *v13; // rax
  WPP_TRACE_CONTROL_BLOCK *v14; // rdx
  struct tagRECT v15; // xmm1
  struct tagTHREADINFO *v16; // rax
  char v18; // bl
  char v19; // r12
  char v20; // al
  _DWORD *v21; // rax
  int v22; // r15d
  int v23; // esi
  int v24; // r14d
  int v25; // ebx
  const char *StateString; // rdi
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 UserSessionState; // rax
  __int64 v30; // rcx
  __m128i *v31; // rax
  __m128i *v32; // rax
  char v33; // r8
  __m128i v34; // xmm6
  unsigned __int16 v35; // bx
  __int64 *v36; // rax
  char v37; // al
  char v38; // al
  __int32 v39; // r14d
  __int32 v40; // edi
  __int32 v41; // esi
  __int32 v42; // ebx
  __int64 v43; // rax
  char v44; // di
  char v45; // si
  const char *v46; // rbx
  __int64 v47; // rax
  char ArrangedOptions; // al
  __m128i *v49; // rax
  char v50; // r14
  struct tagRECT *v51; // rax
  __int64 v52; // r8
  __int64 v53; // rax
  __int64 Prop; // rax
  __int64 v55; // rdx
  WPP_TRACE_CONTROL_BLOCK *v56; // rcx
  char v57; // al
  __int32 v58; // r14d
  __int32 v59; // edi
  __int32 v60; // esi
  __int32 v61; // ebx
  __int64 v62; // rax
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // rax
  CHECKPOINT *v66; // rax
  char v67; // di
  __int64 v68; // rax
  __m128i v69; // xmm6
  __int64 v70; // rcx
  int WindowState; // esi
  const struct AdvancedWindowPos::WINDOWPOSANDSTATE *v72; // r8
  char v73; // di
  const char *v74; // rax
  void *v75; // r9
  int *v76; // rbx
  char v77; // r13
  _DWORD *v78; // rax
  int v79; // r15d
  int v80; // esi
  int v81; // r14d
  int v82; // edi
  int v83; // eax
  const char *v84; // rbx
  __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 v87; // rax
  struct tagTHREADINFO *v88; // rax
  __int64 v89; // [rsp+40h] [rbp-C0h]
  __int64 v90; // [rsp+48h] [rbp-B8h]
  __int64 v91; // [rsp+50h] [rbp-B0h]
  __int64 v92; // [rsp+58h] [rbp-A8h]
  __int64 v93; // [rsp+60h] [rbp-A0h]
  __int64 v94; // [rsp+68h] [rbp-98h]
  __int64 v95; // [rsp+70h] [rbp-90h]
  char v96; // [rsp+80h] [rbp-80h]
  char v97; // [rsp+80h] [rbp-80h]
  char v98; // [rsp+81h] [rbp-7Fh]
  char v99; // [rsp+81h] [rbp-7Fh]
  char v100; // [rsp+81h] [rbp-7Fh]
  char v101; // [rsp+82h] [rbp-7Eh]
  char v102; // [rsp+82h] [rbp-7Eh]
  unsigned int v103; // [rsp+88h] [rbp-78h] BYREF
  struct tagRECT *v104; // [rsp+90h] [rbp-70h]
  int *v105; // [rsp+98h] [rbp-68h]
  __int64 v106; // [rsp+A0h] [rbp-60h]
  struct tagRECT v107; // [rsp+B0h] [rbp-50h] BYREF
  __m128i v108; // [rsp+C0h] [rbp-40h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+D0h] [rbp-30h] BYREF
  RECT v110; // [rsp+E0h] [rbp-20h] BYREF
  struct tagRECT v111; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v112; // [rsp+100h] [rbp+0h] BYREF
  unsigned int v113; // [rsp+108h] [rbp+8h]
  int v114; // [rsp+10Ch] [rbp+Ch]
  __m128i v115; // [rsp+110h] [rbp+10h]
  int v116; // [rsp+120h] [rbp+20h]

  v7 = a5;
  v8 = a1;
  v9 = a2;
  *(_QWORD *)&v107.left = a1;
  *(_QWORD *)&v110.left = a2;
  v103 = a3;
  v104 = a5;
  v105 = a7;
  CurrentMonitorDataFromId = (__int64 *)CMonitorTopology::GetCurrentMonitorDataFromId(
                                          (const struct CMonitorTopology::MonitorId *)(a2 + 48),
                                          0LL);
  v12 = ValidateHmonitor(*CurrentMonitorDataFromId);
  v106 = v12;
  v13 = PtiCurrent();
  Win32HM_LockIntoThread<1>((__int64)v13, v12, (__int64 *)BugCheckParameter3);
  if ( (*(_DWORD *)(v8 + 384) & 0x10) != 0 )
  {
    v15 = (struct tagRECT)*a4;
    v110 = *a5;
    v107 = v15;
    WindowActions::xxxInterceptRestoreToPosAndState(
      (struct tagWND *)v8,
      v12,
      (CMonitorTopology::MonitorData *)v9,
      v103,
      &v107,
      &v110,
      a6,
      a7);
    v16 = PtiCurrent();
    Win32HM_UnlockFromThread<1>((ULONG_PTR)v16, BugCheckParameter3);
    return 1;
  }
  v18 = 0;
  v19 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v20 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v20 = 0;
  }
  v96 = v20;
  v98 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v21 = *(_DWORD **)(v12 + 40);
    v22 = v21[12];
    v23 = v21[14];
    v24 = v21[11];
    v25 = v21[13];
    StateString = AdvancedWindowPos::GetStateString(v103);
    UserSessionState = W32GetUserSessionState(v28, v27);
    WPP_RECORDER_AND_TRACE_SF_sdddddd(
      WPP_GLOBAL_Control->Logger,
      v96,
      v98,
      *(void **)(UserSessionState + 70528),
      4u,
      4u,
      0x2Eu,
      (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
      StateString,
      v24,
      v22,
      v25,
      v23,
      v25 - v24,
      v23 - v22);
    v8 = *(_QWORD *)&v107.left;
    v18 = 0;
    v9 = *(_QWORD *)&v110.left;
    v12 = v106;
    v7 = v104;
  }
  v30 = v103;
  if ( !v103 )
  {
    v31 = anonymous_namespace_::xxxNormalizeRect(&v108, (const struct tagWND *)v8, a4, v12, v9, 1);
    v30 = 0LL;
    *a4 = *v31;
  }
  if ( (((_DWORD)v30 - 1) & 0xFFFFFFFD) == 0 )
  {
    v32 = anonymous_namespace_::xxxNormalizeRect(&v108, (const struct tagWND *)v8, (__m128i *)v7, v12, v9, 1);
    v30 = v103;
    *v7 = *(struct tagRECT *)v32;
  }
  v33 = 0;
  if ( (_DWORD)v30 == 3 )
  {
    v34 = *a4;
    v35 = *(_WORD *)(v9 + 40);
    v110 = 0LL;
    v36 = (__int64 *)CMonitorTopology::MonitorData::LogicalWorkArea(
                       (CMonitorTopology::MonitorData *)v9,
                       &v111,
                       (const struct tagWND *)v8);
    v108 = v34;
    v37 = CallShell::xxxMigrateWindowHandler(
            (struct tagRECT *)v8,
            0,
            v36,
            (__int64 *)(v9 + 24),
            v35,
            (struct tagWND *)&v108,
            v12,
            (__m128i *)&v110,
            &v103,
            v105);
    v18 = 0;
    if ( !v37 )
    {
      ArrangedOptions = anonymous_namespace_::GetArrangedOptions(
                          (struct tagWND *)a4,
                          (struct tagRECT *)v8,
                          (CMonitorTopology::MonitorData *)v9);
      v49 = anonymous_namespace_::xxxNormalizeRect(
              (__m128i *)&v111,
              (const struct tagWND *)v8,
              a4,
              v12,
              v9,
              ArrangedOptions | 1u);
      v33 = 0;
      *a4 = *v49;
      goto LABEL_35;
    }
    v30 = v103;
    if ( v103 != 3 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v44 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v44 = 0;
      }
      v45 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v44 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v46 = "maximized";
        if ( v103 != 1 )
        {
          v46 = "restored";
        }
        v47 = W32GetUserSessionState(v103, WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_s(
          WPP_GLOBAL_Control->Logger,
          v44,
          v45,
          *(void **)(v47 + 70528),
          4u,
          4u,
          0x30u,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
          v46);
        v30 = v103;
        v18 = 0;
      }
      a6 |= 0x10u;
      v33 = 0;
      *a4 = *(__m128i *)v7;
      goto LABEL_36;
    }
    v33 = 1;
    *(RECT *)a4 = v110;
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v38 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v38 = 0;
    }
    v99 = v38;
    LOBYTE(v14) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    v101 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v38 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v39 = a4->m128i_i32[1];
      v40 = a4->m128i_i32[3];
      v41 = a4->m128i_i32[0];
      v42 = a4->m128i_i32[2];
      v43 = W32GetUserSessionState(v30, v14);
      LODWORD(v94) = v40 - v39;
      LODWORD(v93) = v42 - v41;
      LODWORD(v92) = v40;
      LODWORD(v91) = v42;
      LODWORD(v90) = v39;
      LODWORD(v89) = v41;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v99,
        v101,
        *(void **)(v43 + 70528),
        4u,
        4u,
        0x2Fu,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v89,
        v90,
        v91,
        v92,
        v93,
        v94);
      v33 = 1;
      v18 = 0;
LABEL_35:
      v30 = v103;
    }
  }
LABEL_36:
  v97 = 1;
  v50 = 1;
  if ( (_DWORD)v30 == 3 )
  {
    if ( !v33 )
    {
      v51 = WindowMargins::ReduceRect(
              (WindowMargins *)&v111,
              (struct tagRECT *)v8,
              (const struct tagWND *)a4,
              (const struct tagRECT *)*(unsigned __int16 *)(*(_QWORD *)(v106 + 40) + 60LL));
      v52 = *(_QWORD *)(v8 + 40);
      *a4 = *(__m128i *)v51;
      LogicalToPhysicalDPIRect((__int64)a4, (__int64)a4, *(unsigned int *)(v52 + 288), 0LL);
    }
    v53 = W32GetUserSessionState(v30, v14);
    Prop = GetProp(v8, *(unsigned __int16 *)(v53 + 42518), 1u);
    if ( Prop )
    {
      *(_DWORD *)(Prop + 16) &= 0xFFFFFFF5;
    }
    v56 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v57 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v57 = 0;
    }
    v100 = v57;
    v102 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v57 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v58 = a4->m128i_i32[1];
      v59 = a4->m128i_i32[3];
      v60 = a4->m128i_i32[0];
      v61 = a4->m128i_i32[2];
      LOBYTE(v56) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      v62 = W32GetUserSessionState(v56, v55);
      LODWORD(v94) = v59 - v58;
      LODWORD(v93) = v61 - v60;
      LODWORD(v92) = v59;
      LODWORD(v91) = v61;
      LODWORD(v90) = v58;
      LODWORD(v89) = v60;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v100,
        v102,
        *(void **)(v62 + 70528),
        4u,
        4u,
        0x31u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v89,
        v90,
        v91,
        v92,
        v93,
        v94);
      v18 = 0;
      v50 = 1;
    }
    if ( WindowArrangement::xxxSetSnapArrangementPos(v8, (__int64)a4, 2, *v105) )
    {
      v65 = W32GetUserSessionState(v64, v63);
      v66 = (CHECKPOINT *)GetProp(v8, *(unsigned __int16 *)(v65 + 42518), 1u);
      if ( v66 )
      {
        CHECKPOINT::SetNormalRect(v66, (const struct tagWND *)v8, v104, 0);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        v18 = 1;
      }
      v67 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v68 = W32GetUserSessionState(WPP_GLOBAL_Control, v63);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v18,
          v67,
          *(void **)(v68 + 70528),
          2u,
          7u,
          0x32u,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
      }
      v50 = 0;
      v97 = 0;
    }
  }
  else
  {
    if ( (_DWORD)v30 == 1 )
    {
      a4 = (__m128i *)v104;
    }
    v69 = *a4;
    WindowState = AdvancedWindowPos::GetWindowState((const struct tagWND *)v8);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v70 = WPP_GLOBAL_Control->Flags[0], (v70 & 8) == 0)
      || (v73 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v73 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
      && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v18 = 1;
    }
    if ( v73 || v18 )
    {
      W32GetUserSessionState(v70, WPP_GLOBAL_Control);
      v74 = AdvancedWindowPos::GetStateString(WindowState);
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v73,
        v18,
        v75,
        5u,
        4u,
        0x33u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v74);
    }
    v76 = v105;
    v113 = v103;
    v114 = a6;
    v116 = *v105;
    v112 = 0LL;
    v115 = v69;
    AdvancedWindowPos::xxxApplyWindowPos((AdvancedWindowPos *)v8, (struct tagWND *)&v112, v72);
    if ( WindowState == 3 )
    {
      NotifyShell::ArrangementCompleted((const struct tagWND *)v8, (unsigned int)*v76, 2);
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v77 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v77 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v19 = 0;
  }
  if ( v77 || v19 )
  {
    v78 = *(_DWORD **)(v8 + 40);
    v79 = v78[23];
    v80 = v78[25];
    v81 = v78[22];
    v82 = v78[24];
    v83 = AdvancedWindowPos::GetWindowState(*(const struct tagWND **)&v107.left);
    v84 = AdvancedWindowPos::GetStateString(v83);
    v87 = W32GetUserSessionState(v86, v85);
    LODWORD(v95) = v80 - v79;
    LODWORD(v94) = v82 - v81;
    LODWORD(v93) = v80;
    LODWORD(v92) = v82;
    LODWORD(v91) = v79;
    LODWORD(v90) = v81;
    WPP_RECORDER_AND_TRACE_SF_sdddddd(
      WPP_GLOBAL_Control->Logger,
      v77,
      v19,
      *(void **)(v87 + 70528),
      5u,
      4u,
      0x34u,
      (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
      v84,
      v90,
      v91,
      v92,
      v93,
      v94,
      v95);
    v50 = v97;
  }
  v88 = PtiCurrent();
  Win32HM_UnlockFromThread<1>((ULONG_PTR)v88, BugCheckParameter3);
  return v50;
}
