/*
 * XREFs of ?s_SortAppletsInSearchResultsRank@CControlPanelCategoryModuleInner@@CAHPEBUSEARCHRESULTAPPLET@1@0_J@Z @ 0x1803A61F0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_FindAppletInSortArray@CControlPanelAppletList@@CAHPEBGPEBQEBGH@Z @ 0x1804A6414 (-s_FindAppletInSortArray@CControlPanelAppletList@@CAHPEBGPEBQEBGH@Z.c)
 */

__int64 __fastcall CControlPanelCategoryModuleInner::s_SortAppletsInSearchResultsRank(const WCHAR *a1, const WCHAR *a2)
{
  int AppletInSortArray; // ebx
  int v5; // edx
  unsigned int v6; // ecx

  AppletInSortArray = CControlPanelAppletList::s_FindAppletInSortArray(
                        a1 + 4,
                        (const unsigned __int16 *const *)&off_1806225A0,
                        44);
  if ( AppletInSortArray < 0 )
    return 1LL;
  v5 = CControlPanelAppletList::s_FindAppletInSortArray(a2 + 4, (const unsigned __int16 *const *)&off_1806225A0, 44);
  if ( v5 < 0 )
    return 0xFFFFFFFFLL;
  v6 = -1;
  if ( AppletInSortArray > v5 )
    return 1;
  return v6;
}
