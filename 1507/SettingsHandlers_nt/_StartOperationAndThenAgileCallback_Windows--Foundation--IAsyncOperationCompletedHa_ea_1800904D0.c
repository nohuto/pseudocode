/*
 * XREFs of _StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Authentication::Web::WebAuthenticationResult_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Security::Authentication::Web::WebAuthenticationResult_____ptr64___lambda_3cd8b803715dd9dd4ae131b9d79e5c6c____::_2_::FTMEventDelegate::Invoke @ 0x1800904D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     _lambda_3cd8b803715dd9dd4ae131b9d79e5c6c_::operator() @ 0x180088D68 (_lambda_3cd8b803715dd9dd4ae131b9d79e5c6c_--operator().c)
 */

__int64 __fastcall StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Authentication::Web::WebAuthenticationResult_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Security::Authentication::Web::WebAuthenticationResult_____ptr64___lambda_3cd8b803715dd9dd4ae131b9d79e5c6c____::_2_::FTMEventDelegate::Invoke(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        int a3)
{
  int v3; // edi
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  v8 = 0;
  if ( a3 != 1 )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    v8 = (**a2)(a2, &GUID_00000036_0000_0000_c000_000000000046, &v7);
    if ( v8 >= 0 )
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 64LL))(v7, &v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    v3 = v8;
  }
  lambda_3cd8b803715dd9dd4ae131b9d79e5c6c_::operator()(
    (SystemSettings::DataModel::WiFiSenseSocialNetworkSetting **)(a1 + 40),
    v3,
    (__int64)a2);
  return 0LL;
}
