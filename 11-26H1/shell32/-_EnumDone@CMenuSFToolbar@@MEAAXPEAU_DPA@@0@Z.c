/*
 * XREFs of ?_EnumDone@CMenuSFToolbar@@MEAAXPEAU_DPA@@0@Z @ 0x18056B430
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddOtherItems@CMenuSFToolbar@@IEAAXXZ @ 0x18056AF54 (-_AddOtherItems@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_MergeSeparator@CMenuSFToolbar@@IEAAXPEAU_DPA@@0@Z @ 0x18056C274 (-_MergeSeparator@CMenuSFToolbar@@IEAAXPEAU_DPA@@0@Z.c)
 *     ?_OnShowComplete@CMenuSFToolbar@@IEAAXXZ @ 0x18056CD14 (-_OnShowComplete@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_RefreshToolbar@CMenuSFToolbar@@IEAAXXZ @ 0x18056D340 (-_RefreshToolbar@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z @ 0x1805732F0 (-_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z.c)
 */

void __fastcall CMenuSFToolbar::_EnumDone(CMenuSFToolbar *this, HDPA hdpa, HDPA a3)
{
  CMenuSFToolbar::_MergeSeparator(this, hdpa, a3);
  CSFToolbar::_EnumDone(this, hdpa, a3);
  CMenuSFToolbar::_AddOtherItems(this);
  CMenuSFToolbar::_OnShowComplete(this);
  if ( (*((_DWORD *)this + 106) & 0x1000) != 0 )
    CMenuSFToolbar::_RefreshToolbar(this);
}
