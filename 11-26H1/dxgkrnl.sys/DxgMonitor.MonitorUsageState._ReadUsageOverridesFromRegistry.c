/*
 * XREFs of ?_ReadUsageOverridesFromRegistry@MonitorUsageState@DxgMonitor@@AEAA?AW4_D3DKMT_DISPLAY_TARGET_USAGE@@XZ
 * Callers:
 *     ?_EvaluateUsageState@MonitorUsageState@DxgMonitor@@AEAA_NPEBUIMonitorDescriptor@2@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall DxgMonitor::MonitorUsageState::_ReadUsageOverridesFromRegistry(__int64 a1)
{
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64, const wchar_t *))(**(_QWORD **)(a1 + 8) + 56LL))(
         *(_QWORD *)(a1 + 8),
         3LL,
         L"HMDDevicePresent") )
  {
    return 1LL;
  }
  else
  {
    return (*(unsigned __int8 (__fastcall **)(_QWORD, __int64, ULONG *))(**(_QWORD **)(a1 + 8) + 56LL))(
             *(_QWORD *)(a1 + 8),
             3LL,
             `DxgMonitor::BuildSdrWhiteLevelWnfSecurityDescriptor'::`2'::WorldAuthority.SubAuthority) != 0
         ? 2
         : 0;
  }
}
