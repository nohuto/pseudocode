/*
 * XREFs of ?_EnumDone@CMenuSFToolbar@@MEAAXPEAU_DPA@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddOtherItems@CMenuSFToolbar@@IEAAXXZ
 *     ?_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z
 *     ?_MergeSeparator@CMenuSFToolbar@@IEAAXPEAU_DPA@@0@Z
 *     ?_OnShowComplete@CMenuSFToolbar@@IEAAXXZ
 *     ?_RefreshToolbar@CMenuSFToolbar@@IEAAXXZ
 */

void __fastcall CMenuSFToolbar::_EnumDone(CMenuSFToolbar *this, HDPA hdpa, HDPA a3)
{
  CMenuSFToolbar::_MergeSeparator(this, hdpa, a3);
  CSFToolbar::_EnumDone(this, (int *)hdpa, a3);
  CMenuSFToolbar::_AddOtherItems(this);
  CMenuSFToolbar::_OnShowComplete(this);
  if ( (*((_DWORD *)this + 106) & 0x1000) != 0 )
  {
    CMenuSFToolbar::_RefreshToolbar((HWND *)this);
  }
}
