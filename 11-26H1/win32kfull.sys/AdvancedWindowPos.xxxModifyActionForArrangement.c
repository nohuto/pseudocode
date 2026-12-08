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
        struct AdvancedWindowPos::WindowAction *a3)
{
  char v5; // bl
  char v6; // si
  char v7; // r14
  char v8; // r15
  __int64 v9; // rbx
  __int64 UserSessionState; // rax
  struct CHECKPOINT *IfValid; // rax
  struct CHECKPOINT *v12; // r14
  struct tagRECT v13; // xmm0
  __int64 v14; // r9
  CMonitorTopology *v15; // rcx
  const struct CMonitorTopology::MonitorData *v16; // r13
  char v17; // r15
  struct tagRECT v18; // xmm0
  unsigned int WindowDpiLastNotify; // r13d
  __int64 v20; // rax
  char *v21; // rcx
  unsigned int v22; // r8d
  __int64 v23; // r15
  struct tagTHREADINFO *v24; // rax
  __int64 v25; // rdx
  int v26; // ecx
  char v27; // bl
  int v28; // eax
  struct tagRECT v29; // xmm6
  int v30; // eax
  LONG v31; // ecx
  char v32; // r13
  int v33; // r13d
  char v34; // bl
  char v35; // r15
  __int64 v36; // rax
  int v37; // edx
  char v38; // al
  __int64 v39; // rdx
  char v40; // r15
  char v41; // bl
  char v42; // r14
  __int64 v43; // rax
  bool v44; // cl
  char v45; // r12
  int v46; // ebx
  __int64 v47; // rax
  int v48; // eax
  char v49; // bl
  char v50; // r14
  __int64 v51; // rax
  struct tagRECT *v52; // rax
  const struct tagRECT *v53; // r9
  char v54; // bl
  char v55; // r14
  __int64 v56; // rax
  __m128i v57; // xmm0
  char v58; // r14
  const char *StateString; // rbx
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rax
  int v63; // eax
  int v64; // eax
  int v65; // r8d
  __int32 v66; // ecx
  __int64 v67; // rdx
  __int32 v68; // eax
  int v69; // eax
  char v70; // r14
  __int64 v71; // rax
  char v72; // di
  const char *v73; // rbx
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // rax
  __int64 v77; // [rsp+48h] [rbp-C0h]
  __int64 v78; // [rsp+48h] [rbp-C0h]
  __int64 v79; // [rsp+50h] [rbp-B8h]
  bool v80; // [rsp+78h] [rbp-90h]
  char v81; // [rsp+79h] [rbp-8Fh]
  int v82; // [rsp+7Ch] [rbp-8Ch] BYREF
  int v83; // [rsp+80h] [rbp-88h] BYREF
  _DWORD v84[5]; // [rsp+84h] [rbp-84h] BYREF
  struct tagRECT v85; // [rsp+98h] [rbp-70h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+A8h] [rbp-60h] BYREF
  struct tagRECT Buf1; // [rsp+B8h] [rbp-50h] BYREF
  __m128i Buf2; // [rsp+C8h] [rbp-40h] BYREF
  struct tagRECT v89; // [rsp+D8h] [rbp-30h] BYREF
  struct tagRECT v90; // [rsp+E8h] [rbp-20h] BYREF

  v5 = 0;
  v6 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v7 = 0;
  }
  v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v9 = *(_QWORD *)&retstr->left;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 70528),
      4u,
      4u,
      0x83u,
      (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
      v9);
    v5 = 0;
  }
  IfValid = CHECKPOINT::GetIfValid((struct tagWND *)retstr);
  v12 = IfValid;
  if ( IfValid )
  {
    v13 = *(struct tagRECT *)((char *)IfValid + 20);
  }
  else
  {
    v13 = *(struct tagRECT *)(*(_QWORD *)&retstr[2].right + 88LL);
  }
  v14 = *(_QWORD *)&retstr[2].right;
  v15 = (CMonitorTopology *)*((_QWORD *)a2 + 21);
  *(struct tagRECT *)&v84[1] = v13;
  Buf1 = v13;
  v16 = CMonitorTopology::MonitorDataFromRect(v15, &Buf1, 2, *(_DWORD *)(v14 + 288));
  if ( (*((_DWORD *)a2 + 1) & 0x40000) != 0 )
  {
    v17 = 1;
LABEL_16:
    v5 = 1;
    goto LABEL_17;
  }
  v17 = 0;
  if ( (*(_DWORD *)a2 & 6) == 0 && IsArranged((const struct tagWND *)retstr) && (*(_DWORD *)a2 & 0x40) != 0 )
  {
    goto LABEL_16;
  }
LABEL_17:
  v89 = *(struct tagRECT *)((char *)v16 + 24);
  if ( v17 )
  {
    v18 = *(struct tagRECT *)((char *)a2 + 152);
LABEL_22:
    v89 = v18;
    goto LABEL_23;
  }
  if ( (*((_DWORD *)a2 + 1) & 0x80u) != 0 && !v5 )
  {
    v18 = *(struct tagRECT *)((char *)a2 + 60);
    goto LABEL_22;
  }
LABEL_23:
  CMonitorTopology::MonitorData::PhysicalToLogicalDPIRect(
    v16,
    &v90,
    (__m128i *)&v89,
    *(_DWORD *)(*(_QWORD *)&retstr[2].right + 288LL));
  if ( !_bittest((const signed __int32 *)a2 + 1, 8u) || v5 )
  {
    WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)retstr);
    v84[0] = WindowDpiLastNotify;
  }
  else
  {
    WindowDpiLastNotify = *((_DWORD *)a2 + 24);
    v84[0] = WindowDpiLastNotify;
  }
  if ( (*(_DWORD *)a2 & 0x100) != 0 )
  {
    v20 = MonitorFromPoint(*(_QWORD *)((char *)a2 + 100), 2u, 0x12u);
  }
  else
  {
    if ( (*(_DWORD *)a2 & 0x40) != 0 )
    {
      v21 = (char *)a2 + 44;
      v22 = 18;
    }
    else
    {
      v21 = (char *)&v84[1];
      v22 = *(_DWORD *)(*(_QWORD *)&retstr[2].right + 288LL);
    }
    v20 = MonitorFromRect((__int64)v21, 2u, v22);
  }
  v23 = v20;
  *(_QWORD *)&v84[1] = v20;
  v24 = PtiCurrent();
  Win32HM_LockIntoThread<1>((__int64)v24, v23, (__int64 *)BugCheckParameter3);
  v26 = *(_DWORD *)a2;
  v27 = *(_BYTE *)(*(_QWORD *)&retstr[2].right + 31LL) & 0x20;
  v28 = *(_DWORD *)a2 & 0x20;
  if ( v28 )
  {
    v80 = *((_DWORD *)a2 + 10) == 2;
  }
  else
  {
    v80 = v27 != 0;
  }
  v81 = 1;
  v29 = 0LL;
  Buf1 = 0LL;
  if ( (v26 & 6) != 0 )
  {
    v25 = *((unsigned int *)a2 + 4);
    v30 = *((_DWORD *)a2 + 1);
    Buf1.left = *((_DWORD *)a2 + 3);
    Buf1.right = *((_DWORD *)a2 + 5) + Buf1.left;
    v31 = v25 + *((_DWORD *)a2 + 6);
    Buf1.top = v25;
    Buf1.bottom = v31;
    if ( (v30 & 1) != 0 )
    {
      v29 = *WindowMargins::ExtendRect(
               &v85,
               retstr,
               (const struct tagWND *)&Buf1,
               (const struct tagRECT *)WindowDpiLastNotify);
LABEL_45:
      Buf1 = v29;
      goto LABEL_49;
    }
    v29 = Buf1;
  }
  else
  {
    if ( !v28 && v27 && v12 && (*((_DWORD *)v12 + 4) & 8) != 0 )
    {
      v29 = *(struct tagRECT *)((char *)v12 + 36);
      goto LABEL_45;
    }
    if ( IsArranged((const struct tagWND *)retstr) )
    {
      v29 = *(struct tagRECT *)(*(_QWORD *)&retstr[2].right + 88LL);
      Buf1 = v29;
    }
    else
    {
      v81 = 0;
    }
  }
LABEL_49:
  LOBYTE(v25) = v80;
  v83 = 0;
  v32 = 0;
  v82 = 3;
  Buf2 = 0LL;
  if ( v27 && !v80 && v12 && *((_BYTE *)v12 + 54) )
  {
    v33 = *((_DWORD *)v12 + 14);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v34 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v34 = 0;
    }
    v35 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v34 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v36 = W32GetUserSessionState(WPP_GLOBAL_Control, v25);
      LODWORD(v77) = v33;
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v34,
        v35,
        *(void **)(v36 + 70528),
        4u,
        4u,
        0x84u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v77,
        0);
      LOBYTE(v25) = 0;
    }
    v23 = *(_QWORD *)&v84[1];
    v83 = v33;
    v32 = 1;
    *((_BYTE *)v12 + 54) = 0;
  }
  else if ( (*(_DWORD *)a2 & 0x400) != 0 )
  {
    v83 = *((_DWORD *)a2 + 33);
  }
  if ( (*(_DWORD *)a2 & 0x200) != 0 )
  {
    v37 = (_BYTE)v25 != 0 ? 2 : 0;
  }
  else
  {
    v37 = 1;
  }
  *(struct tagRECT *)&v84[1] = v29;
  v38 = CallShell::xxxMigrateWindowHandler(
          retstr,
          v37,
          (__int64 *)&v90.left,
          (__int64 *)&v89.left,
          v84[0],
          (struct tagWND *)&v84[1],
          v23,
          &Buf2,
          &v82,
          &v83);
  v39 = 0LL;
  if ( v38 )
  {
    v40 = 0;
    if ( v81 || memcmp(&Buf1, &Buf2, 0x10uLL) )
    {
      v44 = v80;
      if ( !v80 )
      {
        v32 = 1;
        goto LABEL_105;
      }
      if ( v12
        || (v12 = CHECKPOINT::Restore(
                    (struct tagWND *)retstr,
                    (const struct tagRECT *)(*(_QWORD *)&retstr[2].right + 88LL))) != 0LL )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
          && WPP_GLOBAL_Control->Level >= 4u )
        {
          v40 = 1;
        }
        v45 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v40 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v46 = v83;
          v47 = W32GetUserSessionState(WPP_GLOBAL_Control, v39);
          LODWORD(v78) = v46;
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v40,
            v45,
            *(void **)(v47 + 70528),
            4u,
            4u,
            0x86u,
            (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
            v78);
        }
        v48 = v83;
        v40 = 0;
        *((_BYTE *)v12 + 54) = 1;
        *((_DWORD *)v12 + 14) = v48;
      }
    }
    else
    {
      v82 = 0;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v41 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v41 = 0;
      }
      v42 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v41 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v43 = W32GetUserSessionState(WPP_GLOBAL_Control, v39);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v41,
          v42,
          *(void **)(v43 + 70528),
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
      || (v49 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v49 = 0;
    }
    v50 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v49 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v51 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v49,
        v50,
        *(void **)(v51 + 70528),
        4u,
        4u,
        0x87u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
    }
    if ( v81 )
    {
      v52 = WindowMargins::ReduceRect(
              (WindowMargins *)&v85,
              retstr,
              (const struct tagWND *)&Buf1,
              (const struct tagRECT *)v84[0]);
      v53 = (const struct tagRECT *)(*(_QWORD *)(v23 + 40) + 44LL);
      Buf1 = *v52;
      v40 = 0;
      Buf2 = *(__m128i *)AdvancedWindowPos::NormalizeArrangeRect(&v85, &Buf1, &v89, v53);
    }
    else
    {
      v40 = 0;
      v82 = 0;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v54 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v54 = 0;
      }
      v55 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v54 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v56 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v54,
          v55,
          *(void **)(v56 + 70528),
          4u,
          4u,
          0x88u,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
      }
    }
  }
  v44 = v80;
LABEL_105:
  if ( v32 )
  {
    *(_DWORD *)a2 |= 0x400u;
    *((_DWORD *)a2 + 27) |= 2u;
    v57 = Buf2;
    *((_DWORD *)a2 + 33) = v83;
    *((__m128i *)a2 + 7) = v57;
    *((_DWORD *)a2 + 32) = 3;
  }
  *(_DWORD *)a2 |= 0x20u;
  if ( v44 )
  {
    *((_DWORD *)a2 + 10) = 2;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
      && WPP_GLOBAL_Control->Level >= 5u )
    {
      v40 = 1;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v58 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v58 = 0;
    }
    if ( v40 || v58 )
    {
      StateString = AdvancedWindowPos::GetStateString(v82);
      v62 = W32GetUserSessionState(v61, v60);
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v40,
        v58,
        *(void **)(v62 + 70528),
        5u,
        4u,
        0x89u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        StateString);
    }
    v63 = *((_DWORD *)a2 + 1);
    if ( v82 == 3 )
    {
      v64 = v63 | 0x40;
    }
    else if ( v82 == 1 )
    {
      v64 = v63 | 0x20;
    }
    else
    {
      v64 = v63 | 0x10;
    }
    *((_DWORD *)a2 + 1) = v64;
  }
  else
  {
    *((_DWORD *)a2 + 10) = v82;
  }
  v65 = *(_DWORD *)a2;
  if ( v82 == 3 )
  {
    v66 = Buf2.m128i_i32[0];
    v67 = Buf2.m128i_u32[1];
    v68 = Buf2.m128i_i32[2];
    *((_DWORD *)a2 + 1) |= 1u;
    *((_DWORD *)a2 + 5) = v68 - v66;
    v69 = Buf2.m128i_i32[3] - v67;
    *((_DWORD *)a2 + 3) = v66;
    *((_DWORD *)a2 + 4) = v67;
    *(_DWORD *)a2 = v65 & 0xFFFFFEF9 | 6;
    *((_DWORD *)a2 + 6) = v69;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v70 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v70 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v6 = 0;
    }
    if ( v70 || v6 )
    {
      v71 = W32GetUserSessionState(WPP_GLOBAL_Control, v67);
      LODWORD(v79) = Buf2.m128i_i32[1];
      LODWORD(v78) = Buf2.m128i_i32[0];
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v70,
        v6,
        *(void **)(v71 + 70528),
        5u,
        4u,
        0x8Au,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v78,
        v79,
        Buf2.m128i_i32[2],
        Buf2.m128i_i32[3],
        Buf2.m128i_i32[2] - Buf2.m128i_i32[0],
        Buf2.m128i_i32[3] - Buf2.m128i_i32[1]);
    }
  }
  else
  {
    *(_DWORD *)a2 = v65 & 0xFFFFFFF9;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v72 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v72 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v6 = 0;
    }
    if ( v72 || v6 )
    {
      v73 = AdvancedWindowPos::GetStateString(v82);
      v76 = W32GetUserSessionState(v75, v74);
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v72,
        v6,
        *(void **)(v76 + 70528),
        5u,
        4u,
        0x8Bu,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v73);
    }
  }
  Win32HMThreadLockBase<tagKL,1,0>::~Win32HMThreadLockBase<tagKL,1,0>(BugCheckParameter3);
}
