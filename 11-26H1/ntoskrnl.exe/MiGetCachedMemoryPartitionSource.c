/*
 * XREFs of MiGetCachedMemoryPartitionSource
 * Callers:
 *     MiGetPageProtection
 *     MiHandlePartitionCachedFault
 *     MiIsStandbyPageCorrupted
 * Callees:
 *     MiIsPartitionCachingMemory
 */

__int64 __fastcall MiGetCachedMemoryPartitionSource(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rax

  if ( (unsigned int)MiIsPartitionCachingMemory(a2) == 1 )
  {
    v3 = *(_QWORD *)(v2 + 21400);
  }
  else
  {
    v3 = *(_QWORD *)(*(_QWORD *)(v2 + 256) + 72LL);
  }
  return *(_QWORD *)v3;
}
