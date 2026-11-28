/*
 * XREFs of IPSecClearTunnelSendInjectionContext @ 0x1C02030C0
 * Callers:
 *     IpSecTlPacketsOutProcessing @ 0x1C000C410 (IpSecTlPacketsOutProcessing.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
_DWORD *__fastcall IPSecClearTunnelSendInjectionContext(__int64 a1)
{
  return IPSecPacketClearContextSendPass2(a1);
}
