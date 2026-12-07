/*
 * XREFs of RtlpProcessHeapsInsert
 * Callers:
 *     RtlpCreateHeap
 * Callees:
 *     RtlAllocateHeap_0
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 */

__int64 __fastcall RtlpProcessHeapsInsert(_QWORD *HeapHandle, char a2)
{
  _QWORD *ProcessHeap; // rbp
  _QWORD *Heap_0; // rax
  _QWORD *v6; // rbx
  _QWORD *v7; // rax
  struct _PEB *v9; // rax

  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  if ( !ProcessHeap )
  {
    ProcessHeap = HeapHandle;
  }
  Heap_0 = RtlAllocateHeap_0(ProcessHeap, 8u, 0x30uLL);
  v6 = Heap_0;
  if ( !Heap_0 )
  {
    return 3221225626LL;
  }
  Heap_0[2] = HeapHandle;
  *((_DWORD *)Heap_0 + 6) = a2 & 3;
  Heap_0[5] = 0LL;
  RtlEnterCriticalSection(&RtlpProcessHeapsLock);
  if ( *((_DWORD *)HeapHandle + 4) == -571548178 )
  {
    HeapHandle[7] = v6;
  }
  else
  {
    HeapHandle[49] = v6;
  }
  v7 = (_QWORD *)qword_1801C9F68;
  if ( *(__int64 **)qword_1801C9F68 != &RtlpProcessHeaps )
  {
    __fastfail(3u);
  }
  *v6 = &RtlpProcessHeaps;
  v6[1] = v7;
  *v7 = v6;
  qword_1801C9F68 = (__int64)v6;
  if ( ProcessHeap == HeapHandle )
  {
    v9 = NtCurrentPeb();
    v9->NumberOfHeaps = 1;
    *v9->ProcessHeaps = HeapHandle;
  }
  RtlLeaveCriticalSection(&RtlpProcessHeapsLock);
  return 0LL;
}
