/*
 * XREFs of ??_G?$BaseElementProvider@VCGridGroupProvider@@VCGridGroupProxy@@VElementProvider@DirectUI@@@@UEAAPEAXI@Z @ 0x1802E5E80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$BaseElementProvider@VCGridGroupProvider@@VCGridGroupProxy@@VElementProvider@DirectUI@@@@UEAA@XZ @ 0x1802E585C (--1-$BaseElementProvider@VCGridGroupProvider@@VCGridGroupProxy@@VElementProvider@DirectUI@@@@UEA.c)
 */

DirectUI::ElementProvider *__fastcall BaseElementProvider<CGridGroupProvider,CGridGroupProxy,DirectUI::ElementProvider>::`scalar deleting destructor'(
        DirectUI::ElementProvider *a1,
        char a2)
{
  BaseElementProvider<CGridGroupProvider,CGridGroupProxy,DirectUI::ElementProvider>::~BaseElementProvider<CGridGroupProvider,CGridGroupProxy,DirectUI::ElementProvider>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
