/*
 * XREFs of ??1?$BasePatternProvider@VCGridGroupScrollItemProvider@@UIScrollItemProvider@@$05VCGridGroupScrollItemProxy@@@@UEAA@XZ @ 0x180304168
 * Callers:
 *     ??_G?$BasePatternProvider@VCGridGroupScrollItemProvider@@UIScrollItemProvider@@$05VCGridGroupScrollItemProxy@@@@UEAAPEAXI@Z @ 0x180304300 (--_G-$BasePatternProvider@VCGridGroupScrollItemProvider@@UIScrollItemProvider@@$05VCGridGroupScr.c)
 * Callees:
 *     DllRelease @ 0x180128F60 (DllRelease.c)
 */

void __fastcall BasePatternProvider<CGridGroupScrollItemProvider,IScrollItemProvider,6,CGridGroupScrollItemProxy>::~BasePatternProvider<CGridGroupScrollItemProvider,IScrollItemProvider,6,CGridGroupScrollItemProxy>(
        DirectUI::RefcountBase *a1)
{
  *(_QWORD *)a1 = &BasePatternProvider<CGridGroupScrollItemProvider,IScrollItemProvider,6,CGridGroupScrollItemProxy>::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)a1 + 2) = &CGridGroupScrollItemProvider::`vftable'{for `DirectUI::IProvider'};
  *((_QWORD *)a1 + 4) = &BasePatternProvider<CSummaryGridTileScrollItemProvider,IScrollItemProvider,6,CSummaryGridTileScrollItemProxy>::`vftable';
  DllRelease();
  DirectUI::PatternProvider<CSummaryGridTileScrollItemProvider,IScrollItemProvider,6>::~PatternProvider<CSummaryGridTileScrollItemProvider,IScrollItemProvider,6>(a1);
}
