/*
 * XREFs of ??1?$BasePatternProvider@VCGridRootItemContainerProvider@@UIItemContainerProvider@@$0BD@VCGridRootItemContainerProxy@@@@UEAA@XZ @ 0x180301FB8
 * Callers:
 *     ??_G?$BasePatternProvider@VCGridRootItemContainerProvider@@UIItemContainerProvider@@$0BD@VCGridRootItemContainerProxy@@@@UEAAPEAXI@Z @ 0x1803020F0 (--_G-$BasePatternProvider@VCGridRootItemContainerProvider@@UIItemContainerProvider@@$0BD@VCGridR.c)
 * Callees:
 *     DllRelease @ 0x180128F60 (DllRelease.c)
 */

__int64 __fastcall BasePatternProvider<CGridRootItemContainerProvider,IItemContainerProvider,19,CGridRootItemContainerProxy>::~BasePatternProvider<CGridRootItemContainerProvider,IItemContainerProvider,19,CGridRootItemContainerProxy>(
        _QWORD *a1)
{
  *a1 = &CGridRootItemContainerProvider::`vftable'{for `DirectUI::RefcountBase'};
  a1[2] = &BasePatternProvider<CGridRootItemContainerProvider,IItemContainerProvider,19,CGridRootItemContainerProxy>::`vftable'{for `DirectUI::IProvider'};
  a1[4] = &BasePatternProvider<CGridRootItemContainerProvider,IItemContainerProvider,19,CGridRootItemContainerProxy>::`vftable';
  DllRelease();
  return DirectUI::PatternProvider<CGridRootItemContainerProvider,IItemContainerProvider,19>::~PatternProvider<CGridRootItemContainerProvider,IItemContainerProvider,19>(a1);
}
