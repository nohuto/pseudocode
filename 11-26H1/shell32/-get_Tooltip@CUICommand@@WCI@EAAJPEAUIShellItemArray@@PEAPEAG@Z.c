/*
 * XREFs of ?get_Tooltip@CUICommand@@WCI@EAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1802F3890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CUICommand::get_Tooltip(__int64 a1, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  return CUICommand::get_Tooltip((const struct tagWVTASKITEM **)(a1 - 40), a2, a3);
}
