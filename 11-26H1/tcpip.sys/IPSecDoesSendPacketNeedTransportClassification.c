/*
 * XREFs of IPSecDoesSendPacketNeedTransportClassification
 * Callers:
 *     IPSecOutboundTransportFilterCalloutClassifyCommon
 * Callees:
 *     IpSecGetSecurityContext
 *     IPSecIsPacketTunnelSendInjected
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecDoesSendPacketNeedTransportClassification(__int64 a1)
{
  _DWORD *SecurityContext; // rax
  __int64 v3; // rcx
  __int64 v4; // rbx

  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
  if ( SecurityContext && (*SecurityContext & 8) == 0 )
  {
    return WfpReportSysErrorAsNtStatus(v3, "IPSecDoesSendPacketNeedTransportClassification", -1073741823);
  }
  v4 = 0LL;
  if ( IPSecIsPacketTunnelSendInjected(a1) )
  {
    return WfpReportSysErrorAsNtStatus(v3, "IPSecDoesSendPacketNeedTransportClassification", -1073741823);
  }
  return v4;
}
