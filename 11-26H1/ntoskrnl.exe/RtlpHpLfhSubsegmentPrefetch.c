/*
 * XREFs of RtlpHpLfhSubsegmentPrefetch
 * Callers:
 *     RtlpHpAllocateHeap
 *     RtlpHpAllocateHeapInternal
 *     RtlpHpLfhSlotAllocateSlow
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpHpLfhSubsegmentPrefetch(__int64 a1, unsigned __int64 a2, int a3, int a4)
{
  unsigned int v4; // r10d
  __int64 result; // rax

  v4 = (a4 + a3 + 0xFFFF) & 0xFFFF0000;
  if ( v4 > ((a4 * (*(unsigned __int16 *)(a2 + 48) + 1) + 0xFFFF) & 0xFFFF0000) )
  {
    result = *(unsigned int *)(((unsigned __int64)*(unsigned __int16 *)(a2 + 44) << 6) + a1 + 72);
    *(_WORD *)(a2 + 48) = ((result
                          * (unsigned __int64)(v4
                                             - (WORD1(qword_140E278C8) ^ ((unsigned int)(a2 >> 12) >> 16) ^ HIWORD(*(_DWORD *)(a2 + 40))))) >> 32)
                        - 1;
  }
  return result;
}
