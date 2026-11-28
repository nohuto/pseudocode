/*
 * XREFs of IPSecRemoveInboundSaFromLarvalIndex @ 0x1C0202830
 * Callers:
 *     IPSecAddOutboundSa @ 0x1C01FD138 (IPSecAddOutboundSa.c)
 *     IPSecRemoveInboundSaFromAllIndices @ 0x1C02027E8 (IPSecRemoveInboundSaFromAllIndices.c)
 * Callees:
 *     IPSecDeleteFromHashTable @ 0x1C0201F44 (IPSecDeleteFromHashTable.c)
 */

char __fastcall IPSecRemoveInboundSaFromLarvalIndex(__int64 a1)
{
  int v1; // eax

  v1 = *(_DWORD *)(a1 + 112);
  if ( (v1 & 8) != 0 )
  {
    LOBYTE(v1) = IPSecDeleteFromHashTable((_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 64));
    *(_DWORD *)(a1 + 112) &= ~8u;
  }
  return v1;
}
