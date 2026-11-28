/*
 * XREFs of ?GetTitle@CNewItemSubCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180074AD0
 * Callers:
 *     ?GetTitle@CNewItemSubCommand@@W7EAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1804ED260 (-GetTitle@CNewItemSubCommand@@W7EAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CNewItemSubCommand::GetTitle(
        CNewItemSubCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  *a3 = 0LL;
  return _AllocString<CTCoAllocPolicy>(this, a2, (char *)this + 20, a3);
}
