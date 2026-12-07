/*
 * XREFs of RtlDebugCompactHeap
 * Callers:
 *     RtlCompactHeap
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlCompactHeap
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlpCheckHeapSignature
 *     RtlpHeapExceptionFilter
 *     RtlpValidateHeap
 *     RtlpValidateHeapHeaders
 */

SIZE_T __fastcall RtlDebugCompactHeap(PRTL_CRITICAL_SECTION *Src, int a2)
{
  char v5; // si
  SIZE_T v6; // rdi
  int v7; // r14d
  ULONG v8; // edi

  if ( (*((_DWORD *)Src + 29) & 0x1000000) != 0 )
  {
    return (unsigned int)((__int64 (*)(void))xmmword_1801C2618)();
  }
  v5 = 0;
  if ( RtlpCheckHeapSignature(Src, "RtlCompactHeap") )
  {
    v7 = *((_DWORD *)Src + 29) | a2;
    v8 = v7 | 0x10000000;
    if ( (v7 & 1) == 0 )
    {
      RtlEnterCriticalSection(Src[44]);
      v5 = 1;
      v8 = v7 | 0x10000001;
    }
    RtlpValidateHeap((__int64)Src, 0);
    v6 = RtlCompactHeap(Src, v8);
    RtlpValidateHeapHeaders((PVOID *)Src, 1);
  }
  else
  {
    v6 = 0LL;
  }
  if ( v5 )
  {
    RtlLeaveCriticalSection(Src[44]);
  }
  return v6;
}
