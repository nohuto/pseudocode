/*
 * XREFs of IPSecCheckExistingLarvalInboundSa @ 0x140275E5C
 * Callers:
 *     IPSecCheckExistingLarvalInboundSaFailover @ 0x14012D8C0 (IPSecCheckExistingLarvalInboundSaFailover.c)
 *     IPSecFindDuplicateInboundLarvalSA @ 0x14026A24C (IPSecFindDuplicateInboundLarvalSA.c)
 *     IPSecInitiatorNegotiateSa @ 0x140279454 (IPSecInitiatorNegotiateSa.c)
 * Callees:
 *     WfpTraceEnterFunction @ 0x14011603C (WfpTraceEnterFunction.c)
 *     IPSecLookupInHashTable @ 0x140277C74 (IPSecLookupInHashTable.c)
 *     IPSecTraceFilterFromIndexingInfo @ 0x140277D2C (IPSecTraceFilterFromIndexingInfo.c)
 */

__int64 __fastcall IPSecCheckExistingLarvalInboundSa(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rax

  v4 = 0;
  WfpTraceEnterFunction((__int64)"IPSecCheckExistingLarvalInboundSa");
  IPSecTraceFilterFromIndexingInfo(a1);
  *(_DWORD *)(a1 + 188) |= 0x10u;
  v5 = IPSecLookupInHashTable(a1, qword_140230B08);
  if ( v5 )
  {
    v4 = 1;
    if ( a2 )
      *a2 = v5 - 64;
  }
  *(_DWORD *)(a1 + 188) &= ~0x10u;
  return v4;
}
