/*
 * XREFs of ?Sort@?$CDSA_Base@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@QEAAHP6AHPEBUSEARCHRESULTAPPLET@CAppletAndTaskEnum@@0_J@Z1@Z @ 0x180400B4C
 * Callers:
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ @ 0x180400FAC (-_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Sort(struct _DSA **a1)
{
  struct _DSA *v1; // rcx

  v1 = *a1;
  return v1 && DSA_Sort(v1, (PFNDACOMPARE)CAppletAndTaskEnum::s_SortAppletsInSearchResultsRank, 0LL);
}
