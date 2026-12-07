/*
 * XREFs of IPsecIsPointToSiteTunnelPolicy
 * Callers:
 *     IPsecIsNonRasTunnelPolicy
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon
 *     IPsecShouldIgnoreRemoteAddressP2S
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPsecIsPointToSiteTunnelPolicy(__int64 a1)
{
  return a1 && *(_DWORD *)(a1 + 64) == 9 && (**(_DWORD **)(a1 + 72) & 0x20000) != 0;
}
