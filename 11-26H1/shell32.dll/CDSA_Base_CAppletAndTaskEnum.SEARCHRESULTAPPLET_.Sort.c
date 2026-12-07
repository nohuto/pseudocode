/*
 * XREFs of ?Sort@?$CDSA_Base@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@QEAAHP6AHPEBUSEARCHRESULTAPPLET@CAppletAndTaskEnum@@0_J@Z1@Z
 * Callers:
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ
 * Callees:
 *     DSA_Sort
 */

BOOL __fastcall CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Sort(struct _DSA **a1)
{
  struct _DSA *v1; // rcx

  v1 = *a1;
  return v1 && DSA_Sort(v1, (PFNDACOMPARE)CAppletAndTaskEnum::s_SortAppletsInSearchResultsRank, 0LL);
}
