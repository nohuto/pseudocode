/*
 * XREFs of ??_ECSummaryGridTileProvider@@UEAAPEAXI@Z @ 0x1802DD180
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$BaseElementProvider@VCSummaryGridTileProvider@@VCSummaryGridTileProxy@@VElementProvider@DirectUI@@@@UEAA@XZ @ 0x1802DD0C4 (--1-$BaseElementProvider@VCSummaryGridTileProvider@@VCSummaryGridTileProxy@@VElementProvider@Dir.c)
 */

CSummaryGridTileProvider *__fastcall CSummaryGridTileProvider::`vector deleting destructor'(
        CSummaryGridTileProvider *this,
        char a2)
{
  BaseElementProvider<CSummaryGridTileProvider,CSummaryGridTileProxy,DirectUI::ElementProvider>::~BaseElementProvider<CSummaryGridTileProvider,CSummaryGridTileProxy,DirectUI::ElementProvider>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
