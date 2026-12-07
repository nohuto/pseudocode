/*
 * XREFs of ?_GetItemData@CSendToMenu@@AEAAPEBUSENDTOITEM@@I@Z
 * Callers:
 *     ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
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
  {
    return (const struct SENDTOITEM *)mii.dwItemData;
  }
  else
  {
    return 0LL;
  }
}
