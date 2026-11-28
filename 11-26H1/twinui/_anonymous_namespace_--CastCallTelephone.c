/*
 * XREFs of _anonymous_namespace_::CastCallTelephone @ 0x18011FC70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005BCE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800686A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18009E930 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$_MakeAndInitializeOnSTAThread@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_4194475db3e3ebd4c513aa4b6b69aeaa_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_4194475db3e3ebd4c513aa4b6b69aeaa_@@@Z @ 0x18011F188 (--$_MakeAndInitializeOnSTAThread@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@A.c)
 *     _anonymous_namespace_::GetTelephoneNumberUri @ 0x180120644 (_anonymous_namespace_--GetTelephoneNumberUri.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall anonymous_namespace_::CastCallTelephone(__int64 a1, struct IInspectable **a2)
{
  int TelephoneNumberUri; // ebx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, PVOID, const WCHAR **); // rdi
  unsigned int v7; // r8d
  HSTRING_HEADER *v8; // rax
  __int64 v9; // rdx
  int v10; // ecx
  const WCHAR *v12; // [rsp+20h] [rbp-60h] BYREF
  __int64 v13; // [rsp+28h] [rbp-58h] BYREF
  const WCHAR *v14; // [rsp+30h] [rbp-50h] BYREF
  const WCHAR *v15; // [rsp+38h] [rbp-48h] BYREF
  __int64 v16; // [rsp+40h] [rbp-40h]
  __int64 v17; // [rsp+48h] [rbp-38h]
  const WCHAR **v18; // [rsp+50h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  __int64 v20; // [rsp+70h] [rbp-10h]

  *a2 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  v16 = -1LL;
  v17 = -1LL;
  TelephoneNumberUri = anonymous_namespace_::GetTelephoneNumberUri(a1, &v15);
  if ( TelephoneNumberUri >= 0 )
  {
    v13 = 0LL;
    v20 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
    TelephoneNumberUri = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
                           v20,
                           &v13);
    if ( TelephoneNumberUri >= 0 )
    {
      v5 = v13;
      v12 = 0LL;
      v6 = *(__int64 (__fastcall **)(__int64, PVOID, const WCHAR **))(*(_QWORD *)v13 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
      v14 = v15;
      v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v14, v7);
      TelephoneNumberUri = v6(v5, v8[1].Reserved.Reserved1, &v12);
      if ( TelephoneNumberUri >= 0 )
      {
        v14 = v12;
        v18 = &v14;
        TelephoneNumberUri = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,_lambda_4194475db3e3ebd4c513aa4b6b69aeaa_>(
                               v10,
                               v9,
                               a2,
                               (__int64)&v18);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  return (unsigned int)TelephoneNumberUri;
}
