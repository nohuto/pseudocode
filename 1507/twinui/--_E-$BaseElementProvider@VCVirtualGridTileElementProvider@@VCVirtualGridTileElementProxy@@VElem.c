/*
 * XREFs of ??_E?$BaseElementProvider@VCVirtualGridTileElementProvider@@VCVirtualGridTileElementProxy@@VElementProvider@DirectUI@@@@UEAAPEAXI@Z @ 0x180305760
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$BaseElementProvider@VCVirtualGridTileElementProvider@@VCVirtualGridTileElementProxy@@VElementProvider@DirectUI@@@@UEAA@XZ @ 0x18030566C (--1-$BaseElementProvider@VCVirtualGridTileElementProvider@@VCVirtualGridTileElementProxy@@VEleme.c)
 */

DirectUI::ElementProvider *__fastcall BaseElementProvider<CVirtualGridTileElementProvider,CVirtualGridTileElementProxy,DirectUI::ElementProvider>::`vector deleting destructor'(
        DirectUI::ElementProvider *a1,
        char a2)
{
  BaseElementProvider<CVirtualGridTileElementProvider,CVirtualGridTileElementProxy,DirectUI::ElementProvider>::~BaseElementProvider<CVirtualGridTileElementProvider,CVirtualGridTileElementProxy,DirectUI::ElementProvider>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
