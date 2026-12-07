/*
 * XREFs of IPSecFilterCalloutNotifyCommon
 * Callers:
 *     IPSecForwardInboundTunnelFilterCalloutNotifyV4
 *     IPSecForwardInboundTunnelFilterCalloutNotifyV6
 *     IPSecForwardOutboundTunnelFilterCalloutNotifyV4
 *     IPSecForwardOutboundTunnelFilterCalloutNotifyV6
 *     IPSecOutboundTransportFilterCalloutNotifyV6
 * Callees:
 *     IPSecCpuSchedulerOnPolicyChange
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecFilterCalloutNotifyCommon(int a1)
{
  __int64 v2; // rbx
  __int64 v4; // rax
  __int64 v5; // rcx

  IPSecCpuSchedulerOnPolicyChange();
  if ( a1 )
  {
    _InterlockedDecrement(&gIPSecFilterCount);
    return 0LL;
  }
  if ( _InterlockedIncrement(&gIPSecFilterCount) != 1 )
  {
    return 0LL;
  }
  if ( gIPsecOnDemandPagableCodeHandle )
  {
    return 0LL;
  }
  gIPsecOnDemandPagableCodeHandle = (__int64)MmLockPagableDataSection(IpSecAhCompleteOutbound);
  if ( gIPsecOnDemandPagableCodeHandle )
  {
    return 0LL;
  }
  v4 = WfpReportSysErrorAsNtStatus(v5, "MmLockPagableCodeSection", -1073741801);
  v2 = v4;
  if ( v4 )
  {
    _InterlockedDecrement(&gIPSecFilterCount);
    WfpReportErrorIPSec(v4, "IPSecFilterCalloutNotifyCommon", 6018LL);
  }
  return v2;
}
