/*
 * XREFs of IPSecIsSaPointToSiteTunnelMode
 * Callers:
 *     IPSecAddOutboundSa
 *     IPSecDoCommonPerPacketInitInboundProcessing
 *     IPSecGetSaNegotiationFlags
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecIsSaPointToSiteTunnelMode(__int64 a1)
{
  return (*(_DWORD *)(a1 + 508) & 0x800) != 0;
}
