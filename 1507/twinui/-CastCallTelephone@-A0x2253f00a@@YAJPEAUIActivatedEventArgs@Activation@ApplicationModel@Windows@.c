/*
 * XREFs of ?CastCallTelephone@?A0x2253f00a@@YAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAPEAU2345@@Z @ 0x1801C6580
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180074980 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801C5C34 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     ??$_MakeAndInitializeOnSTAThread@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_60f268daca900f1f4b9315192de22f9d_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_60f268daca900f1f4b9315192de22f9d_@@@Z @ 0x1801C5DF8 (--$_MakeAndInitializeOnSTAThread@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@A.c)
 *     ?GetTelephoneNumberUri@?A0x2253f00a@@YAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAPEAG@Z @ 0x1801C69D0 (-GetTelephoneNumberUri@-A0x2253f00a@@YAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Wind.c)
 */

__int64 __fastcall `anonymous namespace'::CastCallTelephone(
        _anonymous_namespace_ *this,
        void **a2,
        struct Windows::ApplicationModel::Activation::IActivatedEventArgs **a3)
{
  unsigned __int16 **v5; // r8
  int TelephoneNumberUri; // ebx
  __int64 v7; // rsi
  HSTRING_HEADER *v8; // rax
  int v9; // edx
  APTTYPE v10; // ecx
  const WCHAR *v12; // [rsp+20h] [rbp-60h] BYREF
  const WCHAR *v13; // [rsp+28h] [rbp-58h] BYREF
  __int64 v14; // [rsp+30h] [rbp-50h] BYREF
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
  TelephoneNumberUri = `anonymous namespace'::GetTelephoneNumberUri(
                         this,
                         (struct Windows::ApplicationModel::Activation::IActivatedEventArgs *)&v15,
                         v5);
  if ( TelephoneNumberUri >= 0 )
  {
    v14 = 0LL;
    v20 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
    TelephoneNumberUri = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
                           v20,
                           &v14);
    if ( TelephoneNumberUri >= 0 )
    {
      v12 = 0LL;
      v7 = v14;
      v13 = v15;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v12);
      v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v13);
      TelephoneNumberUri = (*(__int64 (__fastcall **)(__int64, PVOID, const WCHAR **))(*(_QWORD *)v7 + 48LL))(
                             v7,
                             v8[1].Reserved.Reserved1,
                             &v12);
      if ( TelephoneNumberUri >= 0 )
      {
        v13 = v12;
        v18 = &v13;
        TelephoneNumberUri = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,_lambda_60f268daca900f1f4b9315192de22f9d_>(
                               v10,
                               v9,
                               a2,
                               (__int64)&v18);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v12);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  return (unsigned int)TelephoneNumberUri;
}
