/*
 * XREFs of ?Sort@?$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAHP6AHPEBUSEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@0_J@Z1@Z
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ
 * Callees:
 *     DSA_Sort
 */

BOOL __fastcall CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Sort(struct _DSA **a1)
{
  struct _DSA *v1; // rcx

  v1 = *a1;
  return v1 && DSA_Sort(v1, (PFNDACOMPARE)CControlPanelCategoryModuleInner::s_SortAppletsInSearchResultsRank, 0LL);
}
