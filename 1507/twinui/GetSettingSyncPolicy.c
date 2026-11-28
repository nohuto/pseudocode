/*
 * XREFs of GetSettingSyncPolicy @ 0x1805694BC
 * Callers:
 *     IsRoamingEnabled @ 0x18056950C (IsRoamingEnabled.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 */

LSTATUS __fastcall GetSettingSyncPolicy(_DWORD *a1)
{
  LSTATUS result; // eax
  int v3; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 1;
  result = SHRegGetDWORDW(
             HKEY_CURRENT_USER,
             (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\SettingSync",
             (const WCHAR *)L"SyncPolicy",
             &v3);
  if ( result < 0 )
  {
    if ( result == -2147024894 )
      return 0;
  }
  else
  {
    *a1 = v3;
  }
  return result;
}
