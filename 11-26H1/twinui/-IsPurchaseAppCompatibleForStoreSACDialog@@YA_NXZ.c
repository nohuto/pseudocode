/*
 * XREFs of ?IsPurchaseAppCompatibleForStoreSACDialog@@YA_NXZ @ 0x180137A00
 * Callers:
 *     ?ShouldShowStoreSACDialog@@YA_NU_GUID@@PEAPEBG@Z @ 0x18013941C (-ShouldShowStoreSACDialog@@YA_NU_GUID@@PEAPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsPackagePresent@@YA_NPEBGPEAPEAUIPackage@StateRepository@Internal@Windows@@@Z @ 0x1801378A4 (-IsPackagePresent@@YA_NPEBGPEAPEAUIPackage@StateRepository@Internal@Windows@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
bool IsPurchaseAppCompatibleForStoreSACDialog(void)
{
  bool v0; // bl
  struct Windows::Internal::StateRepository::IPackage *v2; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  if ( IsPackagePresent((const WCHAR *)L"Microsoft.StorePurchaseApp_8wekyb3d8bbwe", &v2)
    && (v3 = 0LL,
        (*(int (__fastcall **)(struct Windows::Internal::StateRepository::IPackage *, unsigned __int64 *))(*(_QWORD *)v2 + 104LL))(
          v2,
          &v3) >= 0) )
  {
    v0 = HIWORD(v3) >= 0x57EAu;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v2);
    return v0;
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v2);
    return 0;
  }
}
