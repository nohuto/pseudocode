/*
 * XREFs of ?RemoveFromSelection@CGridTileElementSelectionItemProvider@@UEAAJXZ @ 0x1803578E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CGridTileElementSelectionItemProvider::RemoveFromSelection(CGridTileElementSelectionItemProvider *this)
{
  return DirectUI::PatternProvider<CGridGroupGridProvider,IGridProvider,3>::DoInvoke((__int64)this - 32, 47);
}
