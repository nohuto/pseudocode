/*
 * XREFs of LdrpInitializeSnapsBuffer
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     RtlAllocateHeap_0
 */

__int64 LdrpInitializeSnapsBuffer()
{
  PVOID Heap_0; // rax
  __int64 result; // rax

  Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, 0x1000uLL);
  if ( !Heap_0 )
  {
    return 3221225495LL;
  }
  qword_1801C87A8 = Heap_0;
  qword_1801C8798 = (__int64)Heap_0;
  result = 0LL;
  LdrpSnapsUnicodeString = 0x10000000;
  LdrpSnapsUnicodeString2 = 0x10000000;
  return result;
}
