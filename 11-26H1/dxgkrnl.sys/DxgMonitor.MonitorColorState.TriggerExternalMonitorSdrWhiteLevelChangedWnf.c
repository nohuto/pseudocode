/*
 * XREFs of ?TriggerExternalMonitorSdrWhiteLevelChangedWnf@MonitorColorState@DxgMonitor@@AEAAJK@Z
 * Callers:
 *     ?SetLuminanceValuesWithBrightnessCompensation@MonitorColorState@DxgMonitor@@AEAAJK@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DxgMonitor::MonitorColorState::TriggerExternalMonitorSdrWhiteLevelChangedWnf(
        DxgMonitor::MonitorColorState *this,
        int a2)
{
  NTSTATUS updated; // eax
  unsigned __int32 v3; // ebx
  SID ExplicitScope; // [rsp+58h] [rbp+10h] BYREF

  *(_DWORD *)&ExplicitScope.Revision = a2;
  updated = ZwUpdateWnfStateData(&WNF_DX_SDR_WHITE_LEVEL_CHANGED, 0LL, 0, 0LL, &ExplicitScope, 0, 0);
  v3 = updated;
  if ( updated < 0 )
  {
    WdLogSingleEntry1(2LL, updated);
    WdLogGlobalForLineNumber = 2153;
  }
  return v3;
}
