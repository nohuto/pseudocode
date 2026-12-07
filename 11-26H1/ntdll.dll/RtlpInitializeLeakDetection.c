/*
 * XREFs of RtlpInitializeLeakDetection
 * Callers:
 *     RtlDetectHeapLeaks
 * Callees:
 *     RtlAllocateHeap_0
 *     RtlpInitializeMap
 */

char RtlpInitializeLeakDetection()
{
  unsigned __int64 *Heap_0; // rax
  unsigned __int64 *v1; // rbx
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rcx
  HANDLE v4; // rcx

  Heap_0 = (unsigned __int64 *)RtlAllocateHeap_0(RtlpLeakHeap, 0, 0x840uLL);
  RtlpProcessMemoryMap = (__int64)Heap_0;
  v1 = Heap_0;
  if ( Heap_0 )
  {
    RtlpInitializeMap(Heap_0, 0LL);
    qword_1801C9E68 = (__int64)&RtlpBusyList;
    RtlpBusyList = (__int64)&RtlpBusyList;
    qword_1801C9E88 = (__int64)&RtlpLeakList;
    RtlpLeakList = (__int64)&RtlpLeakList;
    v2 = 0x100000LL;
    do
    {
      v3 = v2;
      v2 <<= 8;
    }
    while ( v2 >= v3 );
    *v1 = v3;
    v4 = RtlpLeakHeap;
    v1[2] = -1LL;
    RtlpTempBlocks = RtlAllocateHeap_0(v4, 0, 0x28000uLL);
    LOBYTE(Heap_0) = RtlpTempBlocks != 0LL;
  }
  return (char)Heap_0;
}
