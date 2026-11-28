/*
 * XREFs of ?get_DropEffect@CGridTileElementDragProvider@@UEAAJPEAPEAG@Z @ 0x1803050C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CGridTileElementDragProvider::get_DropEffect(CGridTileElementDragProvider *this, unsigned __int16 **a2)
{
  if ( !a2 )
    return -2147024809;
  *a2 = 0LL;
  return DirectUI::PatternProvider<CGridGroupGridProvider,IGridProvider,3>::DoInvoke((__int64)this - 32, 14, a2);
}
