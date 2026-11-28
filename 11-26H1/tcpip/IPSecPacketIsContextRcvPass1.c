/*
 * XREFs of IPSecPacketIsContextRcvPass1 @ 0x14007C058
 * Callers:
 *     IPsecRestoreTransProtoForInboundPkt @ 0x140014FA0 (IPsecRestoreTransProtoForInboundPkt.c)
 *     IpSecIsPacketTunnelRecvPass1 @ 0x14007C0DC (IpSecIsPacketTunnelRecvPass1.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1400AD474 (IPsecGetSAForTLShimEpoch.c)
 *     CheckInboundBypass @ 0x1400AE060 (CheckInboundBypass.c)
 *     IPsecGetCachedTLShimEpoch @ 0x1400AE490 (IPsecGetCachedTLShimEpoch.c)
 *     IpSecTlPacketsInProcessing @ 0x1400D6F80 (IpSecTlPacketsInProcessing.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 */

char __fastcall IPSecPacketIsContextRcvPass1(__int64 a1)
{
  _DWORD *SecurityContext; // rax

  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
  if ( SecurityContext )
    LOBYTE(SecurityContext) = (*SecurityContext & 0x400000) != 0;
  return (char)SecurityContext;
}
