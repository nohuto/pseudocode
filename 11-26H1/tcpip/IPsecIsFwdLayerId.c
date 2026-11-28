/*
 * XREFs of IPsecIsFwdLayerId @ 0x14027C884
 * Callers:
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x14027C468 (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecDoesReceivePacketNeedTunnelClassification @ 0x14027C7A0 (IPSecDoesReceivePacketNeedTunnelClassification.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1402802B4 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPsecIsFwdLayerId(__int16 a1)
{
  return a1 == 8 || a1 == 10;
}
