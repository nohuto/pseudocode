/*
 * XREFs of ?MinimizeSettingEnabled@DesktopRecalcSettings@@YA_NXZ
 * Callers:
 *     ?ShouldMinimizeOnMonitorRemove@CRecalcState@@AEAA_NPEAUtagWND@@PEBUMonitorData@CMonitorTopology@@PEBVCRecalcContext@@@Z
 *     ?StartRecalc@DesktopRecalc@@YA_NPEAUtagWINDOWSTATION@@PEBU_GUID@@PEAURecalcSignalCounts@1@PEAW4InputTracing_MonitorTopologyCompareResult@@@Z
 *     ?StartRecalcOld@DesktopRecalc@@YAXPEAUtagWINDOWSTATION@@PEAVCMonitorTopology@@PEBU_GUID@@@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

bool __fastcall DesktopRecalcSettings::MinimizeSettingEnabled(DesktopRecalcSettings *this)
{
  __int64 v1; // rdx
  int v2; // ebp
  __int64 v3; // r8
  __int64 v4; // r9
  char v5; // bl
  char v6; // di
  __int64 UserSessionState; // rax
  const char *v8; // rcx

  v2 = *(_DWORD *)UPDWORDPointer(8234LL);
  v5 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v6 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v5 = 0;
  }
  if ( v6 || v5 )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v1, v3, v4);
    v8 = "Minimize";
    if ( v2 )
    {
      v8 = "Migrate";
    }
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      v6,
      v5,
      *(void **)(UserSessionState + 70528),
      5u,
      7u,
      0x93u,
      (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
      v8);
  }
  return v2 == 0;
}
