/*
 * XREFs of RtlpCheckDeviceName
 * Callers:
 *     RtlGetFullPathName_Ustr
 * Callees:
 *     memmove
 *     RtlAllocateHeap_0
 *     RtlDoesFileExists_UEx
 *     RtlFreeHeap_0
 */

__int64 __fastcall RtlpCheckDeviceName(const void **a1, unsigned int a2, bool *a3)
{
  unsigned __int64 v5; // rsi
  void *ProcessHeap; // r14
  wchar_t *Heap_0; // rax
  wchar_t *v8; // rbx

  v5 = a2;
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  Heap_0 = (wchar_t *)RtlAllocateHeap_0(ProcessHeap, 0, *(unsigned __int16 *)a1);
  v8 = Heap_0;
  if ( Heap_0 )
  {
    *a3 = 1;
    memmove(Heap_0, a1[1], *(unsigned __int16 *)a1);
    v8[v5 >> 1] = 46;
    v8[((unsigned int)v5 >> 1) + 1] = 0;
    *a3 = !RtlDoesFileExists_UEx(v8, 1);
    RtlFreeHeap_0(ProcessHeap, 0, v8);
    return 0LL;
  }
  else
  {
    *a3 = 0;
    return 3221225495LL;
  }
}
