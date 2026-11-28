/*
 * XREFs of ?ScrollIntoView@CSummaryGridTileScrollItemProvider@@UEAAJXZ @ 0x1803038D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CSummaryGridTileScrollItemProvider::ScrollIntoView(CSummaryGridTileScrollItemProvider *this)
{
  return DirectUI::PatternProvider<CGridGroupGridProvider,IGridProvider,3>::DoInvoke((__int64)this - 32, 42);
}
