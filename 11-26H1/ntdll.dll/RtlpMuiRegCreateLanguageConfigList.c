/*
 * XREFs of RtlpMuiRegCreateLanguageConfigList
 * Callers:
 *     RtlpLoadLanguageConfigList
 *     RtlpMuiRegDupLanguageConfigList
 *     RtlpPopulateLanguageConfigList
 * Callees:
 *     RtlAllocateHeap_0
 */

_WORD *__fastcall RtlpMuiRegCreateLanguageConfigList(int a1)
{
  __int64 v1; // rax
  __int16 v2; // di
  _WORD *Heap_0; // rcx
  unsigned int v5; // ebx

  v1 = 4LL;
  if ( a1 >= 1 )
  {
    v1 = (unsigned int)a1;
  }
  v2 = v1;
  if ( (unsigned __int64)(12 * v1) > 0xFFFFFFFF )
  {
    return 0LL;
  }
  v5 = 12 * v1 + 16;
  if ( v5 < 0x10 )
  {
    return 0LL;
  }
  Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, v5);
  if ( Heap_0 )
  {
    Heap_0[2] = 0;
    *((_QWORD *)Heap_0 + 1) = Heap_0 + 8;
    *(_DWORD *)Heap_0 = v5;
    Heap_0[3] = v2;
  }
  return Heap_0;
}
