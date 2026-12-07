/*
 * XREFs of ?GetIcon@CUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?get_Icon@CUIElement@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 */

__int64 __fastcall CUICommand::GetIcon(
        const struct tagWVTASKITEM **this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  return CUIElement::get_Icon(this - 6, a2, a3);
}
