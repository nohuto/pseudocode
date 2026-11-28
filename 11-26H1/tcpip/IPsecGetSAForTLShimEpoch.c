/*
 * XREFs of IPsecGetSAForTLShimEpoch @ 0x1400AD474
 * Callers:
 *     IPsecCacheTLShimEpoch @ 0x1400AD350 (IPsecCacheTLShimEpoch.c)
 * Callees:
 *     IPSecPacketIsContextRcvPass1 @ 0x14007C058 (IPSecPacketIsContextRcvPass1.c)
 *     IPSecPacketIsContextSendPass2 @ 0x14007E334 (IPSecPacketIsContextSendPass2.c)
 *     IPSecGetSaFromOutboundContext @ 0x140281D1C (IPSecGetSaFromOutboundContext.c)
 *     IPSecGetSaFromInboundContext @ 0x140282054 (IPSecGetSaFromInboundContext.c)
 */

__int64 __fastcall IPsecGetSAForTLShimEpoch(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rbx
  __int64 SaFromOutboundContext; // rax

  v3 = 0LL;
  if ( a3 )
  {
    if ( !IPSecPacketIsContextSendPass2(a1) )
      return v3;
    SaFromOutboundContext = IPSecGetSaFromOutboundContext(a2);
  }
  else
  {
    if ( !IPSecPacketIsContextRcvPass1(a1) )
      return v3;
    SaFromOutboundContext = IPSecGetSaFromInboundContext(a2);
  }
  v3 = SaFromOutboundContext;
  if ( SaFromOutboundContext )
    return -(__int64)(*(char *)(SaFromOutboundContext + 508) < 0) & SaFromOutboundContext;
  return v3;
}
