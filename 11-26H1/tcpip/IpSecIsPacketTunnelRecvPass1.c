/*
 * XREFs of IpSecIsPacketTunnelRecvPass1 @ 0x14007C0DC
 * Callers:
 *     IPSecInboundTunnelAcceptAuthorizeCalloutClassify @ 0x14026B860 (IPSecInboundTunnelAcceptAuthorizeCalloutClassify.c)
 *     IPSecDoesReceivePacketNeedTunnelClassification @ 0x14027C7A0 (IPSecDoesReceivePacketNeedTunnelClassification.c)
 *     IPSecDoesReceivePacketNeedTransportClassification @ 0x14027CCC0 (IPSecDoesReceivePacketNeedTransportClassification.c)
 * Callees:
 *     IPSecPacketIsContextRcvPass1 @ 0x14007C058 (IPSecPacketIsContextRcvPass1.c)
 */

char __fastcall IpSecIsPacketTunnelRecvPass1(__int64 a1)
{
  return IPSecPacketIsContextRcvPass1(a1);
}
