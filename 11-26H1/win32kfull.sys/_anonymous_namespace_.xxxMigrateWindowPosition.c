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
  __int64 v16; // r14
  char v17; // bl
  int v18; // r15d
  __int64 v19; // rdx
  __int64 v20; // rsi
  char v21; // si
  char v22; // r12
  __int64 v23; // rax
  char v24; // si
  char v25; // bl
  __int64 v26; // rax
  WPP_TRACE_CONTROL_BLOCK *v27; // rcx
  char v28; // si
  char v29; // r14
  const char *StateString; // rbx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 Prop; // rax
  __int64 v36; // rdx
  char v37; // r14
  char v38; // si
  __int64 v39; // rax
  const struct CMonitorTopology::MonitorData *v40; // rax
  const struct AdvancedWindowPos::WINDOWPOSANDSTATE *v41; // r8
  __m128i v42; // xmm0
  int v43; // r8d
  char v44; // si
  char v45; // di
  __int64 v46; // rax
  char v47; // r12
  int WindowState; // eax
  const char *v49; // rbx
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // rax
  const char *v53; // r10
  __int64 v55; // [rsp+20h] [rbp-E0h]
  __int64 v56; // [rsp+28h] [rbp-D8h]
  __int64 v57; // [rsp+30h] [rbp-D0h]
  __int64 v58; // [rsp+38h] [rbp-C8h]
  __int64 v59; // [rsp+40h] [rbp-C0h]
  __int64 v60; // [rsp+48h] [rbp-B8h]
  __int64 v61; // [rsp+50h] [rbp-B0h]
  __int64 v62; // [rsp+58h] [rbp-A8h]
  __int64 v63; // [rsp+60h] [rbp-A0h]
  __int64 v64; // [rsp+68h] [rbp-98h]
  char v65; // [rsp+80h] [rbp-80h]
  char v66; // [rsp+81h] [rbp-7Fh]
  int v67; // [rsp+84h] [rbp-7Ch] BYREF
  __int64 v68; // [rsp+88h] [rbp-78h]
  int v69; // [rsp+90h] [rbp-70h]
  __m128i *v70; // [rsp+98h] [rbp-68h]
  struct tagRECT v71; // [rsp+A0h] [rbp-60h] BYREF
  CMonitorTopology *v72; // [rsp+B0h] [rbp-50h]
  __m128i v73; // [rsp+C0h] [rbp-40h] BYREF
  struct tagRECT v74; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD v75[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v76; // [rsp+100h] [rbp+0h]
  struct tagRECT v77; // [rsp+110h] [rbp+10h] BYREF

  v7 = a7;
  v72 = a3;
  v68 = a2;
  v70 = a7;
  if ( !a4 )
  {
    a4 = (struct tagRECT *)(*((_QWORD *)this + 5) + 88LL);
  }
  v10 = *a4;
  v73 = *(__m128i *)a4;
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
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      *(void **)(UserSessionState + 70528),
      5u,
      4u,
      0x22u,
      (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
      v73.m128i_i32[0],
      v73.m128i_i32[1],
      v73.m128i_i32[2],
      v73.m128i_i32[3],
      v73.m128i_i32[2] - v73.m128i_i32[0],
      v73.m128i_i32[3] - v73.m128i_i32[1]);
    v10 = (struct tagRECT)v73;
  }
  v74 = v10;
  v14 = CMonitorTopology::MonitorDataFromRect(a3, this, &v74);
  v16 = (__int64)v14;
  if ( !v14 )
  {
    return (char)v14;
  }
  v65 = 0;
  v69 = 524308;
  v17 = 0;
  LOBYTE(v18) = 1;
  if ( !anonymous_namespace_::TestFeature(1LL, v15) || !IsArranged(this) )
  {
    goto LABEL_28;
  }
  v67 = 0;
  v65 = 1;
  v74 = 0LL;
  CMonitorTopology::MonitorData::LogicalWorkArea((CMonitorTopology::MonitorData *)v16, &v77, this);
  v71 = (struct tagRECT)v73;
  v20 = v68;
  if ( CallShell::xxxMigrateWindowHandler(
         (struct tagRECT *)this,
         ((a5 >> 1) & 1) == 0,
         (__int64 *)(v16 + 24),
         (__int64 *)&v77.left,
         *(_WORD *)(v16 + 40),
         (struct tagWND *)&v71,
         v68,
         (__m128i *)&v74,
         &v67,
         (int *)&a6) )
  {
    if ( v67 != 3 )
    {
      v27 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v28 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v28 = 0;
      }
      v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v28 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        StateString = AdvancedWindowPos::GetStateString(v67);
        v33 = W32GetUserSessionState(v32, v31);
        WPP_RECORDER_AND_TRACE_SF_s(
          WPP_GLOBAL_Control->Logger,
          v28,
          v29,
          *(void **)(v33 + 70528),
          4u,
          4u,
          0x24u,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
          StateString);
      }
      v34 = W32GetUserSessionState(v27, v19);
      Prop = GetProp((__int64)this, *(unsigned __int16 *)(v34 + 42518), 1u);
      if ( Prop )
      {
        v73 = *(__m128i *)(Prop + 20);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v37 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v37 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v38 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v38 = 0;
        }
        if ( v37 || v38 )
        {
          v39 = W32GetUserSessionState(WPP_GLOBAL_Control, v36);
          LODWORD(v64) = v73.m128i_i32[3] - v73.m128i_i32[1];
          LODWORD(v63) = v73.m128i_i32[2] - v73.m128i_i32[0];
          LODWORD(v62) = v73.m128i_i32[3];
          LODWORD(v61) = v73.m128i_i32[2];
          LODWORD(v60) = v73.m128i_i32[1];
          LODWORD(v59) = v73.m128i_i32[0];
          WPP_RECORDER_AND_TRACE_SF_dddddd(
            WPP_GLOBAL_Control->Logger,
            v37,
            v38,
            *(void **)(v39 + 70528),
            5u,
            4u,
            0x25u,
            (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
            v59,
            v60,
            v61,
            v62,
            v63,
            v64);
        }
      }
      v71 = (struct tagRECT)v73;
      v40 = CMonitorTopology::MonitorDataFromRect(v72, this, &v71);
      if ( v40 )
      {
        v42 = *anonymous_namespace_::xxxNormalizeRect((__m128i *)&v71, this, &v73, v68, (__int64)v40, 1);
        v73 = v42;
      }
      else
      {
        v42 = v73;
      }
      DWORD2(v75[0]) = v67;
      *(_QWORD *)&v75[0] = 0LL;
      HIDWORD(v75[0]) = ((a5 & 4) << 7) | 0x5F;
      v75[1] = v42;
      LODWORD(v76) = a6;
      AdvancedWindowPos::xxxApplyWindowPos(this, (struct tagWND *)v75, v41);
      v43 = 2;
      goto LABEL_90;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v21 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v21 = 0;
    }
    v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v19);
      LODWORD(v64) = v74.bottom - v74.top;
      LODWORD(v63) = v74.right - v74.left;
      LODWORD(v62) = v74.bottom;
      LODWORD(v61) = v74.right;
      LODWORD(v60) = v74.top;
      LODWORD(v59) = v74.left;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v21,
        v22,
        *(void **)(v23 + 70528),
        4u,
        4u,
        0x23u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v59,
        v60,
        v61,
        v62,
        v63,
        v64);
    }
    v17 = 1;
    v7 = v70;
    v73 = (__m128i)v74;
    v69 = 13107220;
LABEL_28:
    v20 = v68;
    goto LABEL_29;
  }
  v18 = anonymous_namespace_::GetArrangedOptions(
          (struct tagWND *)&v73,
          (struct tagRECT *)this,
          (CMonitorTopology::MonitorData *)v16) | 1;
LABEL_29:
  if ( (*(_BYTE *)(*((_QWORD *)this + 5) + 31LL) & 1) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v24 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v24 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v25 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v25 = 0;
    }
    if ( v24 || v25 )
    {
      v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v19);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v24,
        v25,
        *(void **)(v26 + 70528),
        5u,
        4u,
        0x26u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
    }
    *(_QWORD *)&v75[0] = v68;
    memset((char *)v75 + 8, 0, 21);
    v76 = 0LL;
    anonymous_namespace_::xxxAwpMinMaximizeEx(this, 3LL, ((a5 & 4) << 14) | 0x56, v75);
  }
  else
  {
    if ( !v17 )
    {
      v73 = *anonymous_namespace_::xxxNormalizeRect((__m128i *)&v77, this, &v73, v20, v16, v18);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v44 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v44 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v45 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v45 = 0;
    }
    if ( v44 || v45 )
    {
      v46 = W32GetUserSessionState(WPP_GLOBAL_Control, v19);
      LODWORD(v64) = v73.m128i_i32[3] - v73.m128i_i32[1];
      LODWORD(v63) = v73.m128i_i32[2] - v73.m128i_i32[0];
      LODWORD(v62) = v73.m128i_i32[3];
      LODWORD(v61) = v73.m128i_i32[2];
      LODWORD(v60) = v73.m128i_i32[1];
      LODWORD(v59) = v73.m128i_i32[0];
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v44,
        v45,
        *(void **)(v46 + 70528),
        5u,
        4u,
        0x27u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v59,
        v60,
        v61,
        v62,
        v63,
        v64);
    }
    if ( v7 )
    {
      *v7 = v73;
    }
    else
    {
      xxxSetWindowPos(this, v73.m128i_i32[2] - v73.m128i_i32[0], v73.m128i_i32[3] - v73.m128i_i32[1], v69);
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v47 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v47 = 0;
  }
  LOBYTE(v14) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  v66 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v47 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WindowState = AdvancedWindowPos::GetWindowState(this);
    v49 = AdvancedWindowPos::GetStateString(WindowState);
    v52 = W32GetUserSessionState(v51, v50);
    v53 = "Migration rect";
    if ( !v70 )
    {
      v53 = "Final window state";
    }
    LOBYTE(v14) = WPP_RECORDER_AND_TRACE_SF_ssdddddd(
                    WPP_GLOBAL_Control->Logger,
                    v47,
                    v66,
                    *(void **)(v52 + 70528),
                    v55,
                    v56,
                    v57,
                    v58,
                    v53,
                    v49);
  }
  if ( v65 )
  {
    v43 = 1;
LABEL_90:
    LOBYTE(v14) = NotifyShell::ArrangementCompleted(this, a6, v43);
  }
  return (char)v14;
}
