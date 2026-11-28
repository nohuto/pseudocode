/*
 * XREFs of ?_RemoveDuplicates@CMCEnumJob@@AEAAJXZ @ 0x18046057C
 * Callers:
 *     ?v_DoWork@CMCEnumJob@@UEAAXXZ @ 0x180460C10 (-v_DoWork@CMCEnumJob@@UEAAXXZ.c)
 * Callees:
 *     DSA_Sort @ 0x18004ECF0 (DSA_Sort.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x1800ADD10 (DSA_DeleteItem.c)
 *     ?CanContinue@CMCJob@@IEAAHXZ @ 0x18045E8A8 (-CanContinue@CMCJob@@IEAAHXZ.c)
 *     ?s_CandidateSortByValue@@YAHPEBUCMCCandidate@@0_J@Z @ 0x1804608A0 (-s_CandidateSortByValue@@YAHPEBUCMCCandidate@@0_J@Z.c)
 */

__int64 __fastcall CMCEnumJob::_RemoveDuplicates(CMCEnumJob *this)
{
  struct _DSA *v2; // rcx
  int *v3; // rax
  int v4; // edi
  int i; // edi
  const struct CMCCandidate *ItemPtr; // rsi
  const struct CMCCandidate *v7; // r14
  int v8; // eax
  int v9; // ecx
  struct _DSA *v10; // rcx

  v2 = (struct _DSA *)*((_QWORD *)this + 8);
  if ( v2 )
    g_pfn_DSA_Sort(v2, s_CandidateOrderedSortByValue, 0LL);
  v3 = (int *)*((_QWORD *)this + 8);
  if ( v3 )
    v4 = *v3;
  else
    v4 = 0;
  for ( i = v4 - 1; (unsigned int)CMCJob::CanContinue((HANDLE *)this) && i >= 1; --i )
  {
    ItemPtr = (const struct CMCCandidate *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 8), i - 1);
    v7 = (const struct CMCCandidate *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 8), i);
    v8 = s_CandidateSortByValue(ItemPtr, v7, 0LL);
    if ( !v8 )
    {
      v9 = *((_DWORD *)v7 + 2);
      if ( *((_DWORD *)ItemPtr + 2) < v9 )
        v9 = *((_DWORD *)ItemPtr + 2);
      *((_DWORD *)ItemPtr + 2) = v9;
      if ( *((_DWORD *)ItemPtr + 4) || *((_DWORD *)v7 + 4) )
        v8 = 1;
      *((_DWORD *)ItemPtr + 4) = v8;
      CoTaskMemFree(*(LPVOID *)v7);
      v10 = (struct _DSA *)*((_QWORD *)this + 8);
      --g_cMCObjects;
      g_pfn_DSA_DeleteItem(v10, i);
    }
  }
  return (unsigned int)CMCJob::CanContinue((HANDLE *)this) == 0 ? 0x80004004 : 0;
}
