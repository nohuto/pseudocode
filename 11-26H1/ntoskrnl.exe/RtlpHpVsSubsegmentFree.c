/*
 * XREFs of RtlpHpVsSubsegmentFree
 * Callers:
 *     RtlpHpVsChunkSplit
 *     RtlpHpVsContextCleanup
 *     RtlpHpVsSlotCompactChunks
 *     RtlpHpVsSlotFreeList
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KasanMarkAddressValidNoInline
 */

__int64 __fastcall RtlpHpVsSubsegmentFree(__int64 a1, ULONG_PTR a2)
{
  unsigned int v4; // esi

  v4 = 16 * *(unsigned __int16 *)(a2 + 32) + 48;
  if ( (RtlpHpLfhPerfFlags & 0x20000) != 0 && byte_140FC9B48 )
  {
    KasanMarkAddressValidNoInline(a2, v4);
  }
  return guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 8) ^ a1, a2, v4);
}
