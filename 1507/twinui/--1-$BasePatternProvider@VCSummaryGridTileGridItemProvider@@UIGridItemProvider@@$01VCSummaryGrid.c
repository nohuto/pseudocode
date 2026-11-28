/*
 * XREFs of ??1?$BasePatternProvider@VCSummaryGridTileGridItemProvider@@UIGridItemProvider@@$01VCSummaryGridTileGridItemProxy@@@@UEAA@XZ @ 0x180302DA4
 * Callers:
 *     ??_G?$BasePatternProvider@VCSummaryGridTileGridItemProvider@@UIGridItemProvider@@$01VCSummaryGridTileGridItemProxy@@@@UEAAPEAXI@Z @ 0x180303070 (--_G-$BasePatternProvider@VCSummaryGridTileGridItemProvider@@UIGridItemProvider@@$01VCSummaryGri.c)
 * Callees:
 *     DllRelease @ 0x180128F60 (DllRelease.c)
 */

__int64 __fastcall BasePatternProvider<CSummaryGridTileGridItemProvider,IGridItemProvider,2,CSummaryGridTileGridItemProxy>::~BasePatternProvider<CSummaryGridTileGridItemProvider,IGridItemProvider,2,CSummaryGridTileGridItemProxy>(
        _QWORD *a1)
{
  *a1 = &BasePatternProvider<CSummaryGridTileGridItemProvider,IGridItemProvider,2,CSummaryGridTileGridItemProxy>::`vftable'{for `DirectUI::RefcountBase'};
  a1[2] = &CSummaryGridTileGridItemProvider::`vftable'{for `DirectUI::IProvider'};
  a1[4] = &BasePatternProvider<CGridElementGridItemProvider,IGridItemProvider,2,CGridElementGridItemProxy>::`vftable';
  DllRelease();
  return DirectUI::PatternProvider<CGridElementGridItemProvider,IGridItemProvider,2>::~PatternProvider<CGridElementGridItemProvider,IGridItemProvider,2>(a1);
}
