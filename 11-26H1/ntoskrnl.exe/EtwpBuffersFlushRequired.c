/*
 * XREFs of EtwpBuffersFlushRequired
 * Callers:
 *     EtwInitialize
 *     EtwpReserveTraceBuffer
 * Callees:
 *     EtwpQueryUsedProcessorCount
 */

bool __fastcall EtwpBuffersFlushRequired(__int64 a1)
{
  int UsedProcessorCount; // eax
  _DWORD *v3; // rdx

  if ( !*(_DWORD *)(a1 + 212) )
  {
    return 1;
  }
  UsedProcessorCount = EtwpQueryUsedProcessorCount(a1, a1);
  return v3[58] - UsedProcessorCount - v3[57] >= v3[53];
}
