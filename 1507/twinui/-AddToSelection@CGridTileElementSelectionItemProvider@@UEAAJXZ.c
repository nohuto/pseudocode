/*
 * XREFs of ?AddToSelection@CGridTileElementSelectionItemProvider@@UEAAJXZ @ 0x180356E80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CGridTileElementSelectionItemProvider::AddToSelection(CGridTileElementSelectionItemProvider *this)
{
  return DirectUI::PatternProvider<CGridGroupGridProvider,IGridProvider,3>::DoInvoke((__int64)this - 32, 46);
}
