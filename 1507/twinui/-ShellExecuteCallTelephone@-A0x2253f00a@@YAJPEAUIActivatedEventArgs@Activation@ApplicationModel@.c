/*
 * XREFs of ?ShellExecuteCallTelephone@?A0x2253f00a@@YAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@45@@Z @ 0x1801C6D80
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetTelephoneNumberUri@?A0x2253f00a@@YAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAPEAG@Z @ 0x1801C69D0 (-GetTelephoneNumberUri@-A0x2253f00a@@YAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Wind.c)
 *     ?s_ExecuteUriScheme@?A0x2253f00a@@YAJPEBGPEAUIShellItem@@PEAUIActionActivationInfo@Actions@ApplicationModel@Windows@@@Z @ 0x1801C6EB4 (-s_ExecuteUriScheme@-A0x2253f00a@@YAJPEBGPEAUIShellItem@@PEAUIActionActivationInfo@Actions@Appli.c)
 */

__int64 __fastcall `anonymous namespace'::ShellExecuteCallTelephone(
        _anonymous_namespace_ *this,
        struct IShellItem *a2,
        struct Windows::ApplicationModel::Actions::IActionActivationInfo *a3)
{
  unsigned __int16 **v5; // r8
  HRESULT TelephoneNumberUri; // ebx
  struct Windows::ApplicationModel::Actions::IActionActivationInfo *v7; // r9
  PCWSTR pszPath; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+28h] [rbp-18h]
  __int64 v11; // [rsp+30h] [rbp-10h]
  void *ppv; // [rsp+60h] [rbp+20h] BYREF

  pszPath = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  v10 = -1LL;
  v11 = -1LL;
  TelephoneNumberUri = `anonymous namespace'::GetTelephoneNumberUri(
                         this,
                         (struct Windows::ApplicationModel::Activation::IActivatedEventArgs *)&pszPath,
                         v5);
  if ( TelephoneNumberUri >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    TelephoneNumberUri = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( TelephoneNumberUri >= 0 )
      TelephoneNumberUri = `anonymous namespace'::s_ExecuteUriScheme(
                             (_anonymous_namespace_ *)pszPath,
                             (const unsigned __int16 *)ppv,
                             a2,
                             v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  return (unsigned int)TelephoneNumberUri;
}
