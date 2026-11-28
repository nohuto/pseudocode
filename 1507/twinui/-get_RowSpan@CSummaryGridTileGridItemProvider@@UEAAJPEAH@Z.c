/*
 * XREFs of ?get_RowSpan@CSummaryGridTileGridItemProvider@@UEAAJPEAH@Z @ 0x180303950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CSummaryGridTileGridItemProvider::get_RowSpan(CSummaryGridTileGridItemProvider *this, int *a2)
{
  if ( !a2 )
    return -2147024809;
  *a2 = 0;
  return DirectUI::PatternProvider<CGridGroupGridProvider,IGridProvider,3>::DoInvoke((__int64)this - 32, 66, a2);
}
