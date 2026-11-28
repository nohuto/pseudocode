/*
 * XREFs of ??_G?$BasePatternProvider@VCGridRootItemContainerProvider@@UIItemContainerProvider@@$0BD@VCGridRootItemContainerProxy@@@@UEAAPEAXI@Z @ 0x1803020F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$BasePatternProvider@VCGridRootItemContainerProvider@@UIItemContainerProvider@@$0BD@VCGridRootItemContainerProxy@@@@UEAA@XZ @ 0x180301FB8 (--1-$BasePatternProvider@VCGridRootItemContainerProvider@@UIItemContainerProvider@@$0BD@VCGridRo.c)
 */

_QWORD *__fastcall BasePatternProvider<CGridRootItemContainerProvider,IItemContainerProvider,19,CGridRootItemContainerProxy>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  BasePatternProvider<CGridRootItemContainerProvider,IItemContainerProvider,19,CGridRootItemContainerProxy>::~BasePatternProvider<CGridRootItemContainerProvider,IItemContainerProvider,19,CGridRootItemContainerProxy>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
