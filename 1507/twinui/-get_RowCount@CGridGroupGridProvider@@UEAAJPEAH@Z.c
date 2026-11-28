/*
 * XREFs of ?get_RowCount@CGridGroupGridProvider@@UEAAJPEAH@Z @ 0x180305140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CGridGroupGridProvider::get_RowCount(CGridGroupGridProvider *this, int *a2)
{
  if ( !a2 )
    return -2147024809;
  *a2 = 0;
  return DirectUI::PatternProvider<CGridGroupGridProvider,IGridProvider,3>::DoInvoke((__int64)this - 32, 21, a2);
}
