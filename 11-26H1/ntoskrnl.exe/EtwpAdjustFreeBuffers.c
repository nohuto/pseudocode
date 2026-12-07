/*
 * XREFs of EtwpAdjustFreeBuffers
 * Callers:
 *     EtwpFlushActiveBuffers
 *     EtwpLogger
 * Callees:
 *     EtwpAllocateFreeBuffers
 *     EtwpQueryUsedProcessorCount
 */

__int64 __fastcall EtwpAdjustFreeBuffers(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int v2; // edx
  unsigned int UsedProcessorCount; // edi
  ULONG_PTR v4; // r8

  v1 = 0;
  if ( (*(_DWORD *)(a1 + 12) & 0x40000) == 0 )
  {
    UsedProcessorCount = EtwpQueryUsedProcessorCount(a1, *(unsigned int *)(a1 + 228), a1);
    if ( v2 < UsedProcessorCount
      && UsedProcessorCount - v2 != (unsigned int)EtwpAllocateFreeBuffers(v4, UsedProcessorCount - v2) )
    {
      return (unsigned int)-1073741801;
    }
  }
  return v1;
}
