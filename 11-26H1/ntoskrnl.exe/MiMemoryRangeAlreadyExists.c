/*
 * XREFs of MiMemoryRangeAlreadyExists
 * Callers:
 *     MiAddPartitionHugeRange
 *     MiAddPhysicalMemory
 * Callees:
 *     <none>
 */

__int64 __fastcall MiMemoryRangeAlreadyExists(unsigned __int64 a1, unsigned __int64 a2)
{
  unsigned int i; // r8d
  __int64 v5; // rdx
  unsigned __int64 v6; // rcx

  for ( i = 0; i < *(_DWORD *)MmPhysicalMemoryBlock; ++i )
  {
    v5 = *((_QWORD *)MmPhysicalMemoryBlock + 2 * i + 3);
    if ( v5 )
    {
      v6 = *((_QWORD *)MmPhysicalMemoryBlock + 2 * i + 2);
      if ( a1 >= v6 )
      {
        if ( a1 < v5 + v6 )
        {
          return 1LL;
        }
      }
      else if ( a2 > v6 )
      {
        return 1LL;
      }
    }
  }
  return 0LL;
}
