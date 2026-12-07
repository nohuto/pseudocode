/*
 * XREFs of RtlDebugSetUserValueHeap
 * Callers:
 *     RtlSetUserValueHeap
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlpCheckHeapSignature
 *     RtlpHeapExceptionFilter
 *     RtlpValidateHeap
 *     RtlpValidateHeapEntry
 *     RtlSetUserValueHeap
 */

BOOLEAN __fastcall RtlDebugSetUserValueHeap(PRTL_CRITICAL_SECTION *HeapHandle, int a2, char *a3, void *a4)
{
  BOOLEAN v8; // di
  char v9; // r15
  int v10; // r14d
  ULONG v11; // esi
  unsigned __int64 v12; // rdx

  v8 = 0;
  v9 = 0;
  if ( (*((_DWORD *)HeapHandle + 29) & 0x1000000) != 0 )
  {
    return (*((__int64 (**)(void))&xmmword_1801C25E8 + 1))();
  }
  if ( RtlpCheckHeapSignature(HeapHandle, "RtlSetUserValueHeap") )
  {
    v10 = *((_DWORD *)HeapHandle + 29) | a2;
    v11 = v10 | 0x10000000;
    if ( (v10 & 1) == 0 )
    {
      RtlEnterCriticalSection(HeapHandle[44]);
      v9 = 1;
      v11 = v10 | 0x10000001;
    }
    RtlpValidateHeap((__int64)HeapHandle, 0);
    v12 = (unsigned __int64)(a3 - 16);
    _m_prefetchw(a3 - 16);
    if ( *(a3 - 1) == 5 )
    {
      v12 -= 16LL * (unsigned __int8)*(a3 - 2);
    }
    if ( RtlpValidateHeapEntry((unsigned __int64)HeapHandle, v12, "RtlSetUserValueHeap") )
    {
      v8 = RtlSetUserValueHeap(HeapHandle, v11, a3, a4);
      RtlpValidateHeap((__int64)HeapHandle, 0);
    }
  }
  else
  {
    v8 = 0;
  }
  if ( v9 )
  {
    RtlLeaveCriticalSection(HeapHandle[44]);
  }
  return v8;
}
