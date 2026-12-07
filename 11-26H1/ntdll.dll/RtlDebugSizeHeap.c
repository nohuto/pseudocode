/*
 * XREFs of RtlDebugSizeHeap
 * Callers:
 *     RtlSizeHeap
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlpCheckHeapSignature
 *     RtlpHeapExceptionFilter
 *     RtlpValidateHeap
 *     RtlpValidateHeapEntry
 *     RtlSizeHeap
 */

SIZE_T __fastcall RtlDebugSizeHeap(PRTL_CRITICAL_SECTION *HeapHandle, int a2, char *a3)
{
  char v6; // r14
  SIZE_T v7; // rdi
  int v8; // r12d
  ULONG v9; // esi
  unsigned __int64 v10; // rdx

  if ( (*((_DWORD *)HeapHandle + 29) & 0x1000000) != 0 )
  {
    return ((__int64 (*)(void))qword_1801C2610)();
  }
  v6 = 0;
  v7 = -1LL;
  if ( RtlpCheckHeapSignature(HeapHandle, "RtlSizeHeap") )
  {
    v8 = *((_DWORD *)HeapHandle + 29) | a2;
    v9 = v8 | 0x10000000;
    if ( (v8 & 1) == 0 )
    {
      RtlEnterCriticalSection(HeapHandle[44]);
      v9 = v8 | 0x10000001;
      v6 = 1;
    }
    RtlpValidateHeap((__int64)HeapHandle, 0);
    v10 = (unsigned __int64)(a3 - 16);
    _m_prefetchw(a3 - 16);
    if ( *(a3 - 1) == 5 )
    {
      v10 -= 16LL * (unsigned __int8)*(a3 - 2);
    }
    if ( RtlpValidateHeapEntry((unsigned __int64)HeapHandle, v10, "RtlSizeHeap") )
    {
      v7 = RtlSizeHeap(HeapHandle, v9, a3);
    }
  }
  else
  {
    v7 = 0LL;
  }
  if ( v6 )
  {
    RtlLeaveCriticalSection(HeapHandle[44]);
  }
  return v7;
}
