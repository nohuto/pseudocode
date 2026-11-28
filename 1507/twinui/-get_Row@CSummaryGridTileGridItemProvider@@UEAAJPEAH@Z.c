/*
 * XREFs of ?get_Row@CSummaryGridTileGridItemProvider@@UEAAJPEAH@Z @ 0x180580650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CSummaryGridTileGridItemProvider::get_Row(CSummaryGridTileGridItemProvider *this, int *a2)
{
  if ( !a2 )
    return -2147024809;
  *a2 = 0;
  return DirectUI::PatternProvider<CGridGroupGridProvider,IGridProvider,3>::DoInvoke((__int64)this - 32, 23, a2);
}
