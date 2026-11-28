/*
 * XREFs of IPSecIsSaSiteToSiteTunnelMode @ 0x14011496C
 * Callers:
 *     IPSecGetSaNegotiationFlags @ 0x14026A554 (IPSecGetSaNegotiationFlags.c)
 *     IPSecNlReceiveDeTunneledDatagram @ 0x14026E57C (IPSecNlReceiveDeTunneledDatagram.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x140273298 (IPSecUpdateLarvalInboundSaHndlr.c)
 *     IPSecSACommonHashLookupComparisonCallback @ 0x14027B320 (IPSecSACommonHashLookupComparisonCallback.c)
 *     IPSecCreateLarvalInboundSa @ 0x14027D818 (IPSecCreateLarvalInboundSa.c)
 *     IPSecNlSendTunnelIcmpError @ 0x140283290 (IPSecNlSendTunnelIcmpError.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaSiteToSiteTunnelMode(__int64 a1)
{
  return *(_DWORD *)(a1 + 508) & 0x80;
}
