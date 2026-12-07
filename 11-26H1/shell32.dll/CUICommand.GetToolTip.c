/*
 * XREFs of ?GetToolTip@CUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?get_Tooltip@CUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 */

__int64 __fastcall CUICommand::GetToolTip(
        const struct tagWVTASKITEM **this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  return CUICommand::get_Tooltip(this - 6, a2, a3);
}
