/*
 * XREFs of ?_SaveUsageOverridesToMonitorStore@MonitorUsageState@DxgMonitor@@AEAAXW4_D3DKMT_DISPLAY_TARGET_USAGE@@@Z
 * Callers:
 *     ?_EvaluateUsageState@MonitorUsageState@DxgMonitor@@AEAA_NPEBUIMonitorDescriptor@2@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall DxgMonitor::MonitorUsageState::_SaveUsageOverridesToMonitorStore(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // r9

  LOBYTE(a4) = a2 == 1;
  (*(void (__fastcall **)(_QWORD, __int64, const wchar_t *, __int64))(**(_QWORD **)(a1 + 8) + 152LL))(
    *(_QWORD *)(a1 + 8),
    4LL,
    L"HMDDevicePresent",
    a4);
  LOBYTE(v6) = a2 == 2;
  return (*(__int64 (__fastcall **)(_QWORD, __int64, ULONG *, __int64))(**(_QWORD **)(a1 + 8) + 152LL))(
           *(_QWORD *)(a1 + 8),
           4LL,
           `DxgMonitor::BuildSdrWhiteLevelWnfSecurityDescriptor'::`2'::WorldAuthority.SubAuthority,
           v6);
}
