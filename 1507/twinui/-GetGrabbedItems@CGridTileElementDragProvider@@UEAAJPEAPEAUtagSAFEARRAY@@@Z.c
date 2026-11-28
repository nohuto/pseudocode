/*
 * XREFs of ?GetGrabbedItems@CGridTileElementDragProvider@@UEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x180357670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CGridTileElementDragProvider::GetGrabbedItems(
        CGridTileElementDragProvider *this,
        struct tagSAFEARRAY **a2)
{
  if ( !a2 )
    return -2147024809;
  *a2 = 0LL;
  return DirectUI::PatternProvider<CGridGroupGridProvider,IGridProvider,3>::DoInvoke((__int64)this - 32, 16, a2);
}
