/*
 * XREFs of ?Invoke@CUICommand@@W7EAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180166BC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CUICommand::Invoke(__int64 a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  return CUICommand::Invoke((CUICommand *)(a1 - 8), a2, a3);
}
