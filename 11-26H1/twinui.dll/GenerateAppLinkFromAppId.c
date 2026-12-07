/*
 * XREFs of ?GenerateAppLinkFromAppId@@YAJPEBGPEAPEAG@Z
 * Callers:
 *     ?GenerateAppLinkFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAG@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GeneratePackageFamilyNameFromAppId@@YAJPEBGPEAPEAG@Z
 */

__int64 __fastcall GenerateAppLinkFromAppId(PCWSTR pszItem, unsigned __int16 **a2)
{
  int ApplicationURL; // ebx
  unsigned __int16 *v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  *a2 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
  v7 = -1LL;
  v8 = -1LL;
  ApplicationURL = GeneratePackageFamilyNameFromAppId(pszItem, &v6);
  if ( ApplicationURL >= 0 )
  {
    ApplicationURL = GetApplicationURL((__int64)v6, (__int64)a2);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
  return (unsigned int)ApplicationURL;
}
