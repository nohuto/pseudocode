/*
 * XREFs of RtlpHeapTrkTrackAdd
 * Callers:
 *     RtlpHeapTrkInterceptor
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlpHeapTrkHash
 *     RtlpHeapTrkTrackStack
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall RtlpHeapTrkTrackAdd(__int64 a1, __int64 a2)
{
  _QWORD *Heap_0; // rbx
  unsigned int v5; // ebp
  __int64 *v6; // rax
  __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rax

  Heap_0 = RtlAllocateHeap_0(HeapHandle, 0, 0x28uLL);
  if ( Heap_0 )
  {
    v5 = RtlpHeapTrkHash(a2);
    Heap_0[2] = a1;
    Heap_0[3] = a2;
    v6 = RtlpHeapTrkTrackStack();
    Heap_0[4] = v6;
    if ( v6 )
    {
      v7 = v5 & 0xF;
      RtlAcquireSRWLockExclusive(*(PRTL_SRWLOCK *)(qword_1801C47E8 + 8 * v7));
      v8 = 16LL * v5 + qword_1801C4288;
      v9 = *(_QWORD *)v8;
      if ( *(_QWORD *)(*(_QWORD *)v8 + 8LL) != v8 )
      {
        __fastfail(3u);
      }
      *Heap_0 = v9;
      Heap_0[1] = v8;
      *(_QWORD *)(v9 + 8) = Heap_0;
      *(_QWORD *)v8 = Heap_0;
      RtlReleaseSRWLockExclusive(*(PRTL_SRWLOCK *)(qword_1801C47E8 + 8 * v7));
    }
    else
    {
      RtlFreeHeap_0(HeapHandle, 0, Heap_0);
    }
  }
}
