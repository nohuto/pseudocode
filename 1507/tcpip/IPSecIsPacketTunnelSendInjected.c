/*
 * XREFs of IPSecIsPacketTunnelSendInjected @ 0x1C01747A8
 * Callers:
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C01F6448 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecDoesSendPacketNeedTunnelClassification @ 0x1C01F8E00 (IPSecDoesSendPacketNeedTunnelClassification.c)
 *     IPSecInboundTunnelAcceptAuthorizeCalloutClassify @ 0x1C01F9B30 (IPSecInboundTunnelAcceptAuthorizeCalloutClassify.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C01FA61C (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0135844 (IpSecGetSecurityContext.c)
 */

bool __fastcall IPSecIsPacketTunnelSendInjected(__int64 a1)
{
  _DWORD *SecurityContext; // rcx
  bool result; // al

  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
  result = 0;
  if ( SecurityContext )
    return (*SecurityContext & 0x200000) != 0;
  return result;
}
