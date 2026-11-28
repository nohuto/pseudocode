/*
 * XREFs of GetSettingSyncPolicy @ 0x18059295C
 * Callers:
 *     IsRoamingEnabled @ 0x1805929AC (IsRoamingEnabled.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18004E170 (SHRegGetDWORDW.c)
 */

LSTATUS __fastcall GetSettingSyncPolicy(_DWORD *a1)
{
  LSTATUS result; // eax
  int v3; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 1;
  result = SHRegGetDWORDW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\SettingSync",
             L"SyncPolicy",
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
