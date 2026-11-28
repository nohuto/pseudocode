/*
 * XREFs of ?_IsPidlVisible@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x180538B38
 * Callers:
 *     ?Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180536A30 (-Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHIsButtonObscured @ 0x1804E9FF0 (SHIsButtonObscured.c)
 *     ?_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z @ 0x18053F288 (-_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z.c)
 */

__int64 __fastcall CISFBand::_IsPidlVisible(HWND *this, const struct _ITEMID_CHILD *a2)
{
  int ButtonFromPidl; // edx
  int v5; // [rsp+30h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-20h] BYREF

  ButtonFromPidl = CSFToolbar::_GetButtonFromPidl((CSFToolbar *)(this + 13), a2, 0LL, &v5, 0LL);
  if ( ButtonFromPidl >= 0 )
  {
    GetClientRect(this[42], &Rect);
    return SHIsButtonObscured(this[42], &Rect, v5) != 0;
  }
  return (unsigned int)ButtonFromPidl;
}
