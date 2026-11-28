/*
 * XREFs of ?FindItemByCommandId@CFolderMenu@@AEAAPEBUFOLDERMENUITEMDATA@@PEAUHMENU__@@I@Z @ 0x18046DB90
 * Callers:
 *     ?FindItemByVerbName@CFolderMenu@@AEAAPEBUFOLDERMENUITEMDATA@@PEAUHMENU__@@PEBU_CMINVOKECOMMANDINFO@@@Z @ 0x18046DC1C (-FindItemByVerbName@CFolderMenu@@AEAAPEBUFOLDERMENUITEMDATA@@PEAUHMENU__@@PEBU_CMINVOKECOMMANDIN.c)
 *     ?GetCommandString@CFolderMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x18046DCE0 (-GetCommandString@CFolderMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?InvokeCommand@CFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18046DF20 (-InvokeCommand@CFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

const struct FOLDERMENUITEMDATA *__fastcall CFolderMenu::FindItemByCommandId(CFolderMenu *this, HMENU a2, UINT a3)
{
  BOOL MenuItemInfoW; // eax
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-68h] BYREF

  memset_0(&mii, 0, sizeof(mii));
  mii.cbSize = 80;
  mii.fMask = 32;
  MenuItemInfoW = GetMenuItemInfoW(a2, a3, 0, &mii);
  return (const struct FOLDERMENUITEMDATA *)(mii.dwItemData & -(__int64)MenuItemInfoW);
}
