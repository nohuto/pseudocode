/*
 * XREFs of IPSecClearPacketInboundTunnelPass1 @ 0x14026E404
 * Callers:
 *     IPsecReceiveSecureNbl @ 0x14019AA60 (IPsecReceiveSecureNbl.c)
 * Callees:
 *     IPSecPacketClearContextRcvPass1 @ 0x1401998A8 (IPSecPacketClearContextRcvPass1.c)
 */

_DWORD *__fastcall IPSecClearPacketInboundTunnelPass1(__int64 a1)
{
  return IPSecPacketClearContextRcvPass1(a1);
}
