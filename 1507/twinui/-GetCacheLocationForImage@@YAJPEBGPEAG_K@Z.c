/*
 * XREFs of ?GetCacheLocationForImage@@YAJPEBGPEAG_K@Z @ 0x180534D54
 * Callers:
 *     ?_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z @ 0x1803D0768 (-_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002A050 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?_ReplacePeriodsWithUnderscores@@YAXPEAG@Z @ 0x1805350C4 (-_ReplacePeriodsWithUnderscores@@YAXPEAG@Z.c)
 */

__int64 __fastcall GetCacheLocationForImage(WCHAR *a1, WCHAR *a2)
{
  int Error; // ebx
  DWORD pcchUnescaped; // [rsp+30h] [rbp-248h] BYREF
  LPCWSTR lpszUrlName[3]; // [rsp+38h] [rbp-240h] BYREF
  WCHAR pszUnescaped[264]; // [rsp+50h] [rbp-228h] BYREF

  pcchUnescaped = 260;
  Error = UrlUnescapeW(a1, pszUnescaped, &pcchUnescaped, 0);
  if ( Error >= 0 )
  {
    _ReplacePeriodsWithUnderscores((unsigned __int16 *)pszUnescaped);
    memset(lpszUrlName, 0, sizeof(lpszUrlName));
    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (wchar_t **)lpszUrlName,
              L"%s%s%s",
              L"temp:",
              pszUnescaped,
              L"\\thumb");
    if ( Error >= 0 )
    {
      if ( CreateUrlCacheEntryW(lpszUrlName[0], 0, L"png", a2, 0) )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpszUrlName);
  }
  return (unsigned int)Error;
}
