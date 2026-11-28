/*
 * XREFs of ??_ECGridTileElementScrollItemProvider@@UEAAPEAXI@Z @ 0x180356D00
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$BasePatternProvider@VCGridTileElementScrollItemProvider@@UIScrollItemProvider@@$05VCGridTileElementScrollItemProxy@@@@UEAA@XZ @ 0x180356B84 (--1-$BasePatternProvider@VCGridTileElementScrollItemProvider@@UIScrollItemProvider@@$05VCGridTil.c)
 */

CGridTileElementScrollItemProvider *__fastcall CGridTileElementScrollItemProvider::`vector deleting destructor'(
        CGridTileElementScrollItemProvider *this,
        char a2)
{
  BasePatternProvider<CGridTileElementScrollItemProvider,IScrollItemProvider,6,CGridTileElementScrollItemProxy>::~BasePatternProvider<CGridTileElementScrollItemProvider,IScrollItemProvider,6,CGridTileElementScrollItemProxy>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
