/*
 * XREFs of ?ShouldShowStoreSACDialog@@YA_NU_GUID@@PEAPEBG@Z
 * Callers:
 *     ?CreateAndShowStoreSACDialog@CActivationErrorPopup@@AEAAJPEBG@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsPackagePresent@@YA_NPEBGPEAPEAUIPackage@StateRepository@Internal@Windows@@@Z
 *     ?IsPurchaseAppCompatibleForStoreSACDialog@@YA_NXZ
 *     memcmp_0
 */

// Hidden C++ exception states: #wind=1
char __fastcall ShouldShowStoreSACDialog(struct _GUID *a1, const unsigned __int16 **a2)
{
  char v3; // bl
  struct Windows::Internal::StateRepository::IPackage *v5; // [rsp+38h] [rbp+10h] BYREF

  *a2 = &pszDefault;
  v3 = 0;
  if ( !memcmp_0(a1, &unk_18042E640, 0x10uLL) )
  {
    *a2 = L"OFFLINE";
    return 0;
  }
  v5 = 0LL;
  if ( !IsPackagePresent(L"Microsoft.WindowsStore_8wekyb3d8bbwe", &v5) )
  {
    *a2 = L"STORE_APP_NOT_PRESENT";
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
    return 0;
  }
  if ( IsPurchaseAppCompatibleForStoreSACDialog() )
  {
    v3 = 1;
  }
  else
  {
    *a2 = L"PURCHASE_APP_NOT_COMPATIBLE";
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  return v3;
}
