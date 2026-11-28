/*
 * XREFs of IPSecIsOutboundContextPointToSiteTunnel @ 0x14026EFCC
 * Callers:
 *     IPSecInitiateTunnelKeying @ 0x1401996C8 (IPSecInitiateTunnelKeying.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextPointToSiteTunnel(_DWORD *a1)
{
  return *a1 & 0x40000000;
}
