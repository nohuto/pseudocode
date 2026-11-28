/*
 * XREFs of IPSecGetSaFromInboundContext @ 0x140282054
 * Callers:
 *     IPsecGetSAForTLShimEpoch @ 0x1400AD474 (IPsecGetSAForTLShimEpoch.c)
 *     CheckInboundBypass @ 0x1400AE060 (CheckInboundBypass.c)
 *     IPsecGetCachedTLShimEpoch @ 0x1400AE490 (IPsecGetCachedTLShimEpoch.c)
 *     IPsecPopulateAleDiscardState @ 0x140152FCC (IPsecPopulateAleDiscardState.c)
 *     IPSecRecvPacketBatched @ 0x1401998E0 (IPSecRecvPacketBatched.c)
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x14019C864 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSaFromInboundContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 8);
}
