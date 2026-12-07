/*
 * XREFs of _anonymous_namespace_::xxxMigrateWindowCheckpoint
 * Callers:
 *     ?xxxMigrateCheckpoint@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUtagMONITOR@@@Z
 *     ?xxxMigrateWindow@AdvancedWindowPos@@YA?AW4MigrateWindowResult@@PEAUtagWND@@PEAUtagMONITOR@@AEBVCMonitorTopology@@PEBUtagRECT@@PEBV5@W4MigrateWindowOptions@@PEAKPEAU6@@Z
 * Callees:
 *     ?ExtendRect@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@AEBU2@I@Z
 *     ?LogicalWorkArea@MonitorData@CMonitorTopology@@QEBA?AUtagRECT@@PEBUtagWND@@@Z
 *     ?MonitorDataFromRect@CMonitorTopology@@QEBAPEBUMonitorData@1@PEBUtagWND@@UtagRECT@@@Z
 *     ?SetNormalRect@CHECKPOINT@@QEAAXPEBUtagWND@@AEBUtagRECT@@G@Z
 *     ?SetRestoreToArrangeRect@CHECKPOINT@@QEAAXPEBUtagWND@@AEBUtagRECT@@@Z
 *     ?xxxMigrateWindowHandler@CallShell@@YA_NPEAUtagWND@@W4_SHELL_MIGRATE_WINDOW_REASON@@AEBUtagRECT@@2GU4@PEBUtagMONITOR@@PEAU4@PEAW4State@AdvancedWindowPos@@PEAK@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::GetArrangedOptions
 *     _anonymous_namespace_::xxxNormalizeRect
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dddd
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 */

__int64 __fastcall anonymous_namespace_::xxxMigrateWindowCheckpoint(
        struct tagWND *a1,
        CHECKPOINT *this,
        __int64 a3,
        CMonitorTopology *a4,
        struct tagRECT *a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  __int64 v9; // r9
  struct tagRECT *v11; // rdx
  unsigned int v12; // r14d
  char v14; // r12
  _DWORD *v15; // rax
  int v16; // r14d
  int v17; // edi
  int v18; // esi
  int v19; // ebx
  __int64 UserSessionState; // rax
  struct tagRECT v21; // xmm0
  CMonitorTopology *v22; // rcx
  const struct CMonitorTopology::MonitorData *v23; // rax
  __int64 v24; // rdx
  const struct CMonitorTopology::MonitorData *v25; // rbx
  __int64 v26; // r8
  __int64 v27; // r9
  char v28; // si
  char v29; // di
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // r9
  struct tagRECT v37; // xmm0
  char v38; // bl
  char v39; // di
  __int64 v40; // rax
  char v42; // bl
  char v43; // di
  __int64 v44; // rax
  char v45; // bl
  char v46; // di
  __int64 v47; // rax
  char ArrangedOptions; // al
  __int64 v49; // [rsp+40h] [rbp-C0h]
  __int64 v50; // [rsp+48h] [rbp-B8h]
  __int64 v51; // [rsp+50h] [rbp-B0h]
  __int64 v52; // [rsp+58h] [rbp-A8h]
  char v53; // [rsp+70h] [rbp-90h]
  int v54; // [rsp+74h] [rbp-8Ch] BYREF
  __int64 v55; // [rsp+78h] [rbp-88h] BYREF
  struct tagRECT v56; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v57; // [rsp+90h] [rbp-70h]
  __int64 v58; // [rsp+98h] [rbp-68h]
  CMonitorTopology *v59; // [rsp+A0h] [rbp-60h]
  struct tagRECT v60; // [rsp+A8h] [rbp-58h] BYREF
  struct tagRECT v61; // [rsp+C0h] [rbp-40h] BYREF
  struct tagRECT v62; // [rsp+D0h] [rbp-30h] BYREF
  struct tagRECT v63; // [rsp+E0h] [rbp-20h] BYREF

  v9 = a6;
  v11 = a5;
  v12 = 0;
  v58 = (__int64)a5;
  *(_QWORD *)&v56.left = a6;
  v59 = a4;
  v55 = a3;
  *(_QWORD *)&v60.left = a8;
  v57 = 0;
  v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v53 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v15 = *(_DWORD **)(a3 + 40);
    v16 = v15[8];
    v17 = v15[10];
    v18 = v15[7];
    v19 = v15[9];
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a5, a3, a6);
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v14,
      v53,
      *(void **)(UserSessionState + 70528),
      4u,
      4u,
      0x1Du,
      (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
      v18,
      v16,
      v19,
      v17,
      v19 - v18,
      v17 - v16);
    v11 = (struct tagRECT *)v58;
    v9 = *(_QWORD *)&v56.left;
    a4 = v59;
    v12 = v57;
  }
  *((_DWORD *)this + 4) &= ~0x10u;
  if ( v11 )
  {
    v21 = *v11;
    v22 = (CMonitorTopology *)v9;
  }
  else
  {
    v21 = *(struct tagRECT *)((char *)this + 20);
    v22 = a4;
  }
  v62 = v21;
  v56 = v21;
  v23 = CMonitorTopology::MonitorDataFromRect(v22, a1, &v56);
  if ( v23 )
  {
    v62 = (struct tagRECT)*anonymous_namespace_::xxxNormalizeRect(
                             (__m128i *)&v56,
                             a1,
                             (__m128i *)&v62,
                             v55,
                             (__int64)v23,
                             1);
    CHECKPOINT::SetNormalRect(this, a1, &v62, 0);
  }
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) == 0 )
  {
    return 0LL;
  }
  if ( (*((_DWORD *)this + 4) & 8) == 0 )
  {
    return 0LL;
  }
  v61 = *(struct tagRECT *)((char *)this + 36);
  v56 = v61;
  v25 = CMonitorTopology::MonitorDataFromRect(a4, a1, &v56);
  if ( !v25 )
  {
    return 0LL;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v28 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v28 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v29 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v29 = 0;
  }
  if ( v28 || v29 )
  {
    v30 = W32GetUserSessionState(WPP_GLOBAL_Control, v24, v26, v27);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v28,
      v29,
      *(void **)(v30 + 70528),
      5u,
      4u,
      0x1Eu,
      (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
  }
  v54 = 0;
  CMonitorTopology::MonitorData::LogicalWorkArea(v25, &v63, a1);
  if ( (a7 & 1) != 0 )
  {
    v56 = v61;
    if ( CallShell::xxxMigrateWindowHandler(
           (struct tagRECT *)a1,
           2,
           (__int64 *)v25 + 3,
           (__int64 *)&v63.left,
           *((_WORD *)v25 + 20),
           (struct tagWND *)&v56,
           v55,
           (__m128i *)&v61,
           &v54,
           *(int **)&v60.left) )
    {
      v12 = 1;
      switch ( v54 )
      {
        case 0:
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v45 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v45 = 0;
          }
          v46 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v45 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v47 = W32GetUserSessionState(WPP_GLOBAL_Control, v31, v32, v33);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v45,
              v46,
              *(void **)(v47 + 70528),
              4u,
              4u,
              0x21u,
              (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
          }
          *((_DWORD *)this + 4) &= 0xFFFFFFF5;
          return 1LL;
        case 1:
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v42 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v42 = 0;
          }
          v43 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v42 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v44 = W32GetUserSessionState(WPP_GLOBAL_Control, v31, v32, v33);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v42,
              v43,
              *(void **)(v44 + 70528),
              4u,
              4u,
              0x20u,
              (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
          }
          *((_DWORD *)this + 4) = *((_DWORD *)this + 4) & 0xFFFFFFF5 | 2;
          return 1LL;
        case 3:
          PhysicalToLogicalDPIRect(
            (__int64)&v61,
            (__int64)&v61,
            *(unsigned int *)(*((_QWORD *)a1 + 5) + 288LL),
            (__int64)&v55);
          v37 = *WindowMargins::ExtendRect(
                   &v60,
                   (struct tagRECT *)a1,
                   (const struct tagWND *)&v61,
                   (const struct tagRECT *)*(unsigned __int16 *)(*(_QWORD *)(v55 + 40) + 60LL));
          *((_DWORD *)this + 4) |= 8u;
          v61 = v37;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v38 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v38 = 0;
          }
          v39 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v38 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v40 = W32GetUserSessionState(WPP_GLOBAL_Control, v34, v35, v36);
            LODWORD(v52) = v61.bottom;
            LODWORD(v51) = v61.right;
            LODWORD(v50) = v61.top;
            LODWORD(v49) = v61.left;
            WPP_RECORDER_AND_TRACE_SF_dddd(
              WPP_GLOBAL_Control->Logger,
              v38,
              v39,
              *(void **)(v40 + 70528),
              4u,
              4u,
              0x1Fu,
              (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
              v49,
              v50,
              v51,
              v52);
          }
          CHECKPOINT::SetRestoreToArrangeRect(this, a1, &v61);
          return 1LL;
      }
    }
  }
  ArrangedOptions = anonymous_namespace_::GetArrangedOptions((struct tagWND *)&v61, (struct tagRECT *)a1, v25);
  v61 = (struct tagRECT)*anonymous_namespace_::xxxNormalizeRect(
                           (__m128i *)&v60,
                           a1,
                           (__m128i *)&v61,
                           v55,
                           (__int64)v25,
                           ArrangedOptions | 1u);
  CHECKPOINT::SetRestoreToArrangeRect(this, a1, &v61);
  return v12;
}
