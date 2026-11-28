/*
 * XREFs of ?_GetItemData@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAUHMENU__@@HI@Z @ 0x1801649DC
 * Callers:
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x18002F450 (-_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFIL.c)
 *     ?GetCommandString@CNewMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1800837C0 (-GetCommandString@CNewMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

struct NEWOBJECTINFO *__fastcall CNewMenu::_GetItemData(CNewMenu *this, HMENU a2, __int64 a3, UINT a4)
{
  BOOL MenuItemInfoW; // eax
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-68h] BYREF

  memset_0(&mii, 0, sizeof(mii));
  mii.cbSize = 80;
  mii.fMask = 33;
  MenuItemInfoW = GetMenuItemInfoW(a2, a4, 0, &mii);
  return (struct NEWOBJECTINFO *)(mii.dwItemData & -(__int64)MenuItemInfoW);
}
