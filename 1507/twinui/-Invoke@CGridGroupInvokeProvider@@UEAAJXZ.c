/*
 * XREFs of ?Invoke@CGridGroupInvokeProvider@@UEAAJXZ @ 0x180303820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CGridGroupInvokeProvider::Invoke(CGridGroupInvokeProvider *this)
{
  return DirectUI::PatternProvider<CGridGroupGridProvider,IGridProvider,3>::DoInvoke((__int64)this - 32, 26);
}
