/*
 * XREFs of ??_ECSummaryGridTileScrollItemProvider@@UEAAPEAXI@Z @ 0x1803030F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$BasePatternProvider@VCSummaryGridTileScrollItemProvider@@UIScrollItemProvider@@$05VCSummaryGridTileScrollItemProxy@@@@UEAA@XZ @ 0x180302E2C (--1-$BasePatternProvider@VCSummaryGridTileScrollItemProvider@@UIScrollItemProvider@@$05VCSummary.c)
 */

CSummaryGridTileScrollItemProvider *__fastcall CSummaryGridTileScrollItemProvider::`vector deleting destructor'(
        CSummaryGridTileScrollItemProvider *this,
        char a2)
{
  BasePatternProvider<CSummaryGridTileScrollItemProvider,IScrollItemProvider,6,CSummaryGridTileScrollItemProxy>::~BasePatternProvider<CSummaryGridTileScrollItemProvider,IScrollItemProvider,6,CSummaryGridTileScrollItemProxy>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
