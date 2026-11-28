/*
 * XREFs of ?CPL_IsLegacyCanonicalNameListedUnderKey@@YA_NPEBG0@Z @ 0x1803718DC
 * Callers:
 *     SHELL32_CPL_IsLegacyCanonicalNameListedUnderKey @ 0x180359D30 (SHELL32_CPL_IsLegacyCanonicalNameListedUnderKey.c)
 *     ?CPL_DoesPolicyAllow@@YA_NPEBG00@Z @ 0x1803714D8 (-CPL_DoesPolicyAllow@@YA_NPEBG00@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1801185D0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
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
      v2 = (unsigned int)IsNameListedUnderKey(off_1806217A0[3 * v4], a2) != 0;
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
              break;
            hKey = 0LL;
            if ( !RegOpenKeyExW(phkResult, Name, 0, 1u, &hKey) )
            {
              if ( (int)SHRegGetStringEx(hKey, 0LL, L"AppletCanonicalName", 2u, String1, 0x104u) >= 0
                && CompareStringOrdinal(String1, -1, lpString2, -1, 1) == 2 )
              {
                v2 = (unsigned int)IsNameListedUnderKey(Name, a2) != 0;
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
