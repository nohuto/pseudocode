/*
 * XREFs of ?_InitializeMessageHandler@CImmersiveLauncherApps@@AEAAJXZ @ 0x180293640
 * Callers:
 *     ?Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z @ 0x18028E470 (-Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800A840C (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800EA830 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveLauncherApps::_InitializeMessageHandler(CImmersiveLauncherApps *this, volatile int *a2)
{
  __int64 v3; // r9
  __int64 v4; // rbx
  __int64 v5; // r9
  __int64 v6; // r9
  __int64 v7; // rdi
  __int64 v8; // r9
  __int64 v9; // r9
  _QWORD *v10; // rbx
  __int64 v11; // rsi
  HWND HWND; // rdi
  __int64 v13; // r9
  __int64 v14; // r9
  volatile int *v15; // rdx
  HRESULT ActivationFactory; // [rsp+38h] [rbp-19h] BYREF
  __int64 (__fastcall ***v18)(_QWORD, _QWORD, _QWORD); // [rsp+40h] [rbp-11h] BYREF
  _QWORD *v19; // [rsp+48h] [rbp-9h] BYREF
  __int64 (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-1h] BYREF
  __int64 v21; // [rsp+58h] [rbp+7h] BYREF
  __int64 v22; // [rsp+60h] [rbp+Fh] BYREF
  void *ppvOut; // [rsp+68h] [rbp+17h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+1Fh] BYREF
  __int64 v25; // [rsp+88h] [rbp+37h]

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&ppvOut, a2);
  ActivationFactory = IUnknown_QueryService(
                        *((IUnknown **)this + 8),
                        (const GUID *const)&SID_SearchServicesProvider,
                        &GUID_00000000_0000_0000_c000_000000000046,
                        &ppvOut);
  if ( ActivationFactory >= 0 )
  {
    v20 = 0LL;
    v25 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.ApplicationModel.Search.SearchPane",
      0x2Bu,
      0x2Au);
    v4 = v25;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    ActivationFactory = RoGetActivationFactory(v4, &GUID_9572adf1_8f1d_481f_a15b_c61655f16a0e, &v20);
    if ( CRVPrivate::_VerifyCriticalResult(
           (CRVPrivate *)&ActivationFactory,
           L"shell\\twinui\\launcher\\frame\\launcherapps.cpp",
           (const unsigned __int16 *)0x804,
           v5) )
    {
      v22 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      ActivationFactory = (**v20)(v20, &GUID_57c646b8_d4aa_4905_810d_ec926196710a, &v22);
      if ( CRVPrivate::_VerifyCriticalResult(
             (CRVPrivate *)&ActivationFactory,
             L"shell\\twinui\\launcher\\frame\\launcherapps.cpp",
             (const unsigned __int16 *)0x808,
             v6) )
      {
        v18 = 0LL;
        v7 = v22;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
        ActivationFactory = (*(__int64 (__fastcall **)(__int64, GUID *, _QWORD))(*(_QWORD *)v7 + 24LL))(
                              v7,
                              &GUID_fdacec38_3700_4d73_91a1_2f998674238a,
                              &v18);
        if ( CRVPrivate::_VerifyCriticalResult(
               (CRVPrivate *)&ActivationFactory,
               L"shell\\twinui\\launcher\\frame\\launcherapps.cpp",
               (const unsigned __int16 *)0x80C,
               v8) )
        {
          v19 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
          ActivationFactory = (**v18)(v18, &GUID_3e68d4bd_7135_4d10_8018_9fb6d9f33fa1, &v19);
          if ( CRVPrivate::_VerifyCriticalResult(
                 (CRVPrivate *)&ActivationFactory,
                 L"shell\\twinui\\launcher\\frame\\launcherapps.cpp",
                 (const unsigned __int16 *)0x810,
                 v9) )
          {
            v10 = v19;
            v11 = *v19;
            HWND = DirectUI::HWNDElement::GetHWND(*((DirectUI::HWNDElement **)this + 67));
            ActivationFactory = (*(__int64 (__fastcall **)(_QWORD *, HWND))(v11 + 24))(v10, HWND);
            if ( CRVPrivate::_VerifyCriticalResult(
                   (CRVPrivate *)&ActivationFactory,
                   L"shell\\twinui\\launcher\\frame\\launcherapps.cpp",
                   (const unsigned __int16 *)0x813,
                   v13) )
            {
              v21 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
              if ( (int)(**v18)(v18, &GUID_f695e830_cede_42ba_820e_7c57a5ac198c, &v21) >= 0 )
                ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v21 + 24LL))(v21, 1LL);
              if ( CRVPrivate::_VerifyCriticalResult(
                     (CRVPrivate *)&ActivationFactory,
                     L"shell\\twinui\\launcher\\frame\\launcherapps.cpp",
                     (const unsigned __int16 *)0x81D,
                     v14) )
              {
                Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(
                  (__int64 *)this + 214,
                  (__int64 *)&v18);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&ActivationFactory,
         L"shell\\twinui\\launcher\\frame\\launcherapps.cpp",
         (const unsigned __int16 *)0x828,
         v3) )
  {
    (*(void (__fastcall **)(_QWORD, char *))(**(_QWORD **)(*((_QWORD *)this + 67) + 432LL) + 48LL))(
      *(_QWORD *)(*((_QWORD *)this + 67) + 432LL),
      (char *)this + 176);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&ppvOut, v15);
  return (unsigned int)ActivationFactory;
}
