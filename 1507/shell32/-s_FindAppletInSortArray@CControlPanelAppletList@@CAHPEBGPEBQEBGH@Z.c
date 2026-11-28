/*
 * XREFs of ?s_FindAppletInSortArray@CControlPanelAppletList@@CAHPEBGPEBQEBGH@Z @ 0x180118800
 * Callers:
 *     ?s_SortAppletsInCategory@CControlPanelAppletList@@CAHPEBH0_J@Z @ 0x180118730 (-s_SortAppletsInCategory@CControlPanelAppletList@@CAHPEBH0_J@Z.c)
 *     ?s_SortAppletsInSearchResultsRank@CAppletAndTaskEnum@@CAHPEBUSEARCHRESULTAPPLET@1@0_J@Z @ 0x18038F1D0 (-s_SortAppletsInSearchResultsRank@CAppletAndTaskEnum@@CAHPEBUSEARCHRESULTAPPLET@1@0_J@Z.c)
 *     ?s_SortAppletsInSearchResultsRank@CControlPanelCategoryModuleInner@@CAHPEBUSEARCHRESULTAPPLET@1@0_J@Z @ 0x1803E0260 (-s_SortAppletsInSearchResultsRank@CControlPanelCategoryModuleInner@@CAHPEBUSEARCHRESULTAPPLET@1@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelAppletList::s_FindAppletInSortArray(LPCWSTR lpString1, LPCWSTR *a2, int a3)
{
  int v3; // ebx
  const WCHAR *v6; // rdi
  unsigned __int64 v7; // rax
  int v8; // esi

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
    if ( !lstrcmpiW(v6, *a2) )
      v3 = v8;
    ++v8;
    ++a2;
  }
  while ( v3 < 0 );
  return (unsigned int)v3;
}
