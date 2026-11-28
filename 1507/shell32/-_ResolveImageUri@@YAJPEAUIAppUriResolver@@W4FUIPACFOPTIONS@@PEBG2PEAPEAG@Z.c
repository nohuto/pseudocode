/*
 * XREFs of ?_ResolveImageUri@@YAJPEAUIAppUriResolver@@W4FUIPACFOPTIONS@@PEBG2PEAPEAG@Z @ 0x1805949FC
 * Callers:
 *     ?FixUpImagePropertiesAndCopyFiles@SecondaryTileHelpers@@SAJW4FUIPACFOPTIONS@@PEAUIPropertyStore@@P6AJ1HPEBG222@ZP6AJ2@Z@Z @ 0x1805939E8 (-FixUpImagePropertiesAndCopyFiles@SecondaryTileHelpers@@SAJW4FUIPACFOPTIONS@@PEAUIPropertyStore@.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?HasAppDataLocalUriPrefix@UriHelpers@@YA_NPEBG@Z @ 0x180594D0C (-HasAppDataLocalUriPrefix@UriHelpers@@YA_NPEBG@Z.c)
 *     ?HasFileUriPrefix@UriHelpers@@YA_NPEBG@Z @ 0x180594D44 (-HasFileUriPrefix@UriHelpers@@YA_NPEBG@Z.c)
 */

__int64 __fastcall _ResolveImageUri(__int64 a1, __int64 a2, const WCHAR *a3, __int64 a4, LPWSTR *ppwsz)
{
  const unsigned __int16 *v6; // rdx
  HRESULT v7; // edi
  const unsigned __int16 *v8; // rdx
  const WCHAR *v9; // r9
  PWSTR ppszPath; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v12; // [rsp+30h] [rbp-D8h]
  __int64 v13; // [rsp+38h] [rbp-D0h]
  WCHAR pszPathOut[264]; // [rsp+48h] [rbp-C0h] BYREF

  ppszPath = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  *ppwsz = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  v12 = -1LL;
  v13 = -1LL;
  v7 = SHGetKnownFolderPath(&FOLDERID_RoamingTiles, 0x8000u, 0LL, &ppszPath);
  if ( v7 >= 0 )
  {
    if ( UriHelpers::HasFileUriPrefix(a3, v6) )
    {
      v9 = a3 + 8;
    }
    else
    {
      if ( !UriHelpers::HasAppDataLocalUriPrefix(a3, v8) )
        goto LABEL_9;
      v9 = a3 + 20;
    }
    if ( v9 )
    {
      v7 = PathCchCombine(pszPathOut, 0x104uLL, ppszPath, v9);
      if ( v7 >= 0 )
        v7 = SHStrDupW(pszPathOut, ppwsz);
    }
  }
LABEL_9:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  return (unsigned int)v7;
}
