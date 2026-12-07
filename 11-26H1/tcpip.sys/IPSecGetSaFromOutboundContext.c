/*
 * XREFs of IPSecGetSaFromOutboundContext
 * Callers:
 *     CheckOutboundBypass
 *     IppPacketizeDatagrams
 *     IPSecAddSendDatagramToTunnelPacketQueue
 *     IPsecGetCachedTLShimEpoch
 *     IPsecGetSAForTLShimEpoch
 *     IPSecNlSendTunnelDatagramBatched
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSaFromOutboundContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 88);
}
