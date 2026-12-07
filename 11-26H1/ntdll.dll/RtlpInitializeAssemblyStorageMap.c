/*
 * XREFs of RtlpInitializeAssemblyStorageMap
 * Callers:
 *     RtlCreateActivationContext
 *     RtlpGetActivationContextDataStorageMapAndRosterHeader
 * Callees:
 *     DbgPrintEx
 *     memset$thunk$772440563353939046
 *     RtlAllocateHeap_0
 */

__int64 __fastcall RtlpInitializeAssemblyStorageMap(int *a1, unsigned int a2, void *a3)
{
  unsigned __int64 v3; // rbx
  PVOID Heap_0; // rsi
  int v6; // ebp
  __int64 result; // rax
  unsigned __int128 v8; // rax

  v3 = a2;
  Heap_0 = a3;
  if ( !a1 || !a2 )
  {
    DbgPrintEx(
      0x33u,
      0,
      "SXS: %s() bad parameters:\nSXS:    Map        : 0x%p\nSXS:    EntryCount : 0x%lx\n",
      "RtlpInitializeAssemblyStorageMap",
      a1,
      a2);
    return 3221225485LL;
  }
  v6 = 0;
  if ( !a3 )
  {
    v8 = a2 * (unsigned __int128)8uLL;
    if ( !is_mul_ok(v3, 8uLL) )
    {
      return 3221225621LL;
    }
    Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, DWORD2(v8), 8 * v3);
    if ( !Heap_0 )
    {
      return 3221225495LL;
    }
    v6 = 1;
  }
  if ( (_DWORD)v3 )
  {
    memset_thunk_772440563353939046(Heap_0, 0, 8 * v3);
  }
  *a1 = v6;
  result = 0LL;
  a1[1] = v3;
  *((_QWORD *)a1 + 1) = Heap_0;
  return result;
}
