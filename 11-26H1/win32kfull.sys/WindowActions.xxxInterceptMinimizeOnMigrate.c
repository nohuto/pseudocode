/*
 * XREFs of ?xxxInterceptMinimizeOnMigrate@WindowActions@@YAXPEAUtagWND@@PEBUMonitorData@CMonitorTopology@@PEAK@Z
 * Callers:
 *     ?GetMigrateMonitor@CRecalcState@@QEAAPEAUtagMONITOR@@PEAUtagWND@@PEAVCRecalcContext@@PEBUMonitorData@CMonitorTopology@@@Z
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$0A@$0A@@@QEAA@XZ
 *     ?IsArranged@@YA_NPEBUtagWND@@@Z
 *     ?LogicalWorkArea@MonitorData@CMonitorTopology@@QEBA?AUtagRECT@@PEBUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetDisplayChange@@YAXPEAU_WINDOW_ACTION@@@Z
 *     ?SetMonitorMovePoint@@YAXPEAU_WINDOW_ACTION@@PEBUtagMONITOR@@@Z
 *     ?xxxUpdateActionForArrangeMigrate@@YA_NPEAUtagWND@@PEAUtagMONITOR@@AEBUtagRECT@@2GW4_SHELL_MIGRATE_WINDOW_REASON@@U3@PEAKPEAU_WINDOW_ACTION@@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::TestFeature
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     xxxSendMessage
 */

void __fastcall WindowActions::xxxInterceptMinimizeOnMigrate(
        WindowActions *this,
        struct tagWND *a2,
        const struct CMonitorTopology::MonitorData *a3,
        unsigned int *a4)
{
  char v7; // si
  char v8; // r14
  char v9; // di
  __int64 v10; // rbx
  __int64 UserSessionState; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  WPP_TRACE_CONTROL_BLOCK *v18; // rcx
  char v19; // di
  char v20; // bl
  __int64 v21; // rax
  const struct tagMONITOR *v22; // rdi
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r9
  struct tagTHREADINFO *v29; // rax
  unsigned __int16 v30; // bx
  struct tagRECT v31; // xmm6
  __int64 *v32; // rax
  WINDOW_ACTION_KINDS kinds; // eax
  RECT v34; // xmm0
  char v35; // r14
  __int64 v36; // rax
  __int64 v37; // [rsp+48h] [rbp-C0h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+78h] [rbp-90h] BYREF
  struct tagRECT v39; // [rsp+88h] [rbp-80h] BYREF
  struct _WINDOW_ACTION v40; // [rsp+98h] [rbp-70h] BYREF
  struct tagRECT v41; // [rsp+F8h] [rbp-10h] BYREF

  v7 = 1;
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 5u;
  v9 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
    && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
  if ( v8 || v9 )
  {
    v10 = *(_QWORD *)this;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 70528),
      5u,
      4u,
      0x56u,
      (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
      v10);
  }
  memset_0(&v40, 0, sizeof(v40));
  SetDisplayChange(&v40, v12, v13, v14);
  v40.kinds |= 0x20u;
  v40.placementState = WPS_MINIMIZED;
  v18 = WPP_GLOBAL_Control;
  v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
     && WPP_GLOBAL_Control->Level >= 5u;
  v20 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
     && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
  if ( v19 || v20 )
  {
    v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v15, v16, v17);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v19,
      v20,
      *(void **)(v21 + 70528),
      5u,
      4u,
      0x57u,
      (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
  }
  v22 = *(const struct tagMONITOR **)(GetDispInfo(v18, v15) + 96);
  if ( anonymous_namespace_::TestFeature(1LL, v23, v24, v25) && IsArranged(this) )
  {
    v29 = PtiCurrent();
    Win32HM_LockIntoThread<0>((__int64)v29, (__int64)v22, BugCheckParameter3);
    v30 = *((_WORD *)a2 + 20);
    v31 = *(struct tagRECT *)(*((_QWORD *)this + 5) + 88LL);
    v32 = (__int64 *)CMonitorTopology::MonitorData::LogicalWorkArea(a2, &v41, this);
    v39 = v31;
    if ( !xxxUpdateActionForArrangeMigrate(
            (struct tagRECT *)this,
            (__int64)v22,
            v32,
            (__int64 *)a2 + 3,
            v30,
            2,
            &v39,
            (int *)a3,
            (int *)&v40) )
    {
      Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(BugCheckParameter3);
      return;
    }
    Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(BugCheckParameter3);
  }
  kinds = v40.kinds;
  if ( (v40.kinds & 6) == 0 )
  {
    SetMonitorMovePoint(&v40, v22, v27, v28);
    kinds = v40.kinds;
  }
  v34 = *(RECT *)((char *)a2 + 24);
  v40.modifiers |= 0x100u;
  v40.kinds = kinds | 0x100;
  v40.workArea = v34;
  v35 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
     && WPP_GLOBAL_Control->Level >= 5u;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v7 = 0;
  }
  if ( v35 || v7 )
  {
    v36 = W32GetUserSessionState(WPP_GLOBAL_Control, v26, v27, v28);
    LODWORD(v37) = v40.workArea.left;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v35,
      v7,
      *(void **)(v36 + 70528),
      5u,
      4u,
      0x58u,
      (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
      v37,
      v40.workArea.top,
      v40.workArea.right,
      v40.workArea.bottom,
      v40.workArea.right - v40.workArea.left,
      v40.workArea.bottom - v40.workArea.top);
  }
  xxxSendMessage(this, 838LL, 0LL, &v40);
}
