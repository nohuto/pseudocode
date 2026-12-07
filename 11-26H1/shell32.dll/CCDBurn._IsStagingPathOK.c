/*
 * XREFs of ?_IsStagingPathOK@CCDBurn@@CAHPEBG0@Z
 * Callers:
 *     ?_EnsureStagingFolder@CCDBurn@@CAHHPEBGPEAGK@Z
 * Callees:
 *     ?RemoveVolumeNameBackslash@@YAXPEAG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall CCDBurn::_IsStagingPathOK(LPCWCH lpString2, unsigned __int16 *a2)
{
  const WCHAR *FileNameW; // r14
  unsigned int v4; // edi
  DWORD i; // ebx
  HKEY hKey; // [rsp+30h] [rbp-D0h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-C8h] BYREF
  int pvData; // [rsp+3Ch] [rbp-C4h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Name[264]; // [rsp+250h] [rbp+150h] BYREF
  WCHAR String1[264]; // [rsp+460h] [rbp+360h] BYREF

  pszPath[0] = 0;
  StringCchCopyW(pszPath, 0x104uLL, a2);
  RemoveVolumeNameBackslash(pszPath);
  hKey = 0LL;
  FileNameW = PathFindFileNameW(pszPath);
  v4 = 1;
  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\StagingInfo",
          0,
          0x20019u,
          &hKey) )
  {
    for ( i = 0; ; ++i )
    {
      v4 = 1;
      if ( RegEnumKeyW(hKey, i, Name, 0x104u) )
      {
        break;
      }
      pvData = 0;
      pcbData = 4;
      if ( !SHGetValueW(hKey, Name, L"Active", 0LL, &pvData, &pcbData) )
      {
        if ( pvData )
        {
          String1[0] = 0;
          pcbData = 520;
          if ( !SHGetValueW(hKey, Name, L"StagingPath", 0LL, String1, &pcbData)
            && CompareStringOrdinal(String1, -1, lpString2, -1, 1) == 2
            && CompareStringOrdinal(Name, -1, FileNameW, -1, 1) != 2 )
          {
            v4 = 0;
            break;
          }
        }
      }
    }
    RegCloseKey(hKey);
  }
  return v4;
}
