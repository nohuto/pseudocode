/*
 * XREFs of ?CreateOrOpenHkcuRootKey@AdvertisingIdHelpers@@YAJPEAPEAUHKEY__@@@Z @ 0x1801F50EC
 * Callers:
 *     ?EnableAdvertisingId@AdvertisingIdHelpers@@YAJ_N@Z @ 0x1801F51C8 (-EnableAdvertisingId@AdvertisingIdHelpers@@YAJ_N@Z.c)
 * Callees:
 *     ?SetDaclForRootKey@AdvertisingIdHelpers@@YAJPEAUHKEY__@@@Z @ 0x1801F58AC (-SetDaclForRootKey@AdvertisingIdHelpers@@YAJPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall AdvertisingIdHelpers::CreateOrOpenHkcuRootKey(AdvertisingIdHelpers *this, HKEY *a2)
{
  LSTATUS v3; // eax
  HKEY v4; // rdx
  signed int v5; // ebx
  HKEY v6; // rax
  HKEY v7; // rcx
  DWORD v9; // [rsp+68h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+70h] [rbp+18h] BYREF

  hKey = 0LL;
  v9 = 2;
  v3 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\AdvertisingInfo",
         0,
         0LL,
         0,
         0xF013Fu,
         0LL,
         &hKey,
         &v9);
  v5 = v3;
  if ( v3 > 0 )
    v5 = (unsigned __int16)v3 | 0x80070000;
  if ( v5 < 0 )
    goto LABEL_10;
  if ( v9 == 1 && (v5 = AdvertisingIdHelpers::SetDaclForRootKey(hKey, v4), v5 < 0) )
    RegDeleteKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\AdvertisingInfo", 0x100u, 0);
  else
    v5 = 0;
  if ( v5 < 0 )
  {
LABEL_10:
    v7 = hKey;
  }
  else
  {
    v6 = hKey;
    v7 = 0LL;
    hKey = 0LL;
    *(_QWORD *)this = v6;
  }
  if ( v7 )
    RegCloseKey(v7);
  return (unsigned int)v5;
}
