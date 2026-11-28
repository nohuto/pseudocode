/*
 * XREFs of ??$MakeAndInitialize@VCAppInstallHelper@@V1@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAV234@AEAV234@_N@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCAppInstallHelper@@@WRL@Microsoft@@@012@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@11$$QEA_N@Z @ 0x180284F74
 * Callers:
 *     ?Execute@CImmersiveAppOpenExecute@@UEAAJXZ @ 0x1800295C0 (-Execute@CImmersiveAppOpenExecute@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCAppInstallHelper@@V1@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAV234@AEAV234@_N@Details@WRL@Microsoft@@YAJPEAPEAVCAppInstallHelper@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@11$$QEA_N@Z @ 0x180284E9C (--$MakeAndInitialize@VCAppInstallHelper@@V1@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Win.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAppInstallHelper,CAppInstallHelper,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,bool>(
        __int64 *a1,
        const unsigned __int16 **a2,
        const unsigned __int16 **a3,
        const unsigned __int16 **a4,
        char *a5)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  return Microsoft::WRL::Details::MakeAndInitialize<CAppInstallHelper,CAppInstallHelper,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,bool>(
           (CAppInstallHelper **)a1,
           a2,
           a3,
           a4,
           a5);
}
