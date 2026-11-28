/*
 * XREFs of ?get_IsSelected@CGridTileElementSelectionItemProvider@@UEAAJPEAH@Z @ 0x180357CE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CGridTileElementSelectionItemProvider::get_IsSelected(
        CGridTileElementSelectionItemProvider *this,
        int *a2)
{
  if ( !a2 )
    return -2147024809;
  *a2 = 0;
  return DirectUI::PatternProvider<CGridGroupGridProvider,IGridProvider,3>::DoInvoke((__int64)this - 32, 44, a2);
}
