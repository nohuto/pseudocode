/*
 * XREFs of ?SetTheme@CMenuToolbarBase@@QEAAJPEBG@Z @ 0x18005EE8C
 * Callers:
 *     ?SetTheme@CMenuBand@@UEAAJPEBG@Z @ 0x18005D360 (-SetTheme@CMenuBand@@UEAAJPEBG@Z.c)
 *     ?_AddToolbar@CMenuBand@@AEAAJPEAVCMenuToolbarBase@@K@Z @ 0x18005DCA4 (-_AddToolbar@CMenuBand@@AEAAJPEAVCMenuToolbarBase@@K@Z.c)
 * Callees:
 *     ?_RefreshTheme@CMenuToolbarBase@@IEAAXXZ @ 0x18005EFEC (-_RefreshTheme@CMenuToolbarBase@@IEAAXXZ.c)
 *     ?_InitParentsTheme@CMenuToolbarBase@@IEAAXXZ @ 0x18005F440 (-_InitParentsTheme@CMenuToolbarBase@@IEAAXXZ.c)
 *     Str_SetPtrW @ 0x1800ABFB0 (Str_SetPtrW.c)
 */

__int64 __fastcall CMenuToolbarBase::SetTheme(LPWSTR *this, const unsigned __int16 *a2)
{
  HWND v3; // rcx

  g_pfn_Str_SetPtrW(this + 3, a2);
  v3 = (HWND)this[2];
  if ( v3 )
  {
    SendMessageW(v3, 0x200Bu, 0LL, (LPARAM)this[3]);
    CMenuToolbarBase::_RefreshTheme((CMenuToolbarBase *)this);
    CMenuToolbarBase::_InitParentsTheme((CMenuToolbarBase *)this);
  }
  return 0LL;
}
