/*
 * XREFs of IPSecIsSaSiteToSiteTunnelMode
 * Callers:
 *     IPSecCreateLarvalInboundSa
 *     IPSecGetSaNegotiationFlags
 *     IPSecNlReceiveDeTunneledDatagram
 *     IPSecNlSendTunnelIcmpError
 *     IPSecSACommonHashLookupComparisonCallback
 *     IPSecUpdateLarvalInboundSaHndlr
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaSiteToSiteTunnelMode(__int64 a1)
{
  return *(_DWORD *)(a1 + 508) & 0x80;
}
