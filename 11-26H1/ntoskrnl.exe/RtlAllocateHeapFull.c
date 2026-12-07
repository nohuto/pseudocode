/*
 * XREFs of RtlAllocateHeapFull
 * Callers:
 *     RtlAllocateHeap
 *     RtlAllocateHeapExport
 * Callees:
 *     RtlpAllocateNTHeapInternal
 *     RtlpHeapFatalExceptionFilter
 *     RtlpLogHeapFailure
 */

_OWORD *__fastcall RtlAllocateHeapFull(_DWORD *HeapHandle, int a2, unsigned __int64 a3)
{
  if ( !HeapHandle )
  {
    RtlpLogHeapFailure(19, 0LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( HeapHandle[4] == -571548178 )
  {
    return 0LL;
  }
  else
  {
    return RtlpAllocateNTHeapInternal(HeapHandle, a3, a2);
  }
}
