/*
 * XREFs of IPSecIsSaVirtualIfTunneled @ 0x14027C8A4
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1400D6F80 (IpSecTlPacketsInProcessing.c)
 *     IPSecInboundVerifyPacketOnDetunneling @ 0x1400D7254 (IPSecInboundVerifyPacketOnDetunneling.c)
 *     IPsecReceiveSecureNbl @ 0x14019AA60 (IPsecReceiveSecureNbl.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x14027C468 (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecDoesReceivePacketNeedTunnelClassification @ 0x14027C7A0 (IPSecDoesReceivePacketNeedTunnelClassification.c)
 * Callees:
 *     IPSecIsSaNonRasTunnelMode @ 0x14019BAB4 (IPSecIsSaNonRasTunnelMode.c)
 */

_BOOL8 __fastcall IPSecIsSaVirtualIfTunneled(__int64 a1)
{
  return *(_QWORD *)(a1 + 336) && !IPSecIsSaNonRasTunnelMode(a1);
}
