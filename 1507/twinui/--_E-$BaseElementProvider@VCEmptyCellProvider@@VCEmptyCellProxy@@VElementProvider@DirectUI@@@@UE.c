/*
 * XREFs of ??_E?$BaseElementProvider@VCEmptyCellProvider@@VCEmptyCellProxy@@VElementProvider@DirectUI@@@@UEAAPEAXI@Z @ 0x1803041B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$BaseElementProvider@VCEmptyCellProvider@@VCEmptyCellProxy@@VElementProvider@DirectUI@@@@UEAA@XZ @ 0x18030404C (--1-$BaseElementProvider@VCEmptyCellProvider@@VCEmptyCellProxy@@VElementProvider@DirectUI@@@@UEA.c)
 */

DirectUI::ElementProvider *__fastcall BaseElementProvider<CEmptyCellProvider,CEmptyCellProxy,DirectUI::ElementProvider>::`vector deleting destructor'(
        DirectUI::ElementProvider *a1,
        char a2)
{
  BaseElementProvider<CEmptyCellProvider,CEmptyCellProxy,DirectUI::ElementProvider>::~BaseElementProvider<CEmptyCellProvider,CEmptyCellProxy,DirectUI::ElementProvider>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
