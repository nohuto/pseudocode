/*
 * XREFs of RtlpUpdateTEBLanguage
 * Callers:
 *     InitializeTEBUserLangList
 * Callees:
 *     RtlAllocateHeap_0
 *     RtlpMuiRegFreeLanguageConfigList
 *     RtlpMuiRegFreeLanguageList
 */

__int64 __fastcall RtlpUpdateTEBLanguage(_DWORD *a1, void *a2, int a3)
{
  PVOID *Heap_0; // rax
  PVOID *UserPrefLanguages; // rbx
  int v9; // edi
  PVOID v10; // rcx

  if ( NtCurrentTeb()->UserPrefLanguages )
  {
    UserPrefLanguages = (PVOID *)NtCurrentTeb()->UserPrefLanguages;
  }
  else
  {
    Heap_0 = (PVOID *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0x10uLL);
    UserPrefLanguages = Heap_0;
    if ( !Heap_0 )
    {
      return 3221225495LL;
    }
    *Heap_0 = 0LL;
    Heap_0[1] = 0LL;
    NtCurrentTeb()->UserPrefLanguages = Heap_0;
  }
  v9 = a3 - 4;
  if ( !v9 )
  {
    if ( a1 )
    {
      if ( *UserPrefLanguages )
      {
        a1[10] = *((_DWORD *)*UserPrefLanguages + 10);
        RtlpMuiRegFreeLanguageList(*UserPrefLanguages);
      }
      *UserPrefLanguages = a1;
      return 0LL;
    }
    return 3221225485LL;
  }
  if ( v9 == 1 )
  {
    if ( a2 )
    {
      v10 = UserPrefLanguages[1];
      if ( v10 )
      {
        RtlpMuiRegFreeLanguageConfigList(v10);
      }
      UserPrefLanguages[1] = a2;
      return 0LL;
    }
    return 3221225485LL;
  }
  return 0LL;
}
