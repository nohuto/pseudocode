/*
 * XREFs of ?SetTheme@CMenuToolbarBase@@QEAAJPEBG@Z @ 0x1800BC894
 * Callers:
 *     ?_AddToolbar@CMenuBand@@AEAAJPEAVCMenuToolbarBase@@K@Z @ 0x1801D5140 (-_AddToolbar@CMenuBand@@AEAAJPEAVCMenuToolbarBase@@K@Z.c)
 *     ?SetTheme@CMenuBand@@UEAAJPEBG@Z @ 0x1801D8910 (-SetTheme@CMenuBand@@UEAAJPEBG@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800844C0 (Str_SetPtrW.c)
 *     ?_RefreshTheme@CMenuToolbarBase@@IEAAXXZ @ 0x1800BC8F0 (-_RefreshTheme@CMenuToolbarBase@@IEAAXXZ.c)
 *     ?_InitParentsTheme@CMenuToolbarBase@@IEAAXXZ @ 0x1800BE510 (-_InitParentsTheme@CMenuToolbarBase@@IEAAXXZ.c)
 */

__int64 __fastcall CMenuToolbarBase::SetTheme(LPWSTR *this, const unsigned __int16 *a2)
{
  HWND v3; // rcx

  Str_SetPtrW(this + 3, a2);
  v3 = (HWND)this[2];
  if ( v3 )
  {
    SendMessageW(v3, 0x200Bu, 0LL, (LPARAM)this[3]);
    CMenuToolbarBase::_RefreshTheme((CMenuToolbarBase *)this);
    CMenuToolbarBase::_InitParentsTheme((CMenuToolbarBase *)this);
  }
  return 0LL;
}
