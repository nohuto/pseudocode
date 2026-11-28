/*
 * XREFs of ?_SetSiteOnChildren@CPickerController@@AEAAXPEAUIUnknown@@@Z @ 0x18041E94C
 * Callers:
 *     ?_ModalComplete@CPickerController@@AEAAXXZ @ 0x18041CDE8 (-_ModalComplete@CPickerController@@AEAAXXZ.c)
 *     ?v_PrepareForModal@CPickerController@@MEAAJXZ @ 0x180420950 (-v_PrepareForModal@CPickerController@@MEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CPickerController::_SetSiteOnChildren(IUnknown **this, struct IUnknown *a2)
{
  IUnknown_SetSite(this[83], a2);
  IUnknown_SetSite(this[92], a2);
  IUnknown_SetSite(this[94], a2);
}
