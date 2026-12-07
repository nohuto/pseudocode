/*
 * XREFs of MiIsStandbyPageCorrupted
 * Callers:
 *     MiInsertPageLockStandbyList
 * Callees:
 *     MiArePagefileContentsCorrupted
 *     MiGetCachedMemoryPartitionSource
 *     MiIsPartitionCachingMemory
 */

_BOOL8 __fastcall MiIsStandbyPageCorrupted(__int64 a1)
{
  __int64 CachedMemoryPartitionSource; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // r10
  __int64 v6; // rcx

  if ( (unsigned int)MiIsPartitionCachingMemory(
                       *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(48 * a1 - 0x220000000000LL + 40) >> 43) & 0x3FFLL)),
                       *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(48 * a1 - 0x220000000000LL + 40) >> 43) & 0x3FFLL)),
                       6 * a1,
                       a1) )
  {
    CachedMemoryPartitionSource = MiGetCachedMemoryPartitionSource(v2, CachedMemoryPartitionSource);
  }
  v6 = *(_QWORD *)(v5 + 8 * v3 + 16);
  return ((v6 & 8) == 0 || (unsigned __int16)v6 >> 12 != *(_DWORD *)(CachedMemoryPartitionSource + 1316))
      && *(_QWORD *)(*(_QWORD *)(CachedMemoryPartitionSource
                               + 8LL * ((unsigned __int8)HIBYTE(*(_WORD *)(v5 + 8 * v3 + 16)) >> 4)
                               + 22304)
                   + 184LL)
      && MiArePagefileContentsCorrupted(v4, 0LL, 0);
}
