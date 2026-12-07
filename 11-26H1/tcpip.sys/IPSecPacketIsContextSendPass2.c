/*
 * XREFs of IPSecPacketIsContextSendPass2
 * Callers:
 *     CheckOutboundBypass
 *     IPsecGetCachedTLShimEpoch
 *     IPsecGetSAForTLShimEpoch
 *     IPSecIsPacketTunnelSendInjected
 *     IPsecPacketStateCloneOutbound
 *     IpSecTlPacketsOutProcessing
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
