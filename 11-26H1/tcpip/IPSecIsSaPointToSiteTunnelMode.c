/*
 * XREFs of IPSecIsSaPointToSiteTunnelMode @ 0x14019BAD8
 * Callers:
 *     IPSecAddOutboundSa @ 0x140269BC0 (IPSecAddOutboundSa.c)
 *     IPSecGetSaNegotiationFlags @ 0x14026A554 (IPSecGetSaNegotiationFlags.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x14027E450 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecIsSaPointToSiteTunnelMode(__int64 a1)
{
  return (*(_DWORD *)(a1 + 508) & 0x800) != 0;
}
