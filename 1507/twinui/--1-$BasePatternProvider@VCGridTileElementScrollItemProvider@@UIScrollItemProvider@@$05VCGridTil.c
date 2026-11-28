/*
 * XREFs of ??1?$BasePatternProvider@VCGridTileElementScrollItemProvider@@UIScrollItemProvider@@$05VCGridTileElementScrollItemProxy@@@@UEAA@XZ @ 0x180356B84
 * Callers:
 *     ??_ECGridTileElementScrollItemProvider@@UEAAPEAXI@Z @ 0x180356D00 (--_ECGridTileElementScrollItemProvider@@UEAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x180128F60 (DllRelease.c)
 */

void __fastcall BasePatternProvider<CGridTileElementScrollItemProvider,IScrollItemProvider,6,CGridTileElementScrollItemProxy>::~BasePatternProvider<CGridTileElementScrollItemProvider,IScrollItemProvider,6,CGridTileElementScrollItemProxy>(
        DirectUI::RefcountBase *a1)
{
  *(_QWORD *)a1 = &BasePatternProvider<CGridTileElementScrollItemProvider,IScrollItemProvider,6,CGridTileElementScrollItemProxy>::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)a1 + 2) = &CGridTileElementScrollItemProvider::`vftable'{for `DirectUI::IProvider'};
  *((_QWORD *)a1 + 4) = &BasePatternProvider<CSummaryGridTileScrollItemProvider,IScrollItemProvider,6,CSummaryGridTileScrollItemProxy>::`vftable';
  DllRelease();
  DirectUI::PatternProvider<CSummaryGridTileScrollItemProvider,IScrollItemProvider,6>::~PatternProvider<CSummaryGridTileScrollItemProvider,IScrollItemProvider,6>(a1);
}
