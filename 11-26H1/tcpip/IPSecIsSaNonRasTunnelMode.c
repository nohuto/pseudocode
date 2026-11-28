/*
 * XREFs of IPSecIsSaNonRasTunnelMode @ 0x14019BAB4
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x14019BB94 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecAddOutboundSa @ 0x140269BC0 (IPSecAddOutboundSa.c)
 *     IPSecSACommonHashLookupComparisonCallback @ 0x14027B320 (IPSecSACommonHashLookupComparisonCallback.c)
 *     IPSecRekeyInboundSa @ 0x14027BB2C (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x14027BE4C (IPSecRekeyOutboundSa.c)
 *     IPSecIsSaVirtualIfTunneled @ 0x14027C8A4 (IPSecIsSaVirtualIfTunneled.c)
 *     IPSecCreateLarvalInboundSa @ 0x14027D818 (IPSecCreateLarvalInboundSa.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x14027E450 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecIsSaNonRasTunnelMode(__int64 a1)
{
  int v1; // eax

  v1 = *(_DWORD *)(a1 + 508);
  return (v1 & 0x800) != 0 || (v1 & 0x80u) != 0;
}
