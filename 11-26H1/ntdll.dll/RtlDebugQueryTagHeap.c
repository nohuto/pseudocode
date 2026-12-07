/*
 * XREFs of RtlDebugQueryTagHeap
 * Callers:
 *     RtlQueryTagHeap
 * Callees:
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlpCheckHeapSignature
 *     RtlpHeapExceptionFilter
 *     RtlpValidateHeap
 *     RtlQueryTagHeap
 */

PWSTR __fastcall RtlDebugQueryTagHeap(
        PRTL_CRITICAL_SECTION *HeapHandle,
        int a2,
        USHORT a3,
        BOOLEAN a4,
        PRTL_HEAP_TAG_INFO TagInfo)
{
  char v9; // si
  PWSTR TagHeap; // r14
  int v11; // r15d
  ULONG v12; // edi

  v9 = 0;
  TagHeap = 0LL;
  if ( RtlpCheckHeapSignature(HeapHandle, "RtlQueryTagHeap") )
  {
    v11 = *((_DWORD *)HeapHandle + 29) | a2;
    v12 = v11 | 0x10000000;
    if ( (v11 & 1) == 0 )
    {
      RtlEnterCriticalSection(HeapHandle[44]);
      v9 = 1;
      v12 = v11 | 0x10000001;
    }
    if ( RtlpValidateHeap((__int64)HeapHandle, 0) )
    {
      TagHeap = RtlQueryTagHeap(HeapHandle, v12, a3, a4, TagInfo);
    }
  }
  if ( v9 )
  {
    RtlLeaveCriticalSection(HeapHandle[44]);
  }
  return TagHeap;
}
