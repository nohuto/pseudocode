/*
 * XREFs of ?GetSelectionForLocation@CBasketActionBar@@UEAAJPEAUIShellItem@@PEAPEAUIShellItemArray@@@Z @ 0x180431070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CBasketActionBar::GetSelectionForLocation(
        CBasketActionBar *this,
        struct IShellItem *a2,
        struct IShellItemArray **a3)
{
  return CBasketActionBar::_GetSelection((CBasketActionBar *)((char *)this - 528), a2, a3);
}
