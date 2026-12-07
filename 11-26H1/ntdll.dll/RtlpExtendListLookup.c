/*
 * XREFs of RtlpExtendListLookup
 * Callers:
 *     RtlpActivateLowFragmentationHeap
 * Callees:
 *     RtlAllocateHeap_0
 *     RtlpPopulateListIndex
 */

void __fastcall RtlpExtendListLookup(__int64 *HeapHandle, __int64 a2)
{
  unsigned int v4; // esi
  __int64 v5; // rcx
  unsigned __int64 v6; // rbp
  _DWORD *Heap_0; // rax

  if ( !*(_QWORD *)a2 )
  {
    v4 = (1055 - *(_DWORD *)(a2 + 8)) & 0xFFFFFFE0;
    v5 = 16LL * v4;
    v6 = (unsigned __int64)v4 >> 3;
    if ( !*(_DWORD *)(a2 + 12) )
    {
      v5 = 8LL * ((1055 - *(_DWORD *)(a2 + 8)) & 0xFFFFFFE0);
    }
    Heap_0 = RtlAllocateHeap_0(HeapHandle, 0x80000Au, v5 + v6 + 56);
    if ( Heap_0 )
    {
      *((_BYTE *)Heap_0 - 1) = 1;
      Heap_0[2] = v4 + *(_DWORD *)(a2 + 8);
      Heap_0[6] = *(_DWORD *)(a2 + 8);
      Heap_0[3] = *(_DWORD *)(a2 + 12);
      *((_QWORD *)Heap_0 + 5) = Heap_0 + 14;
      *((_QWORD *)Heap_0 + 6) = (char *)Heap_0 + v6 + 56;
      *((_QWORD *)Heap_0 + 4) = *(_QWORD *)(a2 + 32);
      *(_QWORD *)a2 = Heap_0;
      RtlpPopulateListIndex((__int64)HeapHandle, HeapHandle[39]);
    }
  }
}
