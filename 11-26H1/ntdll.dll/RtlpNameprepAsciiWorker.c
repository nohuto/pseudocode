/*
 * XREFs of RtlpNameprepAsciiWorker
 * Callers:
 *     RtlIdnToNameprepUnicode
 * Callees:
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlpNameprepAsciiRealWorker
 */

__int64 __fastcall RtlpNameprepAsciiWorker(int a1, const WCHAR *a2, int a3, void *a4, int *a5, char a6)
{
  WCHAR *Heap_0; // rbx
  wchar_t *v11; // rax
  wchar_t *v12; // rdi
  unsigned int v13; // esi
  __int64 v15; // [rsp+38h] [rbp-50h]

  Heap_0 = (WCHAR *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0x3FEuLL);
  v11 = (wchar_t *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0x406uLL);
  v12 = v11;
  if ( Heap_0 && v11 )
  {
    v13 = RtlpNameprepAsciiRealWorker(a1, a2, a3, a4, a5, a6, Heap_0, v15, v11);
  }
  else
  {
    v13 = -1073741801;
    if ( !Heap_0 )
    {
      goto LABEL_6;
    }
  }
  RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
LABEL_6:
  if ( v12 )
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v12);
  }
  return v13;
}
