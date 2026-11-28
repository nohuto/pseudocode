/*
 * XREFs of ?_GetContextMenu@CSFToolbar@@MEAAPEAUHMENU__@@XZ @ 0x180573C40
 * Callers:
 *     ?_GetContextMenu@CISFBand@@MEAAPEAUHMENU__@@XZ @ 0x18055B060 (-_GetContextMenu@CISFBand@@MEAAPEAUHMENU__@@XZ.c)
 * Callees:
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800806E4 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

HMENU __fastcall CSFToolbar::_GetContextMenu(CSFToolbar *this)
{
  HMENU v2; // rbx
  int v3; // eax
  const struct _ITEMIDLIST_RELATIVE *v4; // rcx
  MENUITEMINFOW mii; // [rsp+20h] [rbp-68h] BYREF

  v2 = (HMENU)SHLoadMenuPopup(g_hinst, 500LL);
  if ( v2 )
  {
    memset_0(&mii, 0, sizeof(mii));
    v3 = *((_DWORD *)this + 92);
    mii.cbSize = 80;
    mii.fMask = 1;
    mii.fState = 8;
    SetMenuItemInfoW(v2, ((v3 & 0x18000000) != 0x10000000) + 1, 0, &mii);
    if ( (*((_BYTE *)this + 368) & 1) == 0 )
      SetMenuItemInfoW(v2, 4u, 0, &mii);
    if ( (*((_BYTE *)this + 368) & 0x20) == 0
      || (v4 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 26)) == 0LL
      || (unsigned int)ILIsEmpty(v4) )
    {
      DeleteMenu(v2, 6u, 0);
    }
  }
  return v2;
}
