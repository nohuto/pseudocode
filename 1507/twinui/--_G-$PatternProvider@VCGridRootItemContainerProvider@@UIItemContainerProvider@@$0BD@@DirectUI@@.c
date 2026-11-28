/*
 * XREFs of ??_G?$PatternProvider@VCGridRootItemContainerProvider@@UIItemContainerProvider@@$0BD@@DirectUI@@UEAAPEAXI@Z @ 0x180302130
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$PatternProvider@VCGridRootItemContainerProvider@@UIItemContainerProvider@@$0BD@@DirectUI@@UEAA@XZ @ 0x180302040 (--1-$PatternProvider@VCGridRootItemContainerProvider@@UIItemContainerProvider@@$0BD@@DirectUI@@U.c)
 */

DirectUI::RefcountBase *__fastcall DirectUI::PatternProvider<CGridRootItemContainerProvider,IItemContainerProvider,19>::`scalar deleting destructor'(
        DirectUI::RefcountBase *a1,
        char a2)
{
  DirectUI::PatternProvider<CGridRootItemContainerProvider,IItemContainerProvider,19>::~PatternProvider<CGridRootItemContainerProvider,IItemContainerProvider,19>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
