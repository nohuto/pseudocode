/*
 * XREFs of _anonymous_namespace_::CastCallTelephone
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$_MakeAndInitializeOnSTAThread@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_4194475db3e3ebd4c513aa4b6b69aeaa_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_4194475db3e3ebd4c513aa4b6b69aeaa_@@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::GetTelephoneNumberUri
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall anonymous_namespace_::CastCallTelephone(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        struct IInspectable **a2)
{
  int TelephoneNumberUri; // ebx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, PVOID, const WCHAR **); // rdi
  HSTRING_HEADER *v7; // rax
  __int64 v8; // rdx
  int v9; // ecx
  const WCHAR *v11; // [rsp+20h] [rbp-60h] BYREF
  __int64 v12; // [rsp+28h] [rbp-58h] BYREF
  const WCHAR *v13; // [rsp+30h] [rbp-50h] BYREF
  const WCHAR *v14; // [rsp+38h] [rbp-48h] BYREF
  __int64 v15; // [rsp+40h] [rbp-40h]
  __int64 v16; // [rsp+48h] [rbp-38h]
  const WCHAR **v17; // [rsp+50h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  __int64 v19; // [rsp+70h] [rbp-10h]

  *a2 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  v15 = -1LL;
  v16 = -1LL;
  TelephoneNumberUri = anonymous_namespace_::GetTelephoneNumberUri(a1, &v14);
  if ( TelephoneNumberUri >= 0 )
  {
    v12 = 0LL;
    v19 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
    TelephoneNumberUri = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
                           v19,
                           &v12);
    if ( TelephoneNumberUri >= 0 )
    {
      v5 = v12;
      v11 = 0LL;
      v6 = *(__int64 (__fastcall **)(__int64, PVOID, const WCHAR **))(*(_QWORD *)v12 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
      v13 = v14;
      v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v13);
      TelephoneNumberUri = v6(v5, v7[1].Reserved.Reserved1, &v11);
      if ( TelephoneNumberUri >= 0 )
      {
        v13 = v11;
        v17 = &v13;
        TelephoneNumberUri = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,_lambda_4194475db3e3ebd4c513aa4b6b69aeaa_>(
                               v9,
                               v8,
                               a2,
                               (__int64)&v17);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  return (unsigned int)TelephoneNumberUri;
}
