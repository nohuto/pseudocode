/*
 * XREFs of ?CPL_GetLegacyMappingFromRegkey@@YAHPEBGPEAGIPEAW4_MAPPEDCPLTYPE@@@Z @ 0x18021E788
 * Callers:
 *     ?CPL_CheckLegacyMappingInRegistry@@YAHPEBG0PEAGIPEAW4_MAPPEDCPLTYPE@@@Z @ 0x18021E440 (-CPL_CheckLegacyMappingInRegistry@@YAHPEBG0PEAGIPEAW4_MAPPEDCPLTYPE@@@Z.c)
 * Callees:
 *     SHRegGetStringExW @ 0x1800B28F0 (SHRegGetStringExW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CPL_GetLegacyMappingFromRegkey(
        LPCWSTR lpSubKey,
        unsigned __int16 *a2,
        __int64 a3,
        enum _MAPPEDCPLTYPE *a4)
{
  unsigned int v6; // ebx
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF

  v6 = 0;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 1u, &hKey) )
  {
    if ( SHRegGetStringExW(hKey, 0LL, L"AppletCanonicalName", 0x10000006u, a2, 0x104u) || !*a2 )
    {
      if ( !SHRegGetStringExW(hKey, 0LL, L"ShellExecute", 0x10000006u, a2, 0x104u) && *a2 )
      {
        v6 = 1;
        *(_DWORD *)a4 = 2;
      }
    }
    else
    {
      v6 = 1;
      *(_DWORD *)a4 = 1;
    }
    RegCloseKey(hKey);
  }
  return v6;
}
