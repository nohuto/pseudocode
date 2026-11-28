/*
 * XREFs of IPSecPacketIsContextSendPass2 @ 0x14007E334
 * Callers:
 *     IpSecTlPacketsOutProcessing @ 0x14007D7F0 (IpSecTlPacketsOutProcessing.c)
 *     IPSecIsPacketTunnelSendInjected @ 0x14007E31C (IPSecIsPacketTunnelSendInjected.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1400AD474 (IPsecGetSAForTLShimEpoch.c)
 *     CheckOutboundBypass @ 0x1400ADC80 (CheckOutboundBypass.c)
 *     IPsecGetCachedTLShimEpoch @ 0x1400AE490 (IPsecGetCachedTLShimEpoch.c)
 *     IPsecPacketStateCloneOutbound @ 0x1402787B0 (IPsecPacketStateCloneOutbound.c)
 * Callees:
 *     <none>
 */

bool __fastcall IPSecPacketIsContextSendPass2(__int64 a1)
{
  _QWORD *v1; // rax
  _DWORD *v2; // rax

  v1 = (_QWORD *)WfpNblInfoGet(a1);
  return v1 && v1 != MmBadPointer && (v2 = (_DWORD *)v1[3]) != 0LL && (*v2 & 0x200000) != 0;
}
