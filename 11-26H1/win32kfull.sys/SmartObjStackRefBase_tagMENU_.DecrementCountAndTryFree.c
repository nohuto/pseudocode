/*
 * XREFs of ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagMENU@@@@IEAAXXZ
 * Callers:
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ?SetLPITEMInfoNoRedraw@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUtagMENUITEMINFOW@@PEAU_UNICODE_STRING@@PEAH@Z
 *     ?xxxRemoveDeleteMenuHelper@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@IKH@Z
 *     _GetSubMenu
 *     _SetMenuDefaultItem
 *     MNLookUpItem
 *     NtUserCheckMenuItem
 *     NtUserCreateWindowEx
 *     NtUserDeleteMenu
 *     NtUserDestroyMenu
 *     NtUserEnableMenuItem
 *     NtUserRemoveMenu
 *     NtUserSetMenu
 *     NtUserThunkedMenuItemInfo
 *     xxxCalcClientRect
 *     xxxEnableMenuItem
 *     xxxGetMenuBarInfo
 *     xxxGetSysMenu
 *     xxxGetSysMenuPtr
 *     xxxInsertMenuItem
 *     xxxMNCanClose
 *     xxxSendMenuSelect
 *     xxxSetMenuItemInfo
 *     xxxSetSysMenu
 * Callees:
 *     <none>
 */

__int64 __fastcall SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree(__int64 *a1)
{
  __int64 result; // rax
  __int64 v2; // rbx
  void *CurrentWin32kStackRefLookAside; // rax

  result = *a1;
  if ( *a1 != gSmartObjNullRef )
  {
    --*(_DWORD *)(*a1 + 8);
    result = *a1;
    if ( !*(_DWORD *)(*a1 + 8) )
    {
      result = *a1;
      if ( *(_BYTE *)(*a1 + 12) )
      {
        v2 = *a1;
        CurrentWin32kStackRefLookAside = GetCurrentWin32kStackRefLookAside();
        return Win32FreeToPagedLookasideList((__int64)CurrentWin32kStackRefLookAside, v2);
      }
    }
  }
  return result;
}
