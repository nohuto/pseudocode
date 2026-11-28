/*
 * XREFs of ?s_FindAppletInSortArray@CControlPanelAppletList@@CAHPEBGPEBQEBGH@Z @ 0x1804A6414
 * Callers:
 *     ?s_SortAppletsInSearchResultsRank@CControlPanelCategoryModuleInner@@CAHPEBUSEARCHRESULTAPPLET@1@0_J@Z @ 0x1803A61F0 (-s_SortAppletsInSearchResultsRank@CControlPanelCategoryModuleInner@@CAHPEBUSEARCHRESULTAPPLET@1@.c)
 *     ?s_SortAppletsInSearchResultsRank@CAppletAndTaskEnum@@CAHPEBUSEARCHRESULTAPPLET@1@0_J@Z @ 0x180401E90 (-s_SortAppletsInSearchResultsRank@CAppletAndTaskEnum@@CAHPEBUSEARCHRESULTAPPLET@1@0_J@Z.c)
 *     ?s_SortAppletsInCategory@CControlPanelAppletList@@CAHPEBH0_J@Z @ 0x1804A64A0 (-s_SortAppletsInCategory@CControlPanelAppletList@@CAHPEBH0_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelAppletList::s_FindAppletInSortArray(
        LPCWSTR lpString1,
        const unsigned __int16 *const *a2,
        int a3)
{
  unsigned int v3; // esi
  const WCHAR *v6; // rbx
  unsigned __int64 v7; // rax
  int v8; // edi
  int v9; // eax
  int v10; // ecx

  v3 = -1;
  v6 = lpString1;
  if ( *lpString1 == 58 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( lpString1[v7] );
    if ( v7 > 2 )
      v6 = lpString1 + 2;
  }
  v8 = 0;
  do
  {
    if ( v8 >= a3 )
      break;
    v9 = lstrcmpiW(v6, a2[v8]);
    v10 = v8;
    if ( v9 )
      v10 = v3;
    ++v8;
    v3 = v10;
  }
  while ( v10 < 0 );
  return v3;
}
