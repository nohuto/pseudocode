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
  WPP_TRACE_CONTROL_BLOCK *v13; // rcx
  char v14; // di
  char v15; // bl
  __int64 v16; // rax
  const struct tagMONITOR *v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // rdx
  struct tagTHREADINFO *v20; // rax
  unsigned __int16 v21; // bx
  struct tagRECT v22; // xmm6
  __int64 *v23; // rax
  WINDOW_ACTION_KINDS kinds; // eax
  RECT v25; // xmm0
  char v26; // r14
  __int64 v27; // rax
  __int64 v28; // [rsp+48h] [rbp-C0h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+78h] [rbp-90h] BYREF
  struct tagRECT v30; // [rsp+88h] [rbp-80h] BYREF
  struct _WINDOW_ACTION v31; // [rsp+98h] [rbp-70h] BYREF
  struct tagRECT v32; // [rsp+F8h] [rbp-10h] BYREF

  v7 = 1;
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 5u;
  v9 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
    && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
  if ( v8 || v9 )
  {
    v10 = *(_QWORD *)this;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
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
  memset_0(&v31, 0, sizeof(v31));
  SetDisplayChange(&v31);
  v31.kinds |= 0x20u;
  v31.placementState = WPS_MINIMIZED;
  v13 = WPP_GLOBAL_Control;
  v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
     && WPP_GLOBAL_Control->Level >= 5u;
  v15 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
     && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
  if ( v14 || v15 )
  {
    v16 = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v14,
      v15,
      *(void **)(v16 + 70528),
      5u,
      4u,
      0x57u,
      (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
  }
  v17 = *(const struct tagMONITOR **)(GetDispInfo(v13, v12) + 96);
  if ( anonymous_namespace_::TestFeature(1LL, v18) && IsArranged(this) )
  {
    v20 = PtiCurrent();
    Win32HM_LockIntoThread<0>((__int64)v20, (__int64)v17, BugCheckParameter3);
    v21 = *((_WORD *)a2 + 20);
    v22 = *(struct tagRECT *)(*((_QWORD *)this + 5) + 88LL);
    v23 = (__int64 *)CMonitorTopology::MonitorData::LogicalWorkArea(a2, &v32, this);
    v30 = v22;
    if ( !xxxUpdateActionForArrangeMigrate(
            (struct tagRECT *)this,
            (__int64)v17,
            v23,
            (__int64 *)a2 + 3,
            v21,
            2,
            &v30,
            (int *)a3,
            &v31) )
    {
      Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(BugCheckParameter3);
      return;
    }
    Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(BugCheckParameter3);
  }
  kinds = v31.kinds;
  if ( (v31.kinds & 6) == 0 )
  {
    SetMonitorMovePoint(&v31, v17);
    kinds = v31.kinds;
  }
  v25 = *(RECT *)((char *)a2 + 24);
  v31.modifiers |= 0x100u;
  v31.kinds = kinds | 0x100;
  v31.workArea = v25;
  v26 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
     && WPP_GLOBAL_Control->Level >= 5u;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v7 = 0;
  }
  if ( v26 || v7 )
  {
    v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v19);
    LODWORD(v28) = v31.workArea.left;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v26,
      v7,
      *(void **)(v27 + 70528),
      5u,
      4u,
      0x58u,
      (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
      v28,
      v31.workArea.top,
      v31.workArea.right,
      v31.workArea.bottom,
      v31.workArea.right - v31.workArea.left,
      v31.workArea.bottom - v31.workArea.top);
  }
  xxxSendMessage((_SLIST_HEADER **)this, 838LL, 0LL, (void **)&v31);
}
