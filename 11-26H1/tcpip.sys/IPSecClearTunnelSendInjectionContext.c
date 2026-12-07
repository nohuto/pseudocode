/*
 * XREFs of IPSecClearTunnelSendInjectionContext
 * Callers:
 *     IpSecTlPacketsOutProcessing
 * Callees:
 *     IPSecPacketClearContextSendPass2
 */

_DWORD *__fastcall IPSecClearTunnelSendInjectionContext(__int64 a1)
{
  return IPSecPacketClearContextSendPass2(a1);
}
