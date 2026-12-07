/*
 * XREFs of ?CPL_IsLegacyCanonicalNameListedUnderKey@@YA_NPEBG0@Z
 * Callers:
 *     ?CPL_DoesPolicyAllow@@YA_NPEBG00@Z
 *     SHELL32_CPL_IsLegacyCanonicalNameListedUnderKey
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z
 *     __security_check_cookie
 */

bool __fastcall CPL_IsLegacyCanonicalNameListedUnderKey(LPCWCH lpString2, const unsigned __int16 *a2)
{
  bool v2; // bl
  int v4; // edi
  DWORD v6; // edi
  HKEY phkResult; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  DWORD cchName[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Name[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR String1[264]; // [rsp+270h] [rbp+170h] BYREF

  v2 = 0;
  v4 = 0;
  while ( !v2 )
  {
    if ( CompareStringOrdinal(lpString2, -1, off_1806217A0[3 * v4 + 1], -1, 1) == 2 )
    {
      v2 = (unsigned int)IsNameListedUnderKey((__int64)off_1806217A0[3 * v4], (__int64)a2) != 0;
    }
    if ( (unsigned int)++v4 >= 0x1F )
    {
      if ( !v2 )
      {
        phkResult = 0LL;
        if ( !RegOpenKeyExW(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Legacy CPL Map",
                0,
                8u,
                &phkResult) )
        {
          v6 = 0;
          cchName[0] = 260;
          do
          {
            if ( RegEnumKeyExW(phkResult, v6, Name, cchName, 0LL, 0LL, 0LL, 0LL) )
            {
              break;
            }
            hKey = 0LL;
            if ( !RegOpenKeyExW(phkResult, Name, 0, 1u, &hKey) )
            {
              if ( (int)SHRegGetStringEx(hKey, 0LL, L"AppletCanonicalName", 2u, String1, 0x104u) >= 0
                && CompareStringOrdinal(String1, -1, lpString2, -1, 1) == 2 )
              {
                v2 = (unsigned int)IsNameListedUnderKey((__int64)Name, (__int64)a2) != 0;
              }
              RegCloseKey(hKey);
            }
            ++v6;
          }
          while ( !v2 );
          RegCloseKey(phkResult);
        }
      }
      return v2;
    }
  }
  return v2;
}
