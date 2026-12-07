/*
 * XREFs of IPSecDoesReceivePacketNeedTransportClassification
 * Callers:
 *     IPSecInboundTransportFilterCalloutClassifyCommon
 * Callees:
 *     IPSecCheckInboundContextTransportVerified
 *     IpSecGetSecurityContext
 *     IPSecIsInboundTransPacketLoopback
 *     IpSecIsPacketTunnelRecvPass1
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecDoesReceivePacketNeedTransportClassification(__int64 a1, unsigned int a2, __int64 a3)
{
  _DWORD *SecurityContext; // rax
  __int64 v7; // rcx
  __int64 v8; // rbx

  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
  if ( IPSecCheckInboundContextTransportVerified(SecurityContext) )
  {
    return WfpReportSysErrorAsNtStatus(v7, "IPSecDoesReceivePacketNeedTransportClassification", -1073741823);
  }
  if ( IPSecIsInboundTransPacketLoopback(a2, a3) )
  {
    return WfpReportSysErrorAsNtStatus(v7, "IPSecDoesReceivePacketNeedTransportClassification", -1073741823);
  }
  v8 = 0LL;
  if ( IpSecIsPacketTunnelRecvPass1(a1) )
  {
    return WfpReportSysErrorAsNtStatus(v7, "IPSecDoesReceivePacketNeedTransportClassification", -1073741823);
  }
  return v8;
}
