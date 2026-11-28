/*
 * XREFs of ?_CreateHKCUApplicationKey@@YAHPEBGH@Z @ 0x180258648
 * Callers:
 *     ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z @ 0x1800035A8 (-Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     App_IsLFNAware @ 0x180242B7C (App_IsLFNAware.c)
 *     SHRegSetStringW @ 0x180558104 (SHRegSetStringW.c)
 */

__int64 __fastcall _CreateHKCUApplicationKey(LPCWSTR pszPath)
{
  unsigned int v2; // ebx
  LPWSTR FileNameW; // rax
  BOOL IsLFNAware; // eax
  const unsigned __int16 *v5; // r8
  unsigned __int16 v7[264]; // [rsp+20h] [rbp-638h] BYREF
  unsigned __int16 v8[520]; // [rsp+230h] [rbp-428h] BYREF

  v2 = 0;
  if ( (unsigned int)PathFileExistsAndAttributesW(pszPath, 0LL) )
  {
    FileNameW = PathFindFileNameW(pszPath);
    if ( (int)StringCchPrintfW(v7, 260LL, L"Software\\Classes\\Applications\\%s\\shell\\open\\command", FileNameW) >= 0 )
    {
      IsLFNAware = App_IsLFNAware(pszPath);
      v5 = L"\"%s\" \"%%1\"";
      if ( !IsLFNAware )
        v5 = L"\"%s\" %%1";
      if ( (int)StringCchPrintfW(v8, 520LL, v5, pszPath) >= 0 && (int)SHRegSetStringW(-2147483647LL, v7, 0LL, v8) >= 0 )
        return 1;
    }
  }
  return v2;
}
