/*
 * XREFs of ?Invoke@WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800905D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     wcscmp_0 @ 0x180012ABE (wcscmp_0.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18001F868 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$As@UIUriRuntimeClassFactory@Foundation@Windows@@@?$ComPtr@UIUriEscapeStatics@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800847F8 (--$As@UIUriRuntimeClassFactory@Foundation@Windows@@@-$ComPtr@UIUriEscapeStatics@Foundation@Windo.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriEscapeStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriEscapeStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180084F80 (--$GetActivationFactory@V-$ComPtr@UIUriEscapeStatics@Foundation@Windows@@@WRL@Microsoft@@@Founda.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIWebAuthenticationBrokerStatics@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIWebAuthenticationBrokerStatics@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180084FBC (--$GetActivationFactory@V-$ComPtr@UIWebAuthenticationBrokerStatics@Web@Authentication@Security@W.c)
 *     ??$Make@VFTMEventDelegate@?1???$StartOperationAndThenAgileCallback@U?$IAsyncOperationCompletedHandler@PEAVWebAuthenticationResult@Web@Authentication@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVWebAuthenticationResult@Web@Authentication@Security@Windows@@@23@V_lambda_3cd8b803715dd9dd4ae131b9d79e5c6c_@@@@YAJPEAU?$IAsyncOperation@PEAVWebAuthenticationResult@Web@Authentication@Security@Windows@@@Foundation@Windows@@$$QEAV_lambda_3cd8b803715dd9dd4ae131b9d79e5c6c_@@@Z@V5@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VFTMEventDelegate@?1???$StartOperationAndThenAgileCallback@U?$IAsyncOperationCompletedHandler@PEAVWebAuthenticationResult@Web@Authentication@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVWebAuthenticationResult@Web@Authentication@Security@Windows@@@23@V_lambda_3cd8b803715dd9dd4ae131b9d79e5c6c_@@@@YAJPEAU?$IAsyncOperation@PEAVWebAuthenticationResult@Web@Authentication@Security@Windows@@@Foundation@Windows@@$$QEAV_lambda_3cd8b803715dd9dd4ae131b9d79e5c6c_@@@Z@@12@$$QEAV_lambda_3cd8b803715dd9dd4ae131b9d79e5c6c_@@@Z @ 0x1800857BC (--$Make@VFTMEventDelegate@-1---$StartOperationAndThenAgileCallback@U-$IAsyncOperati_ea_1800857BC.c)
 *     ??1BSTRRef@@QEAA@XZ @ 0x180087E64 (--1BSTRRef@@QEAA@XZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180151F2C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall SystemSettings::DataModel::WiFiSenseSocialNetworkSetting::Invoke(
        SystemSettings::DataModel::WiFiSenseSocialNetworkSetting *this,
        HWND a2)
{
  int v4; // eax
  int v5; // eax
  __int64 v6; // rsi
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // rdi
  int v10; // eax
  __int64 v11; // rdi
  __int64 v12; // rsi
  const wchar_t *v13; // rdi
  __int64 v15; // [rsp+38h] [rbp-49h] BYREF
  __int64 v16; // [rsp+40h] [rbp-41h] BYREF
  __int64 v17; // [rsp+48h] [rbp-39h] BYREF
  __int64 v18; // [rsp+50h] [rbp-31h] BYREF
  const wchar_t *v19; // [rsp+58h] [rbp-29h] BYREF
  __int64 v20; // [rsp+60h] [rbp-21h] BYREF
  __int64 v21; // [rsp+68h] [rbp-19h] BYREF
  wchar_t *String1; // [rsp+70h] [rbp-11h] BYREF
  __int64 v23; // [rsp+78h] [rbp-9h] BYREF
  _QWORD v24[2]; // [rsp+80h] [rbp-1h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp+Fh] BYREF
  __int64 v26; // [rsp+A8h] [rbp+27h]

  v24[1] = -2LL;
  String1 = 0LL;
  (*(void (__fastcall **)(_QWORD, wchar_t **))(**((_QWORD **)this + 28) + 32LL))(*((_QWORD *)this + 28), &String1);
  if ( !wcscmp_0(String1, L"FACEBOOK") )
  {
    v19 = L"https://www.facebook.com/dialog/oauth?response_type=token&display=popup&client_id=588453171222385&scope=user_f"
           "riends&redirect_uri=https%3A%2F%2Fwww.facebook.com%2Fconnect%2Flogin_success.html";
    v23 = 0LL;
    v26 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Security.Authentication.Web.WebAuthenticationBroker",
      0x3Cu,
      0x3Bu);
    v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Security::Authentication::Web::IWebAuthenticationBrokerStatics>>(
           v26,
           &v23);
    v26 = 0LL;
    if ( v4 >= 0 )
    {
      v18 = 0LL;
      if ( (int)AuthBrokerCreateClientContext(1LL, a2, &pszDefault, &v18) >= 0 )
      {
        if ( (int)AuthBrokerSetThreadClientContext(v18) >= 0 )
        {
          v21 = 0LL;
          v16 = 0LL;
          v15 = 0LL;
          v17 = 0LL;
          v20 = 0LL;
          v26 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &hstringHeader,
            L"Windows.Foundation.Uri",
            0x17u,
            0x16u);
          v5 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriEscapeStatics>>(
                 v26,
                 &v21);
          v26 = 0LL;
          if ( v5 >= 0
            && (int)Microsoft::WRL::ComPtr<Windows::Foundation::IUriEscapeStatics>::As<Windows::Foundation::IUriRuntimeClassFactory>(
                      &v21,
                      &v16) >= 0 )
          {
            v6 = v16;
            v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v19);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
            v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v6 + 48LL))(
                   v6,
                   *(_QWORD *)(v7 + 24),
                   &v15);
            v26 = 0LL;
            if ( v8 >= 0 )
            {
              v9 = v16;
              v26 = 0LL;
              Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                &hstringHeader,
                L"https://www.facebook.com/connect/login_success.html",
                0x34u,
                0x33u);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
              v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v9 + 48LL))(v9, v26, &v17);
              v26 = 0LL;
              if ( v10 >= 0 )
              {
                v11 = v23;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
                if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64 *))(*(_QWORD *)v11 + 48LL))(
                       v11,
                       0LL,
                       v15,
                       v17,
                       &v20) >= 0 )
                {
                  v24[0] = this;
                  v12 = v20;
                  ___Make_VFTMEventDelegate__1____StartOperationAndThenAgileCallback_U__IAsyncOperationCompletedHandler_PEAVWebAuthenticationResult_Web_Authentication_Security_Windows___Foundation_Windows__U__IAsyncOperation_PEAVWebAuthenticationResult_Web_Authentication_Security_Windows___23_V_lambda_3cd8b803715dd9dd4ae131b9d79e5c6c_____YAJPEAU__IAsyncOperation_PEAVWebAuthenticationResult_Web_Authentication_Security_Windows___Foundation_Windows____QEAV_lambda_3cd8b803715dd9dd4ae131b9d79e5c6c____Z_V5__Details_WRL_Microsoft__YA_AV__ComPtr_VFTMEventDelegate__1____StartOperationAndThenAgileCallback_U__IAsyncOperationCompletedHandler_PEAVWebAuthenticationResult_Web_Authentication_Security_Windows___Foundation_Windows__U__IAsyncOperation_PEAVWebAuthenticationResult_Web_Authentication_Security_Windows___23_V_lambda_3cd8b803715dd9dd4ae131b9d79e5c6c_____YAJPEAU__IAsyncOperation_PEAVWebAuthenticationResult_Web_Authentication_Security_Windows___Foundation_Windows____QEAV_lambda_3cd8b803715dd9dd4ae131b9d79e5c6c____Z__12___QEAV_lambda_3cd8b803715dd9dd4ae131b9d79e5c6c____Z(
                    &v19,
                    v24);
                  v13 = v19;
                  if ( v19 )
                    (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v12 + 48LL))(v12, v19);
                  if ( v13 )
                  {
                    v19 = 0LL;
                    (*(void (__fastcall **)(const wchar_t *))(*(_QWORD *)v13 + 16LL))(v13);
                  }
                }
              }
            }
          }
          AuthBrokerClearThreadClientContext(v18);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
        }
        AuthBrokerFreeClientContext(v18);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  }
  BSTRRef::~BSTRRef((OLECHAR **)&String1);
  return 0LL;
}
