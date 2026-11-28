/*
 * XREFs of ??1?$BasePatternProvider@VCSummaryGridRootGridProvider@@UIGridProvider@@$02VCSummaryGridRootGridProxy@@@@UEAA@XZ @ 0x180302D60
 * Callers:
 *     ??_E?$BasePatternProvider@VCSummaryGridRootGridProvider@@UIGridProvider@@$02VCSummaryGridRootGridProxy@@@@UEAAPEAXI@Z @ 0x180302F70 (--_E-$BasePatternProvider@VCSummaryGridRootGridProvider@@UIGridProvider@@$02VCSummaryGridRootGri.c)
 * Callees:
 *     DllRelease @ 0x180128F60 (DllRelease.c)
 */

__int64 __fastcall BasePatternProvider<CSummaryGridRootGridProvider,IGridProvider,3,CSummaryGridRootGridProxy>::~BasePatternProvider<CSummaryGridRootGridProvider,IGridProvider,3,CSummaryGridRootGridProxy>(
        _QWORD *a1)
{
  *a1 = &BasePatternProvider<CSummaryGridRootGridProvider,IGridProvider,3,CSummaryGridRootGridProxy>::`vftable'{for `DirectUI::RefcountBase'};
  a1[2] = &CSummaryGridRootGridProvider::`vftable'{for `DirectUI::IProvider'};
  a1[4] = &BasePatternProvider<CSummaryGridRootGridProvider,IGridProvider,3,CSummaryGridRootGridProxy>::`vftable';
  DllRelease();
  return DirectUI::PatternProvider<CGridGroupGridProvider,IGridProvider,3>::~PatternProvider<CGridGroupGridProvider,IGridProvider,3>(a1);
}
