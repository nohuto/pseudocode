/*
 * XREFs of ?GetUIStatusAndMemberCountFromRegCache@@YAJPEAW4HGUI_STATUS_FLAGS@@PEAPEAG1PEAH@Z @ 0x18054A3D0
 * Callers:
 *     ?GetEmptyViewText@CPickerController@@UEAAJPEAPEAG@Z @ 0x180414D40 (-GetEmptyViewText@CPickerController@@UEAAJPEAPEAG@Z.c)
 *     ?IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z @ 0x18054A4BC (-IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 */

__int64 __fastcall GetUIStatusAndMemberCountFromRegCache(
        enum HGUI_STATUS_FLAGS *a1,
        unsigned __int16 **a2,
        unsigned __int16 **a3,
        int *a4)
{
  LSTATUS v6; // eax
  bool v7; // sf
  LSTATUS v8; // eax
  int DWORDW; // ebx
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  hKey = (HKEY)a3;
  *(_DWORD *)a1 = 0;
  *a4 = 1;
  v6 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\TestHooks\\UIStatusCacheDebugOverride",
         0,
         0x20019u,
         &hKey);
  v7 = v6 < 0;
  if ( v6 > 0 )
    v7 = 1;
  if ( !v7 )
    goto LABEL_7;
  v8 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\UIStatusCache",
         0,
         0x20019u,
         &hKey);
  DWORDW = v8;
  if ( v8 > 0 )
    DWORDW = (unsigned __int16)v8 | 0x80070000;
  if ( DWORDW >= 0 )
  {
LABEL_7:
    DWORDW = SHRegGetDWORDW(hKey, 0LL, (const WCHAR *)L"UIStatus", a1);
    if ( DWORDW >= 0 )
      DWORDW = SHRegGetDWORDW(hKey, 0LL, (const WCHAR *)L"OnlyMember", a4);
    RegCloseKey(hKey);
  }
  return (unsigned int)DWORDW;
}
