/*
 * XREFs of ?LogComparisonToCurrent@CMonitorTopology@@QEBAXXZ
 * Callers:
 *     ?StartRecalcOld@DesktopRecalc@@YAXPEAUtagWINDOWSTATION@@PEAVCMonitorTopology@@PEBU_GUID@@@Z
 *     ?UpdateCurrent@CTopologyManager@@SA_NXZ
 * Callees:
 *     ?CompareToCurrent@CMonitorTopology@@QEBA?AW4InputTracing_MonitorTopologyCompareResult@@W4CompareType@1@@Z
 *     ?TraceTopology@CMonitorTopology@@QEBAXXZ
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_DDD
 */

void __fastcall CMonitorTopology::LogComparisonToCurrent(CMonitorTopology *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  char v8; // si
  char v9; // bp
  unsigned int *v10; // rdx
  char v11; // r14
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 UserSessionState; // rax
  char v17; // di
  char v18; // bl
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  WPP_TRACE_CONTROL_BLOCK *v23; // rcx
  char v24; // bl
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // [rsp+20h] [rbp-58h]

  if ( (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    CMonitorTopology::CompareToCurrent((__int64)this, 0LL, a3, a4);
    v8 = 1;
    v9 = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      v5 = WPP_GLOBAL_Control->Flags[0];
      if ( (v5 & 0x40) != 0 && WPP_GLOBAL_Control->Level >= 4u )
      {
        v9 = 1;
      }
    }
    v10 = &WPP_RECORDER_INITIALIZED;
    v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v12 = *(_QWORD *)(W32GetUserSessionState(v5, &WPP_RECORDER_INITIALIZED, v6, v7) + 21040);
      UserSessionState = W32GetUserSessionState(v12, v13, v14, v15);
      WPP_RECORDER_AND_TRACE_SF_DDD(
        WPP_GLOBAL_Control->Logger,
        v9,
        v11,
        *(void **)(UserSessionState + 70528),
        v30,
        7u,
        0x1Au,
        (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids);
      v10 = &WPP_RECORDER_INITIALIZED;
    }
    v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    v18 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
       && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
    if ( v17 || v18 )
    {
      v19 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v6, v7);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v17,
        v18,
        *(void **)(v19 + 70528),
        5u,
        7u,
        0x1Bu,
        (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids);
    }
    CMonitorTopology::TraceTopology(this, (__int64)v10, v6, v7);
    v23 = WPP_GLOBAL_Control;
    v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v8 = 0;
    }
    if ( v24 || v8 )
    {
      v25 = W32GetUserSessionState(WPP_GLOBAL_Control, v20, v21, v22);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v24,
        v8,
        *(void **)(v25 + 70528),
        5u,
        7u,
        0x1Cu,
        (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids);
    }
    v26 = W32GetUserSessionState(v23, v20, v21, v22);
    CMonitorTopology::TraceTopology(*(CMonitorTopology **)(v26 + 72488), v27, v28, v29);
  }
}
