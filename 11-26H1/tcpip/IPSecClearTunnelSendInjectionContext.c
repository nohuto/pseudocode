/*
 * XREFs of IPSecClearTunnelSendInjectionContext @ 0x14026E41C
 * Callers:
 *     IpSecTlPacketsOutProcessing @ 0x14007D7F0 (IpSecTlPacketsOutProcessing.c)
 * Callees:
 *     IPSecPacketClearContextSendPass2 @ 0x1401998C4 (IPSecPacketClearContextSendPass2.c)
 */

_DWORD *__fastcall IPSecClearTunnelSendInjectionContext(__int64 a1)
{
  return IPSecPacketClearContextSendPass2(a1);
}
