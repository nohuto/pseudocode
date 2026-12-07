/*
 * XREFs of RtlFlushNonVolatileMemoryRanges
 * Callers:
 *     <none>
 * Callees:
 *     RtlDrainNonVolatileFlush
 *     RtlFlushNonVolatileMemory
 */

DWORD RtlFlushNonVolatileMemoryRanges(PVOID NvToken, PNV_MEMORY_RANGE NvRanges, SIZE_T NumRanges, DWORD Flags)
{
  SIZE_T i; // rbp

  if ( ((unsigned __int8)NvToken & 1) == 0 )
  {
    return -1073741811;
  }
  if ( ((unsigned __int8)NvToken & 2) != 0 )
  {
    for ( i = 0LL; i < NumRanges; ++i )
    {
      RtlFlushNonVolatileMemory(NvToken, NvRanges[i].BaseAddress, NvRanges[i].Length, Flags | 1);
    }
    if ( (Flags & 1) == 0 )
    {
      RtlDrainNonVolatileFlush(NvToken);
    }
  }
  return 0;
}
