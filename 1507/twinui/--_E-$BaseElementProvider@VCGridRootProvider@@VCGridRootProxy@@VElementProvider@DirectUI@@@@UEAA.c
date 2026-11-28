/*
 * XREFs of ??_E?$BaseElementProvider@VCGridRootProvider@@VCGridRootProxy@@VElementProvider@DirectUI@@@@UEAAPEAXI@Z @ 0x1802DC2F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$BaseElementProvider@VCGridRootProvider@@VCGridRootProxy@@VElementProvider@DirectUI@@@@UEAA@XZ @ 0x1802DC24C (--1-$BaseElementProvider@VCGridRootProvider@@VCGridRootProxy@@VElementProvider@DirectUI@@@@UEAA@.c)
 */

DirectUI::ElementProvider *__fastcall BaseElementProvider<CGridRootProvider,CGridRootProxy,DirectUI::ElementProvider>::`vector deleting destructor'(
        DirectUI::ElementProvider *a1,
        char a2)
{
  BaseElementProvider<CGridRootProvider,CGridRootProxy,DirectUI::ElementProvider>::~BaseElementProvider<CGridRootProvider,CGridRootProxy,DirectUI::ElementProvider>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
