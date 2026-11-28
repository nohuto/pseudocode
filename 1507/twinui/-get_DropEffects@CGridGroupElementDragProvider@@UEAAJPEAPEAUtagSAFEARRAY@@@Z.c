/*
 * XREFs of ?get_DropEffects@CGridGroupElementDragProvider@@UEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x180357CB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CGridGroupElementDragProvider::get_DropEffects(
        CGridGroupElementDragProvider *this,
        struct tagSAFEARRAY **a2)
{
  if ( !a2 )
    return -2147024809;
  *a2 = 0LL;
  return DirectUI::PatternProvider<CGridGroupGridProvider,IGridProvider,3>::DoInvoke((__int64)this - 32, 15, a2);
}
