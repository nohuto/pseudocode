/*
 * XREFs of RtlpDupTebLanguageList
 * Callers:
 *     RtlSetThreadPreferredUILanguages2
 * Callees:
 *     RtlAllocateHeap_0
 *     RtlpFreeTebLanguageList
 *     RtlpMuiRegDupLanguageConfigList
 *     RtlpMuiRegDupLanguageList
 */

void **__fastcall RtlpDupTebLanguageList(__int64 *a1)
{
  void **Heap_0; // rbx
  void **v3; // rax
  __int64 v5; // rcx
  void **v6; // rax

  if ( !a1 )
  {
    return 0LL;
  }
  Heap_0 = (void **)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0x10uLL);
  if ( !Heap_0 )
  {
    return 0LL;
  }
  if ( *a1 && (v3 = RtlpMuiRegDupLanguageList(*a1), (*Heap_0 = v3) == 0LL)
    || (v5 = a1[1]) != 0 && (v6 = RtlpMuiRegDupLanguageConfigList(v5), (Heap_0[1] = v6) == 0LL) )
  {
    RtlpFreeTebLanguageList(Heap_0);
    return 0LL;
  }
  return Heap_0;
}
