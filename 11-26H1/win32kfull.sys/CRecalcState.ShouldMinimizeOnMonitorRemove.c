/*
 * XREFs of ?ShouldMinimizeOnMonitorRemove@CRecalcState@@AEAA_NPEAUtagWND@@PEBUMonitorData@CMonitorTopology@@PEBVCRecalcContext@@@Z
 * Callers:
 *     ?GetMigrateMonitor@CRecalcState@@QEAAPEAUtagMONITOR@@PEAUtagWND@@PEAVCRecalcContext@@PEBUMonitorData@CMonitorTopology@@@Z
 * Callees:
 *     ?AnyHashPresentInCurrent@CMonitorTopology@@QEAA_NAEBUMonitorId@1@@Z
 *     ?IsWindowEligibleForMinimize@CRecalcState@@AEAA_NPEBUtagWND@@@Z
 *     ?MinimizeSettingEnabled@DesktopRecalcSettings@@YA_NXZ
 *     WPP_RECORDER_AND_TRACE_SF_
 */

char __fastcall CRecalcState::ShouldMinimizeOnMonitorRemove(
        CRecalcState *this,
        struct tagWND *a2,
        const struct CMonitorTopology::MonitorData *a3,
        const struct CRecalcContext *a4)
{
  DesktopRecalcSettings *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  char v11; // bl
  char v12; // di
  void *v13; // r9
  __int64 v15; // rdx
  unsigned int v16; // edi
  char i; // bl
  __int64 v18; // rdx
  char v19; // di
  void *v20; // r9

  if ( !CRecalcState::IsWindowEligibleForMinimize(this, a2, (__int64)a3, (__int64)a4)
    || !DesktopRecalcSettings::MinimizeSettingEnabled(v7) )
  {
    return 0;
  }
  if ( *((_DWORD *)a4 + 8) == 3 )
  {
    v11 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v12 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v12 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v11 = 0;
    }
    if ( v12 || v11 )
    {
      v13 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v8, v9, v10) + 70528);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v12,
        v11,
        v13,
        5u,
        7u,
        0x2Eu,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
    }
    return 0;
  }
  v15 = *((_QWORD *)this + 2);
  v16 = 0;
  for ( i = 1; v16 < *(_DWORD *)(v15 + 4); ++v16 )
  {
    v18 = v15 + 72LL * v16 + 16;
    if ( a3 != (const struct CMonitorTopology::MonitorData *)v18
      && CMonitorTopology::AnyHashPresentInCurrent(
           (CMonitorTopology *)(9LL * v16),
           (const struct CMonitorTopology::MonitorId *)(v18 + 48),
           v9,
           v10) )
    {
      break;
    }
    v15 = *((_QWORD *)this + 2);
  }
  if ( v16 == *(_DWORD *)(*((_QWORD *)this + 2) + 4LL) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v19 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v19 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      i = 0;
    }
    if ( v19 || i )
    {
      v20 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v15, v9, v10) + 70528);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v19,
        i,
        v20,
        5u,
        7u,
        0x2Fu,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
    }
    return 0;
  }
  return 1;
}
