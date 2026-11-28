/*
 * XREFs of ?_GetItemData@CSendToMenu@@AEAAPEBUSENDTOITEM@@I@Z @ 0x1804DC804
 * Callers:
 *     ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1802A2680 (-InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

const struct SENDTOITEM *__fastcall CSendToMenu::_GetItemData(CSendToMenu *this, UINT a2)
{
  HMENU v4; // rcx
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-68h] BYREF

  mii.cbSize = 80;
  memset_0(&mii.fMask, 0, 0x4CuLL);
  v4 = (HMENU)*((_QWORD *)this + 10);
  mii.fMask = 32;
  if ( v4 && GetMenuItemInfoW(v4, a2, 1, &mii) )
    return (const struct SENDTOITEM *)mii.dwItemData;
  else
    return 0LL;
}
