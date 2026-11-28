/*
 * XREFs of IPSecClearPacketInboundTunnelPass1 @ 0x1C02030B8
 * Callers:
 *     IPsecReceiveSecureNbl @ 0x1C0170B70 (IPsecReceiveSecureNbl.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
_DWORD *__fastcall IPSecClearPacketInboundTunnelPass1(__int64 a1)
{
  return IPSecPacketClearContextRcvPass1(a1);
}
