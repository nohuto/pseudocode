/*
 * XREFs of ?get_ContainingGrid@CGridElementGridItemProvider@@UEAAJPEAPEAUIRawElementProviderSimple@@@Z @ 0x180303920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CGridElementGridItemProvider::get_ContainingGrid(
        CGridElementGridItemProvider *this,
        struct IRawElementProviderSimple **a2)
{
  if ( !a2 )
    return -2147024809;
  *a2 = 0LL;
  return DirectUI::PatternProvider<CGridGroupGridProvider,IGridProvider,3>::DoInvoke((__int64)this - 32, 25, a2);
}
