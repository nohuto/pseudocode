/*
 * XREFs of ?xxxModifyActionForArrangement@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@@Z
 * Callers:
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$00$0A@@@QEAA@XZ
 *     ?ExtendRect@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@AEBU2@I@Z
 *     ?GetIfValid@CHECKPOINT@@SAPEAU1@PEAUtagWND@@@Z
 *     ?GetStateString@AdvancedWindowPos@@YAPEBDW4State@1@@Z
 *     ?IsArranged@@YA_NPEBUtagWND@@@Z
 *     ?MonitorDataFromRect@CMonitorTopology@@QEBAPEBUMonitorData@1@UtagRECT@@KK@Z
 *     ?NormalizeArrangeRect@AdvancedWindowPos@@YA?AUtagRECT@@AEBU2@00@Z
 *     ?PhysicalToLogicalDPIRect@MonitorData@CMonitorTopology@@QEBA?AUtagRECT@@PEAU3@K@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ReduceRect@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@AEBU2@I@Z
 *     ?Restore@CHECKPOINT@@SAPEAU1@PEAUtagWND@@AEBUtagRECT@@@Z
 *     ?xxxMigrateWindowHandler@CallShell@@YA_NPEAUtagWND@@W4_SHELL_MIGRATE_WINDOW_REASON@@AEBUtagRECT@@2GU4@PEBUtagMONITOR@@PEAU4@PEAW4State@AdvancedWindowPos@@PEAK@Z
 *     __security_check_cookie
 *     _MonitorFromPoint
 *     _MonitorFromRect
 *     GetWindowDpiLastNotify
 *     memcmp
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

void __fastcall AdvancedWindowPos::xxxModifyActionForArrangement(
        struct tagRECT *retstr,
        struct tagWND *a2,
        struct AdvancedWindowPos::WindowAction *a3,
        __int64 a4)
{
  char v6; // bl
  char v7; // si
  char v8; // r14
  char v9; // r15
  __int64 v10; // rbx
  __int64 UserSessionState; // rax
  struct CHECKPOINT *IfValid; // rax
  struct CHECKPOINT *v13; // r14
  struct tagRECT v14; // xmm0
  __int64 v15; // r9
  CMonitorTopology *v16; // rcx
  const struct CMonitorTopology::MonitorData *v17; // r13
  char v18; // r15
  struct tagRECT v19; // xmm0
  unsigned int WindowDpiLastNotify; // r13d
  __int64 v21; // rax
  char *v22; // rcx
  unsigned int v23; // r8d
  __int64 v24; // r15
  struct tagTHREADINFO *v25; // rax
  __int64 v26; // rdx
  __int64 v27; // r9
  int v28; // ecx
  char v29; // bl
  int v30; // eax
  struct tagRECT v31; // xmm6
  int v32; // eax
  LONG v33; // ecx
  char v34; // r13
  int v35; // r13d
  char v36; // bl
  char v37; // r15
  __int64 v38; // rax
  int v39; // edx
  char v40; // al
  __int64 v41; // r8
  __int64 v42; // rdx
  char v43; // r15
  char v44; // bl
  char v45; // r14
  __int64 v46; // rax
  bool v47; // cl
  char v48; // r12
  int v49; // ebx
  __int64 v50; // rax
  int v51; // eax
  char v52; // bl
  char v53; // r14
  __int64 v54; // rax
  struct tagRECT *v55; // rax
  const struct tagRECT *v56; // r9
  char v57; // bl
  char v58; // r14
  __int64 v59; // rax
  __m128i v60; // xmm0
  char v61; // r14
  const char *StateString; // rbx
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // r8
  __int64 v66; // r9
  __int64 v67; // rax
  int v68; // eax
  int v69; // eax
  int v70; // r8d
  __int32 v71; // ecx
  __int64 v72; // rdx
  __int32 v73; // eax
  int v74; // eax
  __int64 v75; // r8
  char v76; // r14
  __int64 v77; // rax
  __int64 v78; // r8
  char v79; // di
  const char *v80; // rbx
  __int64 v81; // rdx
  __int64 v82; // rcx
  __int64 v83; // r8
  __int64 v84; // r9
  __int64 v85; // rax
  __int64 v86; // [rsp+48h] [rbp-C0h]
  __int64 v87; // [rsp+48h] [rbp-C0h]
  __int64 v88; // [rsp+50h] [rbp-B8h]
  bool v89; // [rsp+78h] [rbp-90h]
  char v90; // [rsp+79h] [rbp-8Fh]
  int v91; // [rsp+7Ch] [rbp-8Ch] BYREF
  int v92; // [rsp+80h] [rbp-88h] BYREF
  _DWORD v93[5]; // [rsp+84h] [rbp-84h] BYREF
  struct tagRECT v94; // [rsp+98h] [rbp-70h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+A8h] [rbp-60h] BYREF
  struct tagRECT Buf1; // [rsp+B8h] [rbp-50h] BYREF
  __m128i Buf2; // [rsp+C8h] [rbp-40h] BYREF
  struct tagRECT v98; // [rsp+D8h] [rbp-30h] BYREF
  struct tagRECT v99; // [rsp+E8h] [rbp-20h] BYREF

  v6 = 0;
  v7 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v8 = 0;
  }
  v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v10 = *(_QWORD *)&retstr->left;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 70528),
      4u,
      4u,
      0x83u,
      (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
      v10);
    v6 = 0;
  }
  IfValid = CHECKPOINT::GetIfValid((struct tagWND *)retstr);
  v13 = IfValid;
  if ( IfValid )
  {
    v14 = *(struct tagRECT *)((char *)IfValid + 20);
  }
  else
  {
    v14 = *(struct tagRECT *)(*(_QWORD *)&retstr[2].right + 88LL);
  }
  v15 = *(_QWORD *)&retstr[2].right;
  v16 = (CMonitorTopology *)*((_QWORD *)a2 + 21);
  *(struct tagRECT *)&v93[1] = v14;
  Buf1 = v14;
  v17 = CMonitorTopology::MonitorDataFromRect(v16, &Buf1, 2uLL, *(_DWORD *)(v15 + 288));
  if ( (*((_DWORD *)a2 + 1) & 0x40000) != 0 )
  {
    v18 = 1;
LABEL_16:
    v6 = 1;
    goto LABEL_17;
  }
  v18 = 0;
  if ( (*(_DWORD *)a2 & 6) == 0 && IsArranged((const struct tagWND *)retstr) && (*(_DWORD *)a2 & 0x40) != 0 )
  {
    goto LABEL_16;
  }
LABEL_17:
  v98 = *(struct tagRECT *)((char *)v17 + 24);
  if ( v18 )
  {
    v19 = *(struct tagRECT *)((char *)a2 + 152);
LABEL_22:
    v98 = v19;
    goto LABEL_23;
  }
  if ( (*((_DWORD *)a2 + 1) & 0x80u) != 0 && !v6 )
  {
    v19 = *(struct tagRECT *)((char *)a2 + 60);
    goto LABEL_22;
  }
LABEL_23:
  CMonitorTopology::MonitorData::PhysicalToLogicalDPIRect(
    v17,
    &v99,
    (__m128i *)&v98,
    *(_DWORD *)(*(_QWORD *)&retstr[2].right + 288LL));
  if ( !_bittest((const signed __int32 *)a2 + 1, 8u) || v6 )
  {
    WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)retstr);
    v93[0] = WindowDpiLastNotify;
  }
  else
  {
    WindowDpiLastNotify = *((_DWORD *)a2 + 24);
    v93[0] = WindowDpiLastNotify;
  }
  if ( (*(_DWORD *)a2 & 0x100) != 0 )
  {
    v21 = MonitorFromPoint(*(_QWORD *)((char *)a2 + 100), 2u, 0x12u);
  }
  else
  {
    if ( (*(_DWORD *)a2 & 0x40) != 0 )
    {
      v22 = (char *)a2 + 44;
      v23 = 18;
    }
    else
    {
      v22 = (char *)&v93[1];
      v23 = *(_DWORD *)(*(_QWORD *)&retstr[2].right + 288LL);
    }
    v21 = MonitorFromRect((__int64)v22, 2u, v23);
  }
  v24 = v21;
  *(_QWORD *)&v93[1] = v21;
  v25 = PtiCurrent();
  Win32HM_LockIntoThread<1>((__int64)v25, v24, (__int64 *)BugCheckParameter3);
  v28 = *(_DWORD *)a2;
  v29 = *(_BYTE *)(*(_QWORD *)&retstr[2].right + 31LL) & 0x20;
  v30 = *(_DWORD *)a2 & 0x20;
  if ( v30 )
  {
    v89 = *((_DWORD *)a2 + 10) == 2;
  }
  else
  {
    v89 = v29 != 0;
  }
  v90 = 1;
  v31 = 0LL;
  Buf1 = 0LL;
  if ( (v28 & 6) != 0 )
  {
    v26 = *((unsigned int *)a2 + 4);
    v32 = *((_DWORD *)a2 + 1);
    Buf1.left = *((_DWORD *)a2 + 3);
    Buf1.right = *((_DWORD *)a2 + 5) + Buf1.left;
    v33 = v26 + *((_DWORD *)a2 + 6);
    Buf1.top = v26;
    Buf1.bottom = v33;
    if ( (v32 & 1) != 0 )
    {
      v31 = *WindowMargins::ExtendRect(
               &v94,
               retstr,
               (const struct tagWND *)&Buf1,
               (const struct tagRECT *)WindowDpiLastNotify);
LABEL_45:
      Buf1 = v31;
      goto LABEL_49;
    }
    v31 = Buf1;
  }
  else
  {
    if ( !v30 && v29 && v13 && (*((_DWORD *)v13 + 4) & 8) != 0 )
    {
      v31 = *(struct tagRECT *)((char *)v13 + 36);
      goto LABEL_45;
    }
    if ( IsArranged((const struct tagWND *)retstr) )
    {
      v31 = *(struct tagRECT *)(*(_QWORD *)&retstr[2].right + 88LL);
      Buf1 = v31;
    }
    else
    {
      v90 = 0;
    }
  }
LABEL_49:
  LOBYTE(v26) = v89;
  v92 = 0;
  v34 = 0;
  v91 = 3;
  Buf2 = 0LL;
  if ( v29 && !v89 && v13 && *((_BYTE *)v13 + 54) )
  {
    v35 = *((_DWORD *)v13 + 14);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v36 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v36 = 0;
    }
    v37 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v36 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v38 = W32GetUserSessionState(WPP_GLOBAL_Control, v26, 0LL, v27);
      LODWORD(v86) = v35;
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v36,
        v37,
        *(void **)(v38 + 70528),
        4u,
        4u,
        0x84u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v86,
        0);
      LOBYTE(v26) = 0;
    }
    v24 = *(_QWORD *)&v93[1];
    v92 = v35;
    v34 = 1;
    *((_BYTE *)v13 + 54) = 0;
  }
  else if ( (*(_DWORD *)a2 & 0x400) != 0 )
  {
    v92 = *((_DWORD *)a2 + 33);
  }
  if ( (*(_DWORD *)a2 & 0x200) != 0 )
  {
    v39 = (_BYTE)v26 != 0 ? 2 : 0;
  }
  else
  {
    v39 = 1;
  }
  *(struct tagRECT *)&v93[1] = v31;
  v40 = CallShell::xxxMigrateWindowHandler(
          retstr,
          v39,
          (__int64 *)&v99.left,
          (__int64 *)&v98.left,
          v93[0],
          (struct tagWND *)&v93[1],
          v24,
          &Buf2,
          &v91,
          &v92);
  v42 = 0LL;
  if ( v40 )
  {
    v43 = 0;
    if ( v90 || memcmp(&Buf1, &Buf2, 0x10uLL) )
    {
      v47 = v89;
      if ( !v89 )
      {
        v34 = 1;
        goto LABEL_105;
      }
      if ( v13
        || (v13 = CHECKPOINT::Restore(
                    (struct tagWND *)retstr,
                    (const struct tagRECT *)(*(_QWORD *)&retstr[2].right + 88LL))) != 0LL )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
          && WPP_GLOBAL_Control->Level >= 4u )
        {
          v43 = 1;
        }
        v48 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v43 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v49 = v92;
          v50 = W32GetUserSessionState(WPP_GLOBAL_Control, v42, v41, &WPP_RECORDER_INITIALIZED);
          LODWORD(v87) = v49;
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v43,
            v48,
            *(void **)(v50 + 70528),
            4u,
            4u,
            0x86u,
            (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
            v87);
        }
        v51 = v92;
        v43 = 0;
        *((_BYTE *)v13 + 54) = 1;
        *((_DWORD *)v13 + 14) = v51;
      }
    }
    else
    {
      v91 = 0;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v44 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v44 = 0;
      }
      v45 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v44 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v46 = W32GetUserSessionState(WPP_GLOBAL_Control, v42, v41, &WPP_RECORDER_INITIALIZED);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v44,
          v45,
          *(void **)(v46 + 70528),
          4u,
          4u,
          0x85u,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
      }
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v52 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v52 = 0;
    }
    v53 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v52 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v54 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v41, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v52,
        v53,
        *(void **)(v54 + 70528),
        4u,
        4u,
        0x87u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
      v42 = 0LL;
    }
    if ( v90 )
    {
      v55 = WindowMargins::ReduceRect(
              (WindowMargins *)&v94,
              retstr,
              (const struct tagWND *)&Buf1,
              (const struct tagRECT *)v93[0]);
      v56 = (const struct tagRECT *)(*(_QWORD *)(v24 + 40) + 44LL);
      Buf1 = *v55;
      v43 = 0;
      Buf2 = *(__m128i *)AdvancedWindowPos::NormalizeArrangeRect(&v94, &Buf1, &v98, v56);
    }
    else
    {
      v43 = 0;
      v91 = 0;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v57 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v57 = 0;
      }
      v58 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v57 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v59 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v41, &WPP_RECORDER_INITIALIZED);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v57,
          v58,
          *(void **)(v59 + 70528),
          4u,
          4u,
          0x88u,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
      }
    }
  }
  v47 = v89;
LABEL_105:
  if ( v34 )
  {
    *(_DWORD *)a2 |= 0x400u;
    *((_DWORD *)a2 + 27) |= 2u;
    v60 = Buf2;
    *((_DWORD *)a2 + 33) = v92;
    *((__m128i *)a2 + 7) = v60;
    *((_DWORD *)a2 + 32) = 3;
  }
  *(_DWORD *)a2 |= 0x20u;
  if ( v47 )
  {
    *((_DWORD *)a2 + 10) = 2;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
      && WPP_GLOBAL_Control->Level >= 5u )
    {
      v43 = 1;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v61 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v61 = 0;
    }
    if ( v43 || v61 )
    {
      StateString = AdvancedWindowPos::GetStateString(v91, v42, v41, &WPP_RECORDER_INITIALIZED);
      v67 = W32GetUserSessionState(v64, v63, v65, v66);
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v43,
        v61,
        *(void **)(v67 + 70528),
        5u,
        4u,
        0x89u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        StateString);
    }
    v68 = *((_DWORD *)a2 + 1);
    if ( v91 == 3 )
    {
      v69 = v68 | 0x40;
    }
    else if ( v91 == 1 )
    {
      v69 = v68 | 0x20;
    }
    else
    {
      v69 = v68 | 0x10;
    }
    v42 = 4LL;
    *((_DWORD *)a2 + 1) = v69;
  }
  else
  {
    *((_DWORD *)a2 + 10) = v91;
  }
  v70 = *(_DWORD *)a2;
  if ( v91 == 3 )
  {
    v71 = Buf2.m128i_i32[0];
    v72 = Buf2.m128i_u32[1];
    v73 = Buf2.m128i_i32[2];
    *((_DWORD *)a2 + 1) |= 1u;
    *((_DWORD *)a2 + 5) = v73 - v71;
    v74 = Buf2.m128i_i32[3] - v72;
    *((_DWORD *)a2 + 3) = v71;
    v75 = v70 & 0xFFFFFEF9 | 6;
    *((_DWORD *)a2 + 4) = v72;
    *(_DWORD *)a2 = v75;
    *((_DWORD *)a2 + 6) = v74;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v76 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v76 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v7 = 0;
    }
    if ( v76 || v7 )
    {
      v77 = W32GetUserSessionState(WPP_GLOBAL_Control, v72, v75, &WPP_RECORDER_INITIALIZED);
      LODWORD(v88) = Buf2.m128i_i32[1];
      LODWORD(v87) = Buf2.m128i_i32[0];
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v76,
        v7,
        *(void **)(v77 + 70528),
        5u,
        4u,
        0x8Au,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v87,
        v88,
        Buf2.m128i_i32[2],
        Buf2.m128i_i32[3],
        Buf2.m128i_i32[2] - Buf2.m128i_i32[0],
        Buf2.m128i_i32[3] - Buf2.m128i_i32[1]);
    }
  }
  else
  {
    v78 = v70 & 0xFFFFFFF9;
    *(_DWORD *)a2 = v78;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v79 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v79 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v7 = 0;
    }
    if ( v79 || v7 )
    {
      v80 = AdvancedWindowPos::GetStateString(v91, v42, v78, &WPP_RECORDER_INITIALIZED);
      v85 = W32GetUserSessionState(v82, v81, v83, v84);
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v79,
        v7,
        *(void **)(v85 + 70528),
        5u,
        4u,
        0x8Bu,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v80);
    }
  }
  Win32HMThreadLockBase<tagKL,1,0>::~Win32HMThreadLockBase<tagKL,1,0>(BugCheckParameter3);
}
