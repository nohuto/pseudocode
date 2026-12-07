/*
 * XREFs of RtlDebugZeroHeap
 * Callers:
 *     RtlZeroHeap
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlpCheckHeapSignature
 *     RtlpHeapExceptionFilter
 *     RtlpValidateHeap
 *     RtlZeroHeap
 */

__int64 __fastcall RtlDebugZeroHeap(PRTL_CRITICAL_SECTION *HeapHandle, int a2)
{
  char v4; // si
  int v6; // r14d
  ULONG v7; // ebx
  unsigned __int32 v8; // ebx

  v4 = 0;
  if ( (*((_DWORD *)HeapHandle + 29) & 0x1000000) != 0 )
  {
    return (*((__int64 (__fastcall **)(PRTL_CRITICAL_SECTION *))&xmmword_1801C2618 + 1))(HeapHandle);
  }
  if ( !RtlpCheckHeapSignature(HeapHandle, "RtlZeroHeap") )
  {
    goto LABEL_7;
  }
  v6 = *((_DWORD *)HeapHandle + 29) | a2;
  v7 = v6 | 0x10000000;
  if ( (v6 & 1) == 0 )
  {
    RtlEnterCriticalSection(HeapHandle[44]);
    v4 = 1;
    v7 = v6 | 0x10000001;
  }
  if ( RtlpValidateHeap((__int64)HeapHandle, 0) )
  {
    v8 = RtlZeroHeap(HeapHandle, v7);
  }
  else
  {
LABEL_7:
    v8 = -1073741811;
  }
  if ( v4 )
  {
    RtlLeaveCriticalSection(HeapHandle[44]);
  }
  return v8;
}
