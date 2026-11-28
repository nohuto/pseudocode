/*
 * XREFs of SHRegOpenKeyMergeWow64 @ 0x18002F40C
 * Callers:
 *     SHRegGetStringValueMergeWow64 @ 0x180003B68 (SHRegGetStringValueMergeWow64.c)
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180005638 (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?_EnumerateBrowserProgIdsFromAppRegPath@@YAJPEAUHKEY__@@PEBGAEAY11CH@G@Z @ 0x18002F4B0 (-_EnumerateBrowserProgIdsFromAppRegPath@@YAJPEAUHKEY__@@PEBGAEAY11CH@G@Z.c)
 *     SHExtCoCreateInstanceCheckCategory @ 0x18025ED90 (SHExtCoCreateInstanceCheckCategory.c)
 *     sub_180521E94 @ 0x180521E94 (sub_180521E94.c)
 * Callees:
 *     <none>
 */

int __fastcall SHRegOpenKeyMergeWow64(HKEY hKey, LPCWSTR lpSubKey, __int64 a3, HKEY *phkResult)
{
  int result; // eax
  bool v8; // sf

  *phkResult = 0LL;
  result = RegOpenKeyExW(hKey, lpSubKey, 0, 0x20019u, phkResult);
  v8 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v8 = result < 0;
  }
  if ( v8 )
  {
    result = RegOpenKeyExW(hKey, lpSubKey, 0, 0x20219u, phkResult);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
