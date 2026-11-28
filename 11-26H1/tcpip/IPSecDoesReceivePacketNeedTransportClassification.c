/*
 * XREFs of IPSecDoesReceivePacketNeedTransportClassification @ 0x14027CCC0
 * Callers:
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x14027CB70 (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 *     IpSecIsPacketTunnelRecvPass1 @ 0x14007C0DC (IpSecIsPacketTunnelRecvPass1.c)
 *     IPSecCheckInboundContextTransportVerified @ 0x1400D7400 (IPSecCheckInboundContextTransportVerified.c)
 *     IPSecIsInboundTransPacketLoopback @ 0x14027D400 (IPSecIsInboundTransPacketLoopback.c)
 */

__int64 __fastcall IPSecDoesReceivePacketNeedTransportClassification(__int64 a1, unsigned int a2, __int64 a3)
{
  _DWORD *SecurityContext; // rax
  __int64 v7; // rcx
  __int64 v8; // rbx

  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
  if ( IPSecCheckInboundContextTransportVerified(SecurityContext) )
    return WfpReportSysErrorAsNtStatus(v7, (int)"IPSecDoesReceivePacketNeedTransportClassification", -1073741823);
  if ( (unsigned int)IPSecIsInboundTransPacketLoopback(a2, a3) )
    return WfpReportSysErrorAsNtStatus(v7, (int)"IPSecDoesReceivePacketNeedTransportClassification", -1073741823);
  v8 = 0LL;
  if ( IpSecIsPacketTunnelRecvPass1(a1) )
    return WfpReportSysErrorAsNtStatus(v7, (int)"IPSecDoesReceivePacketNeedTransportClassification", -1073741823);
  return v8;
}
