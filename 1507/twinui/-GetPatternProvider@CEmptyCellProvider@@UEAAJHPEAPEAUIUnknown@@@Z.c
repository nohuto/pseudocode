/*
 * XREFs of ?GetPatternProvider@CEmptyCellProvider@@UEAAJHPEAPEAUIUnknown@@@Z @ 0x180304B00
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPatternProvider@?$BaseElementProvider@VCVirtualGridTileElementProvider@@VCVirtualGridTileElementProxy@@VElementProvider@DirectUI@@@@UEAAJHPEAPEAUIUnknown@@@Z @ 0x180305B70 (-GetPatternProvider@-$BaseElementProvider@VCVirtualGridTileElementProvider@@VCVirtualGridTileEle.c)
 */

__int64 __fastcall CEmptyCellProvider::GetPatternProvider(
        CEmptyCellProvider *this,
        unsigned int a2,
        struct IUnknown **a3)
{
  unsigned int v3; // ebx
  IUnknown *v8; // rdx

  v3 = 0;
  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  if ( (unsigned int)DirectUI::Schema::PatternFromPatternId(a2) == 2 )
  {
    v8 = (IUnknown *)((char *)this + 264);
    if ( this == (CEmptyCellProvider *)16 )
      v8 = 0LL;
    IUnknown_Set(a3, v8);
  }
  else
  {
    return (unsigned int)BaseElementProvider<CVirtualGridTileElementProvider,CVirtualGridTileElementProxy,DirectUI::ElementProvider>::GetPatternProvider(
                           this,
                           a2,
                           a3);
  }
  return v3;
}
