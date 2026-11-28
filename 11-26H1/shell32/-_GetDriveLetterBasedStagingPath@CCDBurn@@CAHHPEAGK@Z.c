/*
 * XREFs of ?_GetDriveLetterBasedStagingPath@CCDBurn@@CAHHPEAGK@Z @ 0x1802CB5DC
 * Callers:
 *     ?_EnsureStagingFolder@CCDBurn@@CAHHPEBGPEAGK@Z @ 0x1802C9820 (-_EnsureStagingFolder@CCDBurn@@CAHHPEBGPEAGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CCDBurn::_GetDriveLetterBasedStagingPath(int a1, unsigned __int16 *a2)
{
  unsigned int v4; // edi
  DWORD i; // ebx
  HKEY hKey; // [rsp+30h] [rbp-D0h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-C8h] BYREF
  int pvData; // [rsp+3Ch] [rbp-C4h] BYREF
  WCHAR Name[264]; // [rsp+40h] [rbp-C0h] BYREF

  *a2 = 0;
  hKey = 0LL;
  v4 = 0;
  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\StagingInfo",
          0,
          0x20019u,
          &hKey) )
  {
    for ( i = 0; !RegEnumKeyW(hKey, i, Name, 0x104u); ++i )
    {
      pvData = 0;
      pcbData = 4;
      if ( !SHGetValueW(hKey, Name, L"DriveNumber", 0LL, &pvData, &pcbData) && a1 == pvData )
      {
        pcbData = 520;
        LOBYTE(v4) = SHGetValueW(hKey, Name, L"StagingPath", 0LL, a2, &pcbData) == 0;
        break;
      }
    }
    RegCloseKey(hKey);
  }
  return v4;
}
