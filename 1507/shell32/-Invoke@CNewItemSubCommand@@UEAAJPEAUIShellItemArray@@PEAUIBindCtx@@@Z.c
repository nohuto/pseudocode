/*
 * XREFs of ?Invoke@CNewItemSubCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18049F820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNewItemSubCommand::Invoke(IUnknown **this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  return SHInvokeCommandOnSelection(*(this - 1));
}
