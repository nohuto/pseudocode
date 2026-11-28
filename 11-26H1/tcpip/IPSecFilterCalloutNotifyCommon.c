/*
 * XREFs of IPSecFilterCalloutNotifyCommon @ 0x1400BBC08
 * Callers:
 *     IPSecOutboundTransportFilterCalloutNotifyV6 @ 0x140155EE0 (IPSecOutboundTransportFilterCalloutNotifyV6.c)
 *     IPSecForwardInboundTunnelFilterCalloutNotifyV4 @ 0x14019C550 (IPSecForwardInboundTunnelFilterCalloutNotifyV4.c)
 *     IPSecForwardInboundTunnelFilterCalloutNotifyV6 @ 0x14019C5B0 (IPSecForwardInboundTunnelFilterCalloutNotifyV6.c)
 *     IPSecForwardOutboundTunnelFilterCalloutNotifyV4 @ 0x14019C610 (IPSecForwardOutboundTunnelFilterCalloutNotifyV4.c)
 *     IPSecForwardOutboundTunnelFilterCalloutNotifyV6 @ 0x14019C6B0 (IPSecForwardOutboundTunnelFilterCalloutNotifyV6.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     IPSecCpuSchedulerOnPolicyChange @ 0x1400BBCB0 (IPSecCpuSchedulerOnPolicyChange.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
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
    return 0LL;
  if ( gIPsecOnDemandPagableCodeHandle )
    return 0LL;
  gIPsecOnDemandPagableCodeHandle = (__int64)MmLockPagableDataSection(&IpSecAhCompleteOutbound);
  if ( gIPsecOnDemandPagableCodeHandle )
    return 0LL;
  v4 = WfpReportSysErrorAsNtStatus(v5, (int)"MmLockPagableCodeSection", -1073741801);
  v2 = v4;
  if ( v4 )
  {
    _InterlockedDecrement(&gIPSecFilterCount);
    WfpReportErrorIPSec(v4, "IPSecFilterCalloutNotifyCommon", 6018LL);
  }
  return v2;
}
