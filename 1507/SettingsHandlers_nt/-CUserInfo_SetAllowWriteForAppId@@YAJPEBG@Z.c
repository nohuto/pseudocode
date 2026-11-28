/*
 * XREFs of ?CUserInfo_SetAllowWriteForAppId@@YAJPEBG@Z @ 0x1801B1B90
 * Callers:
 *     ?_ActivateApp@CUserTileAppSetting@DataModel@SystemSettings@@CAJPEBG0PEAUHWND__@@@Z @ 0x1801B47BC (-_ActivateApp@CUserTileAppSetting@DataModel@SystemSettings@@CAJPEBG0PEAUHWND__@@@Z.c)
 * Callees:
 *     SHRegSetDWORDW @ 0x1801F7B50 (SHRegSetDWORDW.c)
 */

__int64 __fastcall CUserInfo_SetAllowWriteForAppId(const unsigned __int16 *a1)
{
  LSTATUS v2; // eax
  signed int v3; // ebx
  HKEY hKey; // [rsp+68h] [rbp+10h] BYREF

  v2 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\AccountPicture\\AppIds",
         0,
         0LL,
         1u,
         0x2001Fu,
         0LL,
         &hKey,
         0LL);
  v3 = v2;
  if ( v2 > 0 )
    v3 = (unsigned __int16)v2 | 0x80070000;
  if ( v3 >= 0 )
  {
    v3 = SHRegSetDWORDW(hKey, 0LL, a1, 1LL);
    RegCloseKey(hKey);
  }
  return (unsigned int)v3;
}
