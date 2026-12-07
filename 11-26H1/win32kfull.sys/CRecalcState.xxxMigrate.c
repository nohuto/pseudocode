/*
 * XREFs of ?xxxMigrate@CRecalcState@@QEAAXPEAUtagWND@@PEAUtagRECT@@PEAVCMonitorTopology@@PEAVCRecalcContext@@@Z
 * Callers:
 *     ?xxxProcessPendingRecalcStateOld@CRecalcProp@@AEAAXPEAUtagWND@@PEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 * Callees:
 *     ?CompareToCurrent@CMonitorTopology@@QEBA?AW4InputTracing_MonitorTopologyCompareResult@@W4CompareType@1@@Z
 *     ?GetMigrateMonitor@CRecalcState@@QEAAPEAUtagMONITOR@@PEAUtagWND@@PEAVCRecalcContext@@PEBUMonitorData@CMonitorTopology@@@Z
 *     ?xxxMigrateWindow@AdvancedWindowPos@@YA?AW4MigrateWindowResult@@PEAUtagWND@@PEAUtagMONITOR@@AEBVCMonitorTopology@@PEBUtagRECT@@PEBV5@W4MigrateWindowOptions@@PEAKPEAU6@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_qD
 */

void __fastcall CRecalcState::xxxMigrate(
        CRecalcState *this,
        struct tagWND *a2,
        struct tagRECT *a3,
        struct CMonitorTopology *a4,
        struct CRecalcContext *a5)
{
  char v7; // si
  char v8; // r14
  char v9; // bp
  __int64 v10; // rdi
  int v11; // ebx
  __int64 UserSessionState; // rax
  char v13; // bp
  int v14; // edi
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  struct tagMONITOR *MigrateMonitor; // r13
  CMonitorTopology *v20; // r12
  unsigned int v21; // ebx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // r8
  __int64 v25; // r9
  int v26; // r15d
  char v27; // bl
  __int64 v28; // rax
  char v29; // bl
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r9
  char v34; // bl
  __int64 v35; // rax
  __int64 v36; // [rsp+40h] [rbp-48h]

  v7 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v8 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v9 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v9 = 0;
  }
  if ( v8 || v9 )
  {
    v10 = *(_QWORD *)a2;
    v11 = *(_DWORD *)(*((_QWORD *)this + 2) + 12LL);
    UserSessionState = W32GetUserSessionState(this, 0LL, a3, a4);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 70528),
      5u,
      7u,
      0x37u,
      (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
      v10,
      v11);
  }
  v13 = 0;
  v14 = (*((_DWORD *)a5 + 8) != 3) + 1;
  MigrateMonitor = CRecalcState::GetMigrateMonitor(this, a2, a5, 0LL);
  if ( MigrateMonitor )
  {
    v20 = (CMonitorTopology *)*((_QWORD *)this + 2);
    v21 = v14;
    if ( (*(_DWORD *)(W32GetUserSessionState(v16, v15, v17, v18) + 68144) & 0x10000) != 0
      && !*((_DWORD *)this + 16)
      && !*((_DWORD *)a5 + 8) )
    {
      v26 = CMonitorTopology::CompareToCurrent((__int64)v20, 0LL, v22, v23);
      if ( v26 == 16 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
        {
          v13 = WPP_GLOBAL_Control->Level >= 5u;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v27 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v27 = 0;
        }
        if ( v13 || v27 )
        {
          v28 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v24, v25);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v13,
            v27,
            *(void **)(v28 + 70528),
            5u,
            7u,
            0x38u,
            (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
        }
        v21 = v14 | 0xC;
      }
      else
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
        {
          v13 = WPP_GLOBAL_Control->Level >= 5u;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v29 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v29 = 0;
        }
        if ( v13 || v29 )
        {
          v30 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v24, v25);
          LODWORD(v36) = v26;
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v13,
            v29,
            *(void **)(v30 + 70528),
            5u,
            7u,
            0x39u,
            (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
            v36);
        }
        v21 = v14;
      }
    }
    if ( (AdvancedWindowPos::xxxMigrateWindow(
            (__int64)a2,
            (__int64)MigrateMonitor,
            v20,
            a3,
            a4,
            v21,
            (int *)a5 + 1,
            *((__m128i **)a5 + 3)) & 1) != 0 )
    {
      *((_BYTE *)a5 + 8) = 1;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v34 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v34 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v7 = 0;
      }
      if ( v34 || v7 )
      {
        v35 = W32GetUserSessionState(WPP_GLOBAL_Control, v31, v32, v33);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v34,
          v7,
          *(void **)(v35 + 70528),
          5u,
          7u,
          0x3Au,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
      }
    }
    *(_DWORD *)a5 = 4;
  }
}
