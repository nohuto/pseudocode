/*
 * XREFs of ?GetPCSettingsPathForCurrentUserWithOptions@@YAJPEAGIW4PCSettingsPath@@@Z @ 0x18058EFCC
 * Callers:
 *     ?GetPCSettingsPathForCurrentUser@@YAJPEAGI@Z @ 0x18058EE60 (-GetPCSettingsPathForCurrentUser@@YAJPEAGI@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

HRESULT __fastcall GetPCSettingsPathForCurrentUserWithOptions(unsigned __int16 *a1)
{
  HRESULT result; // eax
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  result = GetBasicProfileFolderPath(6LL, 0LL, pszPath, 260LL);
  if ( result >= 0 )
  {
    result = PathCchAppend(pszPath, 0x104uLL, L"\\Packages");
    if ( result >= 0 )
    {
      result = PathCchAppend(pszPath, 0x104uLL, L"\\windows.immersivecontrolpanel_cw5n1h2txyewy");
      if ( result >= 0 )
      {
        result = PathCchAppend(pszPath, 0x104uLL, L"\\LocalState");
        if ( result >= 0 )
        {
          result = PathCchAppend(pszPath, 0x104uLL, L"\\Indexed");
          if ( result >= 0 )
          {
            result = PathCchAppend(pszPath, 0x104uLL, L"\\Settings");
            if ( result >= 0 )
              return StringCchCopyW(a1, 0x104uLL, pszPath);
          }
        }
      }
    }
  }
  return result;
}
