/*
 * XREFs of ?GetTitle@CNewItemSubCommand@@W7EAAJPEAUIShellItemArray@@PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTitle@CNewItemSubCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 */

__int64 __fastcall CNewItemSubCommand::GetTitle(__int64 a1, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  return CNewItemSubCommand::GetTitle((const WCHAR *)(a1 - 8), a2, a3);
}
