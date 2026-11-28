/*
 * XREFs of ?get_SelectionContainer@CGridTileElementSelectionItemProvider@@UEAAJPEAPEAUIRawElementProviderSimple@@@Z @ 0x180357D10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CGridTileElementSelectionItemProvider::get_SelectionContainer(
        CGridTileElementSelectionItemProvider *this,
        struct IRawElementProviderSimple **a2)
{
  if ( !a2 )
    return -2147024809;
  *a2 = 0LL;
  return DirectUI::PatternProvider<CGridGroupGridProvider,IGridProvider,3>::DoInvoke((__int64)this - 32, 45, a2);
}
