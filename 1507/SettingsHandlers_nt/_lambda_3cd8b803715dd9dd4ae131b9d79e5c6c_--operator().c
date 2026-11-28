/*
 * XREFs of _lambda_3cd8b803715dd9dd4ae131b9d79e5c6c_::operator() @ 0x180088D68
 * Callers:
 *     _StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Authentication::Web::WebAuthenticationResult_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Security::Authentication::Web::WebAuthenticationResult_____ptr64___lambda_3cd8b803715dd9dd4ae131b9d79e5c6c____::_2_::FTMEventDelegate::Invoke @ 0x1800904D0 (_StartOperationAndThenAgileCallback_Windows--Foundation--IAsyncOperationCompletedHa_ea_1800904D0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?HandleFBAuthResponse@WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@AEAAXPEBG@Z @ 0x18008EF9C (-HandleFBAuthResponse@WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@AEAAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_3cd8b803715dd9dd4ae131b9d79e5c6c_::operator()(
        SystemSettings::DataModel::WiFiSenseSocialNetworkSetting **a1,
        int a2,
        __int64 a3)
{
  int v4; // edi
  __int64 v6; // rdi
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v9; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+28h] [rbp-18h] BYREF
  __int64 v11[2]; // [rsp+30h] [rbp-10h] BYREF
  int v12; // [rsp+68h] [rbp+28h] BYREF
  HSTRING string; // [rsp+78h] [rbp+38h] BYREF

  v11[1] = -2LL;
  v4 = a2;
  v10 = 0LL;
  v11[0] = 0LL;
  v9 = 0LL;
  if ( a2 < 0 )
    goto LABEL_14;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))a3)(a3, &GUID_00000036_0000_0000_c000_000000000046, &v10) >= 0 )
  {
    v12 = 3;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 56LL))(v10, &v12) < 0 )
      goto LABEL_14;
    if ( v12 != 1 )
    {
      if ( v12 == 3 )
      {
        LODWORD(string) = 0;
        (*(void (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v10 + 64LL))(v10, &string);
      }
      goto LABEL_14;
    }
    v4 = 0;
  }
  if ( v4 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 64LL))(a3, &v9) >= 0 )
    {
      v12 = 2;
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 56LL))(v9, &v12);
      if ( !v12 )
      {
        string = 0LL;
        v6 = v9;
        WindowsDeleteString(0LL);
        string = 0LL;
        if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v6 + 48LL))(v6, &string) >= 0 )
        {
          StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
          SystemSettings::DataModel::WiFiSenseSocialNetworkSetting::HandleFBAuthResponse(*a1, StringRawBuffer);
        }
        WindowsDeleteString(string);
        string = 0LL;
      }
    }
  }
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
}
