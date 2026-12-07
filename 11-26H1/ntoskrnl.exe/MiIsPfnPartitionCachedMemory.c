/*
 * XREFs of MiIsPfnPartitionCachedMemory
 * Callers:
 *     MiCopyPfnEntryEx
 *     MiHandlePartitionCachedFault
 *     MiLockMirrorWritePages
 *     MiResolveTransitionFault
 * Callees:
 *     MiIsPartitionCachingMemory
 */

__int64 __fastcall MiIsPfnPartitionCachedMemory(__int64 a1)
{
  return MiIsPartitionCachingMemory(*((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL)));
}
