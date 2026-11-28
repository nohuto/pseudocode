/*
 * XREFs of ??_ECGridTileElementInvokeProvider@@UEAAPEAXI@Z @ 0x180356E00
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$BasePatternProvider@VCGridTileElementInvokeProvider@@UIInvokeProvider@@$0A@VCGridTileElementInvokeProxy@@@@UEAA@XZ @ 0x180356B40 (--1-$BasePatternProvider@VCGridTileElementInvokeProvider@@UIInvokeProvider@@$0A@VCGridTileElemen.c)
 */

CGridTileElementInvokeProvider *__fastcall CGridTileElementInvokeProvider::`vector deleting destructor'(
        CGridTileElementInvokeProvider *this,
        char a2)
{
  BasePatternProvider<CGridTileElementInvokeProvider,IInvokeProvider,0,CGridTileElementInvokeProxy>::~BasePatternProvider<CGridTileElementInvokeProvider,IInvokeProvider,0,CGridTileElementInvokeProxy>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
