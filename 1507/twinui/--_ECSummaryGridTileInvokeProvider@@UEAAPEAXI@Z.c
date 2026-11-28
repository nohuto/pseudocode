/*
 * XREFs of ??_ECSummaryGridTileInvokeProvider@@UEAAPEAXI@Z @ 0x1803030B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$BasePatternProvider@VCSummaryGridTileInvokeProvider@@UIInvokeProvider@@$0A@VCSummaryGridTileInvokeProxy@@@@UEAA@XZ @ 0x180302DE8 (--1-$BasePatternProvider@VCSummaryGridTileInvokeProvider@@UIInvokeProvider@@$0A@VCSummaryGridTil.c)
 */

CSummaryGridTileInvokeProvider *__fastcall CSummaryGridTileInvokeProvider::`vector deleting destructor'(
        CSummaryGridTileInvokeProvider *this,
        char a2)
{
  BasePatternProvider<CSummaryGridTileInvokeProvider,IInvokeProvider,0,CSummaryGridTileInvokeProxy>::~BasePatternProvider<CSummaryGridTileInvokeProvider,IInvokeProvider,0,CSummaryGridTileInvokeProxy>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
