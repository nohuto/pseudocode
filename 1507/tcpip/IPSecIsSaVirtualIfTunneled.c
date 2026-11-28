/*
 * XREFs of IPSecIsSaVirtualIfTunneled @ 0x1C01FE714
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C0007020 (IpSecTlPacketsInProcessing.c)
 *     IPSecInboundVerifyPacketOnDetunneling @ 0x1C016F608 (IPSecInboundVerifyPacketOnDetunneling.c)
 *     IPsecReceiveSecureNbl @ 0x1C0170B70 (IPsecReceiveSecureNbl.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecIsSaVirtualIfTunneled(__int64 a1)
{
  return *(_QWORD *)(a1 + 336) != 0LL;
}
