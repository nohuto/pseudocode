/*
 * XREFs of LdrpInitializePatchData
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     RtlAllocateHeap_0
 */

__int64 LdrpInitializePatchData()
{
  _QWORD *Heap_0; // rax

  Heap_0 = RtlAllocateHeap_0(LdrpHeap, (NtdllBaseTag + 1572864) | 8, 0x18uLL);
  if ( !Heap_0 )
  {
    return 3221225495LL;
  }
  *(_DWORD *)Heap_0 = 1;
  Heap_0[1] = LdrLoadDll;
  Heap_0[2] = LdrGetProcedureAddress;
  NtCurrentPeb()->PatchLoaderData = Heap_0;
  return 0LL;
}
