/*
 * XREFs of IpSecIsPacketTunnelRecvPass1 @ 0x1C01748D0
 * Callers:
 *     IPSecDoesReceivePacketNeedTransportClassification @ 0x1C01F8C98 (IPSecDoesReceivePacketNeedTransportClassification.c)
 *     IPSecDoesReceivePacketNeedTunnelClassification @ 0x1C01F8D10 (IPSecDoesReceivePacketNeedTunnelClassification.c)
 *     IPSecInboundTunnelAcceptAuthorizeCalloutClassify @ 0x1C01F9B30 (IPSecInboundTunnelAcceptAuthorizeCalloutClassify.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0135844 (IpSecGetSecurityContext.c)
 */

bool __fastcall IpSecIsPacketTunnelRecvPass1(__int64 a1)
{
  _DWORD *SecurityContext; // rcx
  bool result; // al

  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
  result = 0;
  if ( SecurityContext )
    return (*SecurityContext & 0x400000) != 0;
  return result;
}
