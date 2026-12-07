/*
 * XREFs of RtlpHpLfhSubsegmentPrefetch
 * Callers:
 *     RtlpHpAllocateHeap
 *     RtlpHpAllocateHeapInternal
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpReallocMove
 * Callees:
 *     RtlpHpLfhSubsegmentPrefetchRange
 */

__int64 __fastcall RtlpHpLfhSubsegmentPrefetch(__int64 a1, unsigned __int64 a2, int a3, int a4)
{
  __int64 result; // rax
  unsigned int v6; // ebx
  unsigned int v8; // edx

  result = 4294901760LL;
  v6 = (a3 + a4 + 0xFFFF) & 0xFFFF0000;
  v8 = (a4 * (*(unsigned __int16 *)(a2 + 48) + 1) + 0xFFFF) & 0xFFFF0000;
  if ( v6 > v8 )
  {
    RtlpHpLfhSubsegmentPrefetchRange(a2, v8, v6 - v8, 1);
    result = *(unsigned int *)(((unsigned __int64)*(unsigned __int16 *)(a2 + 44) << 6) + a1 + 72);
    *(_WORD *)(a2 + 48) = ((result
                          * (unsigned __int64)(v6
                                             - (WORD1(qword_1801C3EC8) ^ ((unsigned int)(a2 >> 12) >> 16) ^ HIWORD(*(_DWORD *)(a2 + 40))))) >> 32)
                        - 1;
  }
  return result;
}
