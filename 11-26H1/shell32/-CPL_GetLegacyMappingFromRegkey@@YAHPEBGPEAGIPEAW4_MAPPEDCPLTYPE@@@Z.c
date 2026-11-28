/*
 * XREFs of ?CPL_GetLegacyMappingFromRegkey@@YAHPEBGPEAGIPEAW4_MAPPEDCPLTYPE@@@Z @ 0x1802ECCC0
 * Callers:
 *     ?CPL_CheckLegacyMappingInRegistry@@YAHPEBG0PEAGIPEAW4_MAPPEDCPLTYPE@@@Z @ 0x1802EC96C (-CPL_CheckLegacyMappingInRegistry@@YAHPEBG0PEAGIPEAW4_MAPPEDCPLTYPE@@@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1801185D0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CPL_GetLegacyMappingFromRegkey(
        LPCWSTR lpSubKey,
        unsigned __int16 *a2,
        __int64 a3,
        enum _MAPPEDCPLTYPE *a4)
{
  unsigned int v6; // ebx
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF

  hKey = 0LL;
  v6 = 0;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 1u, &hKey) )
  {
    if ( (unsigned int)SHRegGetStringEx(hKey, 0LL, L"AppletCanonicalName", 0x10000006u, a2, 0x104u) || !*a2 )
    {
      if ( !(unsigned int)SHRegGetStringEx(hKey, 0LL, L"ShellExecute", 0x10000006u, a2, 0x104u) && *a2 )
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
