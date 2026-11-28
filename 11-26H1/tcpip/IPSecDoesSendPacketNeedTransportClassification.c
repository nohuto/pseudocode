/*
 * XREFs of IPSecDoesSendPacketNeedTransportClassification @ 0x14027FEE0
 * Callers:
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x14027FD98 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 *     IPSecIsPacketTunnelSendInjected @ 0x14007E31C (IPSecIsPacketTunnelSendInjected.c)
 */

__int64 __fastcall IPSecDoesSendPacketNeedTransportClassification(__int64 a1)
{
  _DWORD *SecurityContext; // rax
  __int64 v3; // rcx
  __int64 v4; // rbx

  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
  if ( SecurityContext && (*SecurityContext & 8) == 0 )
    return WfpReportSysErrorAsNtStatus(v3, (int)"IPSecDoesSendPacketNeedTransportClassification", -1073741823);
  v4 = 0LL;
  if ( (unsigned __int8)IPSecIsPacketTunnelSendInjected(a1) )
    return WfpReportSysErrorAsNtStatus(v3, (int)"IPSecDoesSendPacketNeedTransportClassification", -1073741823);
  return v4;
}
