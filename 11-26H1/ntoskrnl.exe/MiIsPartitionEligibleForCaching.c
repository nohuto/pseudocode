/*
 * XREFs of MiIsPartitionEligibleForCaching
 * Callers:
 *     MiMakePartitionCacheMemory
 *     MiUpdatePartitionCacheMemoryDpc
 * Callees:
 *     <none>
 */

__int64 __fastcall MiIsPartitionEligibleForCaching(__int64 a1)
{
  int v1; // eax
  __int64 v4; // rcx

  v1 = *(_DWORD *)(a1 + 4);
  if ( (v1 & 0x100) != 0 )
  {
    return 255LL;
  }
  if ( (v1 & 0x10) == 0 )
  {
    return 3221225659LL;
  }
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 256) + 72LL);
  if ( *(_QWORD *)(*(_QWORD *)v4 + 544LL) )
  {
    return 3221225505LL;
  }
  if ( (*(_DWORD *)(*(_QWORD *)v4 + 4LL) & 0x100) != 0 )
  {
    return 3221225659LL;
  }
  else
  {
    return *(_QWORD *)(a1 + 544) != 0LL ? 0xC00000BB : 0;
  }
}
