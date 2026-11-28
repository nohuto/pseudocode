/*
 * XREFs of ?Select@CGridTileElementSelectionItemProvider@@UEAAJXZ @ 0x180357900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CGridTileElementSelectionItemProvider::Select(CGridTileElementSelectionItemProvider *this)
{
  return DirectUI::PatternProvider<CGridGroupGridProvider,IGridProvider,3>::DoInvoke((__int64)this - 32, 43);
}
