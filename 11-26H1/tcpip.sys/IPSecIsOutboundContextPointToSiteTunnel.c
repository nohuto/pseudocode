/*
 * XREFs of IPSecIsOutboundContextPointToSiteTunnel
 * Callers:
 *     IPSecInitiateTunnelKeying
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextPointToSiteTunnel(_DWORD *a1)
{
  return *a1 & 0x40000000;
}
