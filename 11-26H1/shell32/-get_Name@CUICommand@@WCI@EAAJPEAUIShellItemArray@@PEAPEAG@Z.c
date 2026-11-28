/*
 * XREFs of ?get_Name@CUICommand@@WCI@EAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1802F3850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CUICommand::get_Name(__int64 a1, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  return CUIElement::get_Name((const struct tagWVTASKITEM **)(a1 - 40), a2, a3);
}
