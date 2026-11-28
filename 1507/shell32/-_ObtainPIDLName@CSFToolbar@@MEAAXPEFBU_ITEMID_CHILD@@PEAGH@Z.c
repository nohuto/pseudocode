/*
 * XREFs of ?_ObtainPIDLName@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x18053FA00
 * Callers:
 *     <none>
 * Callees:
 *     DisplayNameOfW @ 0x1800456D0 (DisplayNameOfW.c)
 */

void __fastcall CSFToolbar::_ObtainPIDLName(
        CControlPanelCategoryFolder **this,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 *a3,
        UINT a4)
{
  DisplayNameOfW(this[26], a2, 0, a3, a4);
}
