/*
 * XREFs of RtlHeapZero
 * Callers:
 *     ExAllocateHeapPoolShortLived
 *     ExpAllocatePoolWithTagFromNode
 *     RtlpHpAllocateHeap
 *     RtlpHpAllocateHeapInternal
 *     RtlpHpAllocVA
 *     RtlpHpLargeAlloc
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpPgContextAllocate
 *     RtlpHpSegAlloc
 *     RtlpHpVsContextAllocate
 * Callees:
 *     RtlpHeapZeroFastString
 */

__int64 __fastcall RtlHeapZero(_OWORD *a1, unsigned __int64 a2)
{
  __int64 result; // rax
  _OWORD *v3; // r8
  unsigned __int64 v4; // rdx

  if ( a2 < 0x40 )
  {
    if ( a2 )
    {
      *a1 = 0LL;
      *(_OWORD *)((char *)a1 + a2 - 16) = 0LL;
      *(_OWORD *)((char *)a1 + ((a2 & 0x20) >> 1)) = 0LL;
    }
  }
  else if ( (qword_140E278E8 & 2) != 0 && a2 >= 0x320 )
  {
    return RtlpHeapZeroFastString(a1, a2);
  }
  else
  {
    v3 = (_OWORD *)((char *)a1 + a2 - 48);
    v4 = (a2 & 0xFFFFFFFFFFFFFFC0uLL) >> 6;
    do
    {
      *a1 = 0LL;
      a1[1] = 0LL;
      a1 += 4;
      --v4;
      *(a1 - 2) = 0LL;
      *(a1 - 1) = 0LL;
    }
    while ( v4 );
    *v3 = 0LL;
    v3[1] = 0LL;
    v3[2] = 0LL;
  }
  return result;
}
