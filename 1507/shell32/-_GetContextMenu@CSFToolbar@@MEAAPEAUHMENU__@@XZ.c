/*
 * XREFs of ?_GetContextMenu@CSFToolbar@@MEAAPEAUHMENU__@@XZ @ 0x18053F5B0
 * Callers:
 *     ?_GetContextMenu@CISFBand@@MEAAPEAUHMENU__@@XZ @ 0x180538830 (-_GetContextMenu@CISFBand@@MEAAPEAUHMENU__@@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

HMENU __fastcall CSFToolbar::_GetContextMenu(CSFToolbar *this)
{
  HMENU v2; // rax
  HMENU v3; // rbx
  int v4; // ecx
  _WORD *v5; // rax
  MENUITEMINFOW mii; // [rsp+20h] [rbp-68h] BYREF

  v2 = (HMENU)SHLoadMenuPopup(g_hinst, 500LL);
  v3 = v2;
  if ( v2 )
  {
    v4 = *((_DWORD *)this + 90) & 0x18000000;
    mii.cbSize = 80;
    mii.fMask = 1;
    mii.fState = 8;
    SetMenuItemInfoW(v2, (v4 != 0x10000000) + 1, 0, &mii);
    if ( (*((_BYTE *)this + 360) & 1) == 0 )
      SetMenuItemInfoW(v3, 4u, 0, &mii);
    if ( (*((_BYTE *)this + 360) & 0x20) == 0 || (v5 = (_WORD *)*((_QWORD *)this + 25)) == 0LL || !*v5 )
      DeleteMenu(v3, 6u, 0);
  }
  return v3;
}
