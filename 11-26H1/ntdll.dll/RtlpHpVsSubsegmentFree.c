/*
 * XREFs of RtlpHpVsSubsegmentFree
 * Callers:
 *     RtlpHpVsChunkSplit
 *     RtlpHpVsContextCleanup
 *     RtlpHpVsSlotCompactChunks
 *     RtlpHpVsSlotFreeList
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall RtlpHpVsSubsegmentFree(__int64 a1, __int64 a2)
{
  return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 24)))(
           *(_QWORD *)(a1 + 8) ^ a1,
           a2,
           16 * (unsigned int)*(unsigned __int16 *)(a2 + 32) + 48);
}
