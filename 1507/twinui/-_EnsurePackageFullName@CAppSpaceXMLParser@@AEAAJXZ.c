/*
 * XREFs of ?_EnsurePackageFullName@CAppSpaceXMLParser@@AEAAJXZ @ 0x180311A9C
 * Callers:
 *     ?_EnsureAppSpecificLanguage@CAppSpaceXMLParser@@AEAAJXZ @ 0x1803119D0 (-_EnsureAppSpecificLanguage@CAppSpaceXMLParser@@AEAAJXZ.c)
 *     ?_EnsurePackageInfo@CAppSpaceXMLParser@@AEAAJXZ @ 0x180311B1C (-_EnsurePackageInfo@CAppSpaceXMLParser@@AEAAJXZ.c)
 *     ?_ResolveAppDataImageUri@CAppSpaceXMLParser@@AEAAJPEBGPEAPEAG@Z @ 0x180313404 (-_ResolveAppDataImageUri@CAppSpaceXMLParser@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?_ResolveMrtImageUri@CAppSpaceXMLParser@@AEAAJPEBGPEAPEAG@Z @ 0x18031352C (-_ResolveMrtImageUri@CAppSpaceXMLParser@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?_SQMLogNotificationPayloadInformation@CAppSpaceXMLParser@@AEAAXXZ @ 0x180313874 (-_SQMLogNotificationPayloadInformation@CAppSpaceXMLParser@@AEAAXXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x1800758F8 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_PackageFullNameFromPunk@CAppSpaceXMLParser@@CAJV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAPEAG@Z @ 0x180311C9C (-_PackageFullNameFromPunk@CAppSpaceXMLParser@@CAJV-$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAPEAG@Z.c)
 */

__int64 __fastcall CAppSpaceXMLParser::_EnsurePackageFullName(CAppSpaceXMLParser *this)
{
  __int64 result; // rax
  char *v2; // rbx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  result = 0LL;
  v2 = (char *)this + 128;
  if ( !*((_QWORD *)this + 16) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 128);
    *((_QWORD *)v2 + 1) = -1LL;
    *((_QWORD *)v2 + 2) = -1LL;
    v4 = *((_QWORD *)this + 6);
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&v4);
    result = CAppSpaceXMLParser::_PackageFullNameFromPunk(&v4, v2);
    if ( (int)result < 0 )
      return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)v2,
               (__int64)&pszStr1,
               0xFFFFFFFFFFFFFFFFuLL);
  }
  return result;
}
