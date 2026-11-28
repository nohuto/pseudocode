/*
 * XREFs of IPSecIsPacketTunnelSendInjected @ 0x14007E31C
 * Callers:
 *     IPSecInboundTunnelAcceptAuthorizeCalloutClassify @ 0x14026B860 (IPSecInboundTunnelAcceptAuthorizeCalloutClassify.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1402780A4 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecDoesSendPacketNeedTransportClassification @ 0x14027FEE0 (IPSecDoesSendPacketNeedTransportClassification.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1402802B4 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     IPSecPacketIsContextSendPass2 @ 0x14007E334 (IPSecPacketIsContextSendPass2.c)
 */

__int64 __fastcall IPSecIsPacketTunnelSendInjected(__int64 a1)
{
  return IPSecPacketIsContextSendPass2(a1);
}
