/*
 * XREFs of IPSecIsSaVirtualIfTunneled
 * Callers:
 *     IPSecDoesReceivePacketNeedTunnelClassification
 *     IPSecInboundTunnelFilterCalloutClassifyCommon
 *     IPSecInboundVerifyPacketOnDetunneling
 *     IPsecReceiveSecureNbl
 *     IpSecTlPacketsInProcessing
 * Callees:
 *     IPSecIsSaNonRasTunnelMode
 */

_BOOL8 __fastcall IPSecIsSaVirtualIfTunneled(__int64 a1)
{
  return *(_QWORD *)(a1 + 336) && !IPSecIsSaNonRasTunnelMode(a1);
}
