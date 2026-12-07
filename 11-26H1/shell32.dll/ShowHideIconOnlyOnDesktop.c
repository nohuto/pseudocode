/*
 * XREFs of ShowHideIconOnlyOnDesktop
 * Callers:
 *     SHELL32_ShowHideIconOnlyOnDesktop
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     IsEqualGUID
 */

int __fastcall ShowHideIconOnlyOnDesktop(_QWORD *a1)
{
  BOOL v1; // eax
  GUID *v2; // r9
  GUID *v3; // rcx
  int result; // eax
  int i; // ebx
  int pvData[4]; // [rsp+30h] [rbp-288h] BYREF
  WCHAR pszValue[40]; // [rsp+40h] [rbp-278h] BYREF
  WCHAR pszSubKey[264]; // [rsp+90h] [rbp-228h] BYREF

  v1 = IsEqualGUID(&CLSID_ControlPanelCategory, a1);
  v3 = &CLSID_ControlPanelRecent;
  if ( !v1 )
  {
    v3 = v2;
  }
  result = SHStringFromGUIDW((__int64)v3, (__int64)pszValue, 39LL);
  for ( i = 0; result >= 0 && i < 2; ++i )
  {
    result = StringCchPrintfW(
               pszSubKey,
               0x104uLL,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\HideDesktopIcons\\%s",
               off_1806267E0[i]);
    if ( result >= 0 )
    {
      pvData[0] = 1;
      result = SHSetValueW(HKEY_CURRENT_USER, pszSubKey, pszValue, 4u, pvData, 4u);
      if ( result > 0 )
      {
        result = (unsigned __int16)result | 0x80070000;
      }
    }
  }
  return result;
}
