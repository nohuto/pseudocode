/*
 * XREFs of ??_G?$BaseElementProvider@VCGridTileElementProvider@@VCGridTileElementProxy@@VElementProvider@DirectUI@@@@UEAAPEAXI@Z @ 0x180345A40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$BaseElementProvider@VCGridTileElementProvider@@VCGridTileElementProxy@@VElementProvider@DirectUI@@@@UEAA@XZ @ 0x180345670 (--1-$BaseElementProvider@VCGridTileElementProvider@@VCGridTileElementProxy@@VElementProvider@Dir.c)
 */

DirectUI::ElementProvider *__fastcall BaseElementProvider<CGridTileElementProvider,CGridTileElementProxy,DirectUI::ElementProvider>::`scalar deleting destructor'(
        DirectUI::ElementProvider *a1,
        char a2)
{
  BaseElementProvider<CGridTileElementProvider,CGridTileElementProxy,DirectUI::ElementProvider>::~BaseElementProvider<CGridTileElementProvider,CGridTileElementProxy,DirectUI::ElementProvider>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
