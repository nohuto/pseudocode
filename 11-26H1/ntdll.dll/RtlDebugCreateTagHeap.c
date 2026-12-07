/*
 * XREFs of RtlDebugCreateTagHeap
 * Callers:
 *     RtlCreateTagHeap
 * Callees:
 *     RtlCreateTagHeap
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlpCheckHeapSignature
 *     RtlpHeapExceptionFilter
 *     RtlpValidateHeap
 *     RtlpValidateHeapHeaders
 */

__int64 __fastcall RtlDebugCreateTagHeap(PRTL_CRITICAL_SECTION *Src, int a2, const WCHAR *a3, const WCHAR *a4)
{
  char v8; // si
  ULONG TagHeap; // r14d
  int v10; // r15d
  ULONG v11; // edi

  v8 = 0;
  TagHeap = 0;
  if ( RtlpCheckHeapSignature(Src, "RtlCreateTagHeap") )
  {
    v10 = *((_DWORD *)Src + 29) | a2;
    v11 = v10 | 0x10000000;
    if ( (v10 & 1) == 0 )
    {
      RtlEnterCriticalSection(Src[44]);
      v8 = 1;
      v11 = v10 | 0x10000001;
    }
    if ( RtlpValidateHeap((__int64)Src, 0) )
    {
      TagHeap = RtlCreateTagHeap(Src, v11, a3, a4);
    }
    RtlpValidateHeapHeaders((PVOID *)Src, 1);
  }
  if ( v8 )
  {
    RtlLeaveCriticalSection(Src[44]);
  }
  return TagHeap;
}
