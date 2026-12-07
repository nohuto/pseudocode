/*
 * XREFs of RtlpHpAllocateHeapBackend
 * Callers:
 *     ExAllocateContiguousHeapPool
 *     ExAllocateHeapPages
 *     ExAllocateHeapPoolShortLived
 *     ExpAllocatePoolWithTagFromNode
 *     RtlpHpAllocateHeap
 *     RtlpHpAllocateHeapInternal
 * Callees:
 *     RtlpHpSegAlloc
 */

_OWORD *__fastcall RtlpHpAllocateHeapBackend(__int64 a1, __int64 a2, unsigned __int64 a3, int a4)
{
  __int64 v4; // r10

  v4 = 512LL;
  if ( a3 <= *(unsigned int *)(a1 + 336) )
  {
    v4 = 320LL;
  }
  return RtlpHpSegAlloc(v4 + a1, a2, a3, a3, a4);
}
