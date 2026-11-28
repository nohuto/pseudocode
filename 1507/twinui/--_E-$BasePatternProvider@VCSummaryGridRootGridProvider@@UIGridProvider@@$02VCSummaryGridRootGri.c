/*
 * XREFs of ??_E?$BasePatternProvider@VCSummaryGridRootGridProvider@@UIGridProvider@@$02VCSummaryGridRootGridProxy@@@@UEAAPEAXI@Z @ 0x180302F70
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$BasePatternProvider@VCSummaryGridRootGridProvider@@UIGridProvider@@$02VCSummaryGridRootGridProxy@@@@UEAA@XZ @ 0x180302D60 (--1-$BasePatternProvider@VCSummaryGridRootGridProvider@@UIGridProvider@@$02VCSummaryGridRootGrid.c)
 */

_QWORD *__fastcall BasePatternProvider<CSummaryGridRootGridProvider,IGridProvider,3,CSummaryGridRootGridProxy>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  BasePatternProvider<CSummaryGridRootGridProvider,IGridProvider,3,CSummaryGridRootGridProxy>::~BasePatternProvider<CSummaryGridRootGridProvider,IGridProvider,3,CSummaryGridRootGridProxy>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
