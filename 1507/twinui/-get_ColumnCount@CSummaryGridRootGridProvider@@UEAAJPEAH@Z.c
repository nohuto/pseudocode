/*
 * XREFs of ?get_ColumnCount@CSummaryGridRootGridProvider@@UEAAJPEAH@Z @ 0x180305060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CSummaryGridRootGridProvider::get_ColumnCount(CSummaryGridRootGridProvider *this, int *a2)
{
  if ( !a2 )
    return -2147024809;
  *a2 = 0;
  return DirectUI::PatternProvider<CGridGroupGridProvider,IGridProvider,3>::DoInvoke((__int64)this - 32, 22, a2);
}
