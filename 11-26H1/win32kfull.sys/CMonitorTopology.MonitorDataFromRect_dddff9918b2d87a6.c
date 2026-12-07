/*
 * XREFs of ?MonitorDataFromRect@CMonitorTopology@@QEBAPEBUMonitorData@1@PEBUtagWND@@UtagRECT@@@Z
 * Callers:
 *     ??0CRecalcState@@AEAA@PEBUtagWND@@PEAVCMonitorTopology@@W4StartRecalcReason@@@Z
 *     ?GetMigrateMonitor@CRecalcState@@QEAAPEAUtagMONITOR@@PEAUtagWND@@PEAVCRecalcContext@@PEBUMonitorData@CMonitorTopology@@@Z
 *     ?ShouldDeferRecalc@CRecalcState@@QEBA_NPEBUtagWND@@W4ShouldDeferRecalcOption@1@@Z
 *     ?UpdateActionForAnchor@CRecalcProp@@AEAAXPEAVCWindowAction@AdvancedWindowPos@@PEAPEBUMonitorData@CMonitorTopology@@PEAW4Result@CRecalcContext@@PEAVCRecalcState@@W4ProcessingReason@@_N@Z
 *     ?xxxInterceptMigrateWindow@WindowActions@@YAXPEAUtagWND@@PEAUtagMONITOR@@AEBVCMonitorTopology@@PEBUtagRECT@@PEBV4@W4MigrateWindowOptions@@PEAK@Z
 *     ?xxxProcessPendingRecalcState@CRecalcProp@@AEAAXPEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 *     ?xxxVerticalMaximize@AdvancedWindowPos@@YAXPEAUtagWND@@@Z
 *     _anonymous_namespace_::xxxMigrateWindowCheckpoint
 *     _anonymous_namespace_::xxxMigrateWindowPosition
 * Callees:
 *     ?MonitorDataFromRect@CMonitorTopology@@QEBAPEBUMonitorData@1@UtagRECT@@KK@Z
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 */

const struct CMonitorTopology::MonitorData *__fastcall CMonitorTopology::MonitorDataFromRect(
        CMonitorTopology *this,
        const struct tagWND *a2,
        struct tagRECT *a3)
{
  __int64 v3; // r9
  const struct CMonitorTopology::MonitorData *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  const struct CMonitorTopology::MonitorData *v8; // r13
  char v9; // r14
  char v10; // r15
  char v12; // r14
  char v13; // si
  __int64 v14; // rax
  int v15; // ebp
  int v16; // edi
  int v17; // esi
  int v18; // ebx
  __int64 UserSessionState; // rax
  struct tagRECT v20; // [rsp+70h] [rbp-28h] BYREF

  v3 = *((_QWORD *)a2 + 5);
  v20 = *a3;
  v5 = CMonitorTopology::MonitorDataFromRect(this, &v20, 0LL, *(_DWORD *)(v3 + 288));
  v8 = v5;
  if ( v5 )
  {
    v9 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v7 = WPP_GLOBAL_Control->Flags[0], (v7 & 0x40) == 0)
      || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v10 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v10 || v9 )
    {
      v15 = *((_DWORD *)v5 + 3);
      v16 = *((_DWORD *)v5 + 5);
      v17 = *((_DWORD *)v5 + 2);
      v18 = *((_DWORD *)v5 + 4);
      UserSessionState = W32GetUserSessionState(v7, WPP_GLOBAL_Control, &WPP_GLOBAL_Control, 0LL);
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v10,
        v9,
        *(void **)(UserSessionState + 70528),
        5u,
        7u,
        0x13u,
        (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids,
        v17,
        v15,
        v18,
        v16,
        v18 - v17,
        v16 - v15);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v12 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v12 = 0;
    }
    v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v14 = W32GetUserSessionState(WPP_GLOBAL_Control, v6, &WPP_GLOBAL_Control, 0LL);
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        *(void **)(v14 + 70528),
        3u,
        7u,
        0x14u,
        (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids,
        a3->left,
        a3->top,
        a3->right,
        a3->bottom,
        a3->right - a3->left,
        a3->bottom - a3->top);
    }
  }
  return v8;
}
