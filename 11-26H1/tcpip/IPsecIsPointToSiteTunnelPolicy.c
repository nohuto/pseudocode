/*
 * XREFs of IPsecIsPointToSiteTunnelPolicy @ 0x14019CA5C
 * Callers:
 *     IPsecIsNonRasTunnelPolicy @ 0x14019CA2C (IPsecIsNonRasTunnelPolicy.c)
 *     IPsecShouldIgnoreRemoteAddressP2S @ 0x14019CAB4 (IPsecShouldIgnoreRemoteAddressP2S.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1402802B4 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPsecIsPointToSiteTunnelPolicy(__int64 a1)
{
  return a1 && *(_DWORD *)(a1 + 64) == 9 && (**(_DWORD **)(a1 + 72) & 0x20000) != 0;
}
