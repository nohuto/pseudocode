/*
 * XREFs of ??1?$BasePatternProvider@VCSummaryGridTileScrollItemProvider@@UIScrollItemProvider@@$05VCSummaryGridTileScrollItemProxy@@@@UEAA@XZ @ 0x180302E2C
 * Callers:
 *     ??_ECSummaryGridTileScrollItemProvider@@UEAAPEAXI@Z @ 0x1803030F0 (--_ECSummaryGridTileScrollItemProvider@@UEAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x180128F60 (DllRelease.c)
 */

__int64 __fastcall BasePatternProvider<CSummaryGridTileScrollItemProvider,IScrollItemProvider,6,CSummaryGridTileScrollItemProxy>::~BasePatternProvider<CSummaryGridTileScrollItemProvider,IScrollItemProvider,6,CSummaryGridTileScrollItemProxy>(
        _QWORD *a1)
{
  *a1 = &CSummaryGridTileScrollItemProvider::`vftable'{for `DirectUI::RefcountBase'};
  a1[2] = &CSummaryGridTileScrollItemProvider::`vftable'{for `DirectUI::IProvider'};
  a1[4] = &BasePatternProvider<CSummaryGridTileScrollItemProvider,IScrollItemProvider,6,CSummaryGridTileScrollItemProxy>::`vftable';
  DllRelease();
  return DirectUI::PatternProvider<CSummaryGridTileScrollItemProvider,IScrollItemProvider,6>::~PatternProvider<CSummaryGridTileScrollItemProvider,IScrollItemProvider,6>(a1);
}
