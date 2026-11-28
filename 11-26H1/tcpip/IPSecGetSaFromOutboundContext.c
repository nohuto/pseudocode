/*
 * XREFs of IPSecGetSaFromOutboundContext @ 0x140281D1C
 * Callers:
 *     IppPacketizeDatagrams @ 0x140069FE0 (IppPacketizeDatagrams.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1400AD474 (IPsecGetSAForTLShimEpoch.c)
 *     CheckOutboundBypass @ 0x1400ADC80 (CheckOutboundBypass.c)
 *     IPsecGetCachedTLShimEpoch @ 0x1400AE490 (IPsecGetCachedTLShimEpoch.c)
 *     IPSecAddSendDatagramToTunnelPacketQueue @ 0x14019DD90 (IPSecAddSendDatagramToTunnelPacketQueue.c)
 *     IPSecNlSendTunnelDatagramBatched @ 0x14019E370 (IPSecNlSendTunnelDatagramBatched.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSaFromOutboundContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 88);
}
