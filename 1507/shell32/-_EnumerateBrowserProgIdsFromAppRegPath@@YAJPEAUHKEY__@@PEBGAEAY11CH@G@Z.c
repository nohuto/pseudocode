/*
 * XREFs of ?_EnumerateBrowserProgIdsFromAppRegPath@@YAJPEAUHKEY__@@PEBGAEAY11CH@G@Z @ 0x18002F4B0
 * Callers:
 *     ?GetBrowserProgIdsFromRegistry@@YAJPEBGAEAY11CH@G@Z @ 0x18002F350 (-GetBrowserProgIdsFromRegistry@@YAJPEBGAEAY11CH@G@Z.c)
 * Callees:
 *     SHRegOpenKeyMergeWow64 @ 0x18002F40C (SHRegOpenKeyMergeWow64.c)
 *     SHRegGetStringExW @ 0x1800B28F0 (SHRegGetStringExW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _EnumerateBrowserProgIdsFromAppRegPath(
        HKEY a1,
        const unsigned __int16 *a2,
        unsigned __int16 (*a3)[2][39])
{
  int v4; // ebx
  int v5; // edi
  const unsigned __int16 * near **v6; // rsi
  const unsigned __int16 * near *v7; // r8
  const wchar_t *v8; // rdx
  int String; // eax
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF

  v4 = SHRegOpenKeyMergeWow64(a1, a2, (__int64)a3, &hKey);
  if ( v4 >= 0 )
  {
    v5 = 0;
    v6 = &c_rgszBrowserExts;
    do
    {
      if ( (unsigned __int64)v5 >= 2 )
        break;
      v7 = *v6;
      if ( *v6 )
      {
        v8 = L"FileAssociations";
        if ( *(_WORD *)v7 == 46 )
          continue;
      }
      v8 = L"UrlAssociations";
      String = SHRegGetStringExW((_DWORD)hKey, (_DWORD)v8, (_DWORD)v7, 2, (__int64)(*a3)[v5++], 39);
      ++v6;
      v4 = String;
    }
    while ( String >= 0 );
    RegCloseKey(hKey);
  }
  return (unsigned int)v4;
}
