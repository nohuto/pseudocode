/*
 * XREFs of IPSecIsSaNonRasTunnelMode
 * Callers:
 *     IPSecAddOutboundSa
 *     IPSecCreateLarvalInboundSa
 *     IPSecDoCommonPerPacketInitInboundProcessing
 *     IPSecIsSaVirtualIfTunneled
 *     IPSecRekeyInboundSa
 *     IPSecRekeyOutboundSa
 *     IPSecSACommonHashLookupComparisonCallback
 *     IPSecUpdateLarvalInboundSa
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecIsSaNonRasTunnelMode(__int64 a1)
{
  int v1; // eax

  v1 = *(_DWORD *)(a1 + 508);
  return (v1 & 0x800) != 0 || (v1 & 0x80u) != 0;
}
