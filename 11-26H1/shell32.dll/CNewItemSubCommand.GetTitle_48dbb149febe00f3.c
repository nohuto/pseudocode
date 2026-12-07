/*
 * XREFs of ?GetTitle@CNewItemSubCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 * Callers:
 *     ?GetTitle@CNewItemSubCommand@@W7EAAJPEAUIShellItemArray@@PEAPEAG@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 */

__int64 __fastcall CNewItemSubCommand::GetTitle(const WCHAR *this, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  *a3 = 0LL;
  return _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, this + 10, a3);
}
