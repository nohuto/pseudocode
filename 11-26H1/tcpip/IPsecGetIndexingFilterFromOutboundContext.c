/*
 * XREFs of IPsecGetIndexingFilterFromOutboundContext @ 0x140280C44
 * Callers:
 *     IPSecInitiateTransportKeying @ 0x14012BF30 (IPSecInitiateTransportKeying.c)
 * Callees:
 *     IPsecGetSpecificTuplesFromEndptIfAvail @ 0x140280C7C (IPsecGetSpecificTuplesFromEndptIfAvail.c)
 */

__int64 __fastcall IPsecGetIndexingFilterFromOutboundContext(__int64 a1, _OWORD *a2)
{
  *a2 = *(_OWORD *)(a1 + 8);
  a2[1] = *(_OWORD *)(a1 + 24);
  a2[2] = *(_OWORD *)(a1 + 40);
  a2[3] = *(_OWORD *)(a1 + 56);
  return IPsecGetSpecificTuplesFromEndptIfAvail(*(_QWORD *)(a1 + 96), a2);
}
