/*
 * XREFs of _anonymous_namespace_::xxxMigrateWindowPosition
 * Callers:
 *     ?xxxMigrateWindow@AdvancedWindowPos@@YA?AW4MigrateWindowResult@@PEAUtagWND@@PEAUtagMONITOR@@AEBVCMonitorTopology@@PEBUtagRECT@@PEBV5@W4MigrateWindowOptions@@PEAKPEAU6@@Z
 * Callees:
 *     ?ArrangementCompleted@NotifyShell@@YAXPEBUtagWND@@_JW4ARRANGEMENT_COMPLETED_RESULT@@@Z
 *     ?GetStateString@AdvancedWindowPos@@YAPEBDW4State@1@@Z
 *     ?GetWindowState@AdvancedWindowPos@@YA?AW4State@1@PEBUtagWND@@@Z
 *     ?IsArranged@@YA_NPEBUtagWND@@@Z
 *     ?LogicalWorkArea@MonitorData@CMonitorTopology@@QEBA?AUtagRECT@@PEBUtagWND@@@Z
 *     ?MonitorDataFromRect@CMonitorTopology@@QEBAPEBUMonitorData@1@PEBUtagWND@@UtagRECT@@@Z
 *     ?xxxApplyWindowPos@AdvancedWindowPos@@YAXPEAUtagWND@@AEBUWINDOWPOSANDSTATE@1@@Z
 *     ?xxxMigrateWindowHandler@CallShell@@YA_NPEAUtagWND@@W4_SHELL_MIGRATE_WINDOW_REASON@@AEBUtagRECT@@2GU4@PEBUtagMONITOR@@PEAU4@PEAW4State@AdvancedWindowPos@@PEAK@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::GetArrangedOptions
 *     _anonymous_namespace_::TestFeature
 *     _anonymous_namespace_::xxxAwpMinMaximizeEx
 *     _anonymous_namespace_::xxxNormalizeRect
 *     _GetProp
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_s
 *     WPP_RECORDER_AND_TRACE_SF_ssdddddd
 *     xxxSetWindowPos
 */

char __fastcall anonymous_namespace_::xxxMigrateWindowPosition(
        AdvancedWindowPos *this,
        __int64 a2,
        CMonitorTopology *a3,
        struct tagRECT *a4,
        unsigned int a5,
        unsigned int a6,
        __m128i *a7)
{
  __m128i *v7; // r12
  struct tagRECT v10; // xmm1
  char v11; // si
  char v12; // di
  __int64 UserSessionState; // rax
  const struct CMonitorTopology::MonitorData *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r14
  char v19; // bl
  int v20; // r15d
  __int64 v21; // rdx
  __int64 v22; // r9
  __int64 v23; // rsi
  char v24; // al
  __int64 v25; // r8
  char v26; // si
  char v27; // r12
  __int64 v28; // rax
  char v29; // si
  char v30; // bl
  __int64 v31; // rax
  WPP_TRACE_CONTROL_BLOCK *v32; // rcx
  char v33; // si
  char v34; // r14
  const char *StateString; // rbx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // r9
  __int64 Prop; // rax
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // r9
  char v47; // r14
  char v48; // si
  __int64 v49; // rax
  const struct CMonitorTopology::MonitorData *v50; // rax
  const struct AdvancedWindowPos::WINDOWPOSANDSTATE *v51; // r8
  __m128i v52; // xmm0
  __int64 v53; // r8
  char v54; // si
  char v55; // di
  __int64 v56; // rax
  char v57; // r12
  int WindowState; // eax
  const char *v59; // rbx
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // r8
  __int64 v63; // r9
  __int64 v64; // rax
  const char *v65; // r10
  __int64 v67; // [rsp+20h] [rbp-E0h]
  __int64 v68; // [rsp+28h] [rbp-D8h]
  __int64 v69; // [rsp+30h] [rbp-D0h]
  __int64 v70; // [rsp+38h] [rbp-C8h]
  __int64 v71; // [rsp+40h] [rbp-C0h]
  __int64 v72; // [rsp+48h] [rbp-B8h]
  __int64 v73; // [rsp+50h] [rbp-B0h]
  __int64 v74; // [rsp+58h] [rbp-A8h]
  __int64 v75; // [rsp+60h] [rbp-A0h]
  __int64 v76; // [rsp+68h] [rbp-98h]
  char v77; // [rsp+80h] [rbp-80h]
  char v78; // [rsp+81h] [rbp-7Fh]
  int v79; // [rsp+84h] [rbp-7Ch] BYREF
  __int64 v80; // [rsp+88h] [rbp-78h]
  int v81; // [rsp+90h] [rbp-70h]
  __m128i *v82; // [rsp+98h] [rbp-68h]
  struct tagRECT v83; // [rsp+A0h] [rbp-60h] BYREF
  CMonitorTopology *v84; // [rsp+B0h] [rbp-50h]
  __m128i v85; // [rsp+C0h] [rbp-40h] BYREF
  struct tagRECT v86; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD v87[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v88; // [rsp+100h] [rbp+0h]
  struct tagRECT v89; // [rsp+110h] [rbp+10h] BYREF

  v7 = a7;
  v84 = a3;
  v80 = a2;
  v82 = a7;
  if ( !a4 )
  {
    a4 = (struct tagRECT *)(*((_QWORD *)this + 5) + 88LL);
  }
  v10 = *a4;
  v85 = *(__m128i *)a4;
  if ( a7 )
  {
    *a7 = 0LL;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v11 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v12 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v12 = 0;
  }
  if ( v11 || v12 )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4);
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      *(void **)(UserSessionState + 70528),
      5u,
      4u,
      0x22u,
      (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
      v85.m128i_i32[0],
      v85.m128i_i32[1],
      v85.m128i_i32[2],
      v85.m128i_i32[3],
      v85.m128i_i32[2] - v85.m128i_i32[0],
      v85.m128i_i32[3] - v85.m128i_i32[1]);
    v10 = (struct tagRECT)v85;
  }
  v86 = v10;
  v14 = CMonitorTopology::MonitorDataFromRect(a3, this, &v86);
  v18 = (__int64)v14;
  if ( !v14 )
  {
    return (char)v14;
  }
  v77 = 0;
  v81 = 524308;
  v19 = 0;
  LOBYTE(v20) = 1;
  if ( !anonymous_namespace_::TestFeature(1LL, v15, v16, v17) || !IsArranged(this) )
  {
    goto LABEL_28;
  }
  v79 = 0;
  v77 = 1;
  v86 = 0LL;
  CMonitorTopology::MonitorData::LogicalWorkArea((CMonitorTopology::MonitorData *)v18, &v89, this);
  v83 = (struct tagRECT)v85;
  v23 = v80;
  v24 = CallShell::xxxMigrateWindowHandler(
          (struct tagRECT *)this,
          ((a5 >> 1) & 1) == 0,
          (__int64 *)(v18 + 24),
          (__int64 *)&v89.left,
          *(_WORD *)(v18 + 40),
          (struct tagWND *)&v83,
          v80,
          (__m128i *)&v86,
          &v79,
          (int *)&a6);
  v25 = 0LL;
  if ( v24 )
  {
    if ( v79 != 3 )
    {
      v32 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v33 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v33 = 0;
      }
      v34 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v33 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        StateString = AdvancedWindowPos::GetStateString(v79, v21, 0LL);
        v40 = W32GetUserSessionState(v37, v36, v38, v39);
        WPP_RECORDER_AND_TRACE_SF_s(
          WPP_GLOBAL_Control->Logger,
          v33,
          v34,
          *(void **)(v40 + 70528),
          4u,
          4u,
          0x24u,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
          StateString);
      }
      v41 = W32GetUserSessionState(v32, v21, v25, v22);
      Prop = GetProp((__int64)this, *(unsigned __int16 *)(v41 + 42518), 1LL, v42);
      if ( Prop )
      {
        v85 = *(__m128i *)(Prop + 20);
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
          v49 = W32GetUserSessionState(WPP_GLOBAL_Control, v44, v45, v46);
          LODWORD(v76) = v85.m128i_i32[3] - v85.m128i_i32[1];
          LODWORD(v75) = v85.m128i_i32[2] - v85.m128i_i32[0];
          LODWORD(v74) = v85.m128i_i32[3];
          LODWORD(v73) = v85.m128i_i32[2];
          LODWORD(v72) = v85.m128i_i32[1];
          LODWORD(v71) = v85.m128i_i32[0];
          WPP_RECORDER_AND_TRACE_SF_dddddd(
            WPP_GLOBAL_Control->Logger,
            v47,
            v48,
            *(void **)(v49 + 70528),
            5u,
            4u,
            0x25u,
            (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
            v71,
            v72,
            v73,
            v74,
            v75,
            v76);
        }
      }
      v83 = (struct tagRECT)v85;
      v50 = CMonitorTopology::MonitorDataFromRect(v84, this, &v83);
      if ( v50 )
      {
        v52 = *anonymous_namespace_::xxxNormalizeRect((__m128i *)&v83, this, &v85, v80, (__int64)v50, 1);
        v85 = v52;
      }
      else
      {
        v52 = v85;
      }
      DWORD2(v87[0]) = v79;
      *(_QWORD *)&v87[0] = 0LL;
      HIDWORD(v87[0]) = ((a5 & 4) << 7) | 0x5F;
      v87[1] = v52;
      LODWORD(v88) = a6;
      AdvancedWindowPos::xxxApplyWindowPos(this, (struct tagWND *)v87, v51);
      v53 = 2LL;
      goto LABEL_90;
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
      v28 = W32GetUserSessionState(WPP_GLOBAL_Control, v21, 0LL, v22);
      LODWORD(v76) = v86.bottom - v86.top;
      LODWORD(v75) = v86.right - v86.left;
      LODWORD(v74) = v86.bottom;
      LODWORD(v73) = v86.right;
      LODWORD(v72) = v86.top;
      LODWORD(v71) = v86.left;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v26,
        v27,
        *(void **)(v28 + 70528),
        4u,
        4u,
        0x23u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v71,
        v72,
        v73,
        v74,
        v75,
        v76);
    }
    v19 = 1;
    v7 = v82;
    v85 = (__m128i)v86;
    v81 = 13107220;
LABEL_28:
    v23 = v80;
    goto LABEL_29;
  }
  v20 = anonymous_namespace_::GetArrangedOptions(
          (struct tagWND *)&v85,
          (struct tagRECT *)this,
          (CMonitorTopology::MonitorData *)v18) | 1;
LABEL_29:
  if ( (*(_BYTE *)(*((_QWORD *)this + 5) + 31LL) & 1) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v29 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v29 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v30 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v30 = 0;
    }
    if ( v29 || v30 )
    {
      v31 = W32GetUserSessionState(WPP_GLOBAL_Control, v21, 0LL, v22);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v29,
        v30,
        *(void **)(v31 + 70528),
        5u,
        4u,
        0x26u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
    }
    *(_QWORD *)&v87[0] = v80;
    memset((char *)v87 + 8, 0, 21);
    v88 = 0LL;
    anonymous_namespace_::xxxAwpMinMaximizeEx(this, 3LL, ((a5 & 4) << 14) | 0x56, v87);
  }
  else
  {
    if ( !v19 )
    {
      v85 = *anonymous_namespace_::xxxNormalizeRect((__m128i *)&v89, this, &v85, v23, v18, v20);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v54 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v54 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v55 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v55 = 0;
    }
    if ( v54 || v55 )
    {
      v56 = W32GetUserSessionState(WPP_GLOBAL_Control, v21, 0LL, v22);
      LODWORD(v76) = v85.m128i_i32[3] - v85.m128i_i32[1];
      LODWORD(v75) = v85.m128i_i32[2] - v85.m128i_i32[0];
      LODWORD(v74) = v85.m128i_i32[3];
      LODWORD(v73) = v85.m128i_i32[2];
      LODWORD(v72) = v85.m128i_i32[1];
      LODWORD(v71) = v85.m128i_i32[0];
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v54,
        v55,
        *(void **)(v56 + 70528),
        5u,
        4u,
        0x27u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v71,
        v72,
        v73,
        v74,
        v75,
        v76);
    }
    if ( v7 )
    {
      *v7 = v85;
    }
    else
    {
      xxxSetWindowPos(this, v85.m128i_i32[2] - v85.m128i_i32[0], v85.m128i_i32[3] - v85.m128i_i32[1], v81);
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v57 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v57 = 0;
  }
  LOBYTE(v14) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  v78 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v57 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WindowState = AdvancedWindowPos::GetWindowState(this);
    v59 = AdvancedWindowPos::GetStateString(WindowState);
    v64 = W32GetUserSessionState(v61, v60, v62, v63);
    v65 = "Migration rect";
    if ( !v82 )
    {
      v65 = "Final window state";
    }
    LOBYTE(v14) = WPP_RECORDER_AND_TRACE_SF_ssdddddd(
                    WPP_GLOBAL_Control->Logger,
                    v57,
                    v78,
                    *(void **)(v64 + 70528),
                    v67,
                    v68,
                    v69,
                    v70,
                    v65,
                    v59);
  }
  if ( v77 )
  {
    v53 = 1LL;
LABEL_90:
    LOBYTE(v14) = NotifyShell::ArrangementCompleted(this, a6, v53);
  }
  return (char)v14;
}
