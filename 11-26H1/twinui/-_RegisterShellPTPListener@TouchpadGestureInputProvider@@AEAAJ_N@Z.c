/*
 * XREFs of ?_RegisterShellPTPListener@TouchpadGestureInputProvider@@AEAAJ_N@Z @ 0x180090BEC
 * Callers:
 *     ?RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z @ 0x180090AC8 (-RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z.c)
 *     ?Shutdown@TouchpadGestureInputProvider@@UEAAXXZ @ 0x180368540 (-Shutdown@TouchpadGestureInputProvider@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800686A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@UIShareWindowServerManager@ShareWindow@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DB0E8 (-InternalRelease@-$ComPtr@UIShareWindowServerManager@ShareWindow@Shell@Internal@Windows@@@WRL@Mi.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800EFE74 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z @ 0x1800F08CC (--0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     wil::MakeAgileCallback_ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::UI::Internal::Input::ShellGesturesController___ABI::Windows::UI::Core::PointerEventArgs_____lambda_15233fa921a0119057d84212b646a627___ @ 0x180368020 (wil--MakeAgileCallback_ABI--Windows--Foundation--ITypedEventHandler_ABI--Windows--UI--Internal--.c)
 *     wil::MakeAgileCallback_ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::UI::Internal::Input::ShellGesturesController___ABI::Windows::UI::Core::PointerEventArgs_____lambda_2b54bda04e817165c9ec33a82a7565ad___ @ 0x18036809C (wil--MakeAgileCallback_ABI--Windows--Foundation--ITypedEventHandler_ABI--Windows--U_ea_18036809C.c)
 *     wil::MakeAgileCallback_ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::UI::Internal::Input::ShellGesturesController___ABI::Windows::UI::Core::PointerEventArgs_____lambda_828328da3c3d16a9c1ee0c7301aa82ab___ @ 0x180368118 (wil--MakeAgileCallback_ABI--Windows--Foundation--ITypedEventHandler_ABI--Windows--U_ea_180368118.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall TouchpadGestureInputProvider::_RegisterShellPTPListener(TouchpadGestureInputProvider *this, char a2)
{
  _QWORD *v3; // rsi
  __int64 v4; // rcx
  HRESULT v5; // eax
  int v6; // edx
  unsigned int v7; // r8d
  HSTRING v8; // rbx
  int ActivationFactory; // eax
  int v10; // ebx
  __int64 v11; // rcx
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, __int64 *); // rdi
  int v15; // eax
  HSTRING v16; // rbx
  int v17; // eax
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, __int64, _QWORD *); // rdi
  int v22; // eax
  __int64 v23; // rdx
  int v24; // eax
  int v25; // eax
  __int64 v26; // rdi
  __int64 (__fastcall *v27)(__int64, _QWORD, char *); // rbx
  _lambda_aec159daf75c9a566e43618f77172940_ *v28; // rax
  _QWORD *v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rdi
  __int64 (__fastcall *v32)(__int64, _QWORD, char *); // rbx
  _lambda_aec159daf75c9a566e43618f77172940_ *v33; // rax
  _QWORD *v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rdi
  __int64 (__fastcall *v37)(__int64, _QWORD, char *); // rbx
  _lambda_aec159daf75c9a566e43618f77172940_ *v38; // rax
  _QWORD *v39; // rax
  __int64 v40; // rcx
  __int64 v41; // [rsp+20h] [rbp-50h] BYREF
  __int64 v42; // [rsp+28h] [rbp-48h] BYREF
  __int64 v43; // [rsp+30h] [rbp-40h] BYREF
  __int64 v44; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v45[8]; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  HSTRING string; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v3 = (_QWORD *)((char *)this + 48);
  v4 = *((_QWORD *)this + 6);
  if ( a2 )
  {
    if ( !v4 )
    {
      v43 = 0LL;
      string = 0LL;
      v5 = WindowsCreateStringReference(L"Windows.UI.Internal.Input.InputSite", 0x23u, &hstringHeader, &string);
      if ( v5 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v5, v6, v7);
        __debugbreak();
      }
      v8 = string;
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease(&v43);
      ActivationFactory = RoGetActivationFactory(v8, &GUID_73f80911_7a51_5b0f_906b_f6402ea6c3cb, &v43);
      v10 = ActivationFactory;
      if ( ActivationFactory < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x51,
          (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
          (const char *)(unsigned int)ActivationFactory);
        v11 = v43;
        if ( v43 )
        {
          v43 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        return (unsigned int)v10;
      }
      v44 = 0LL;
      v13 = v43;
      v14 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v43 + 88LL);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease(&v44);
      v15 = v14(v13, &v44);
      v10 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x54,
          (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
          (const char *)(unsigned int)v15);
LABEL_33:
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease(&v44);
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease(&v43);
        return (unsigned int)v10;
      }
      v41 = 0LL;
      string = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.UI.Internal.Input.ShellGesturesController",
        0x32u,
        0x31u);
      v16 = string;
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease(&v41);
      v17 = RoGetActivationFactory(v16, &GUID_3780df43_d5c9_5c29_84d9_b05a2f2c6e54, &v41);
      v10 = v17;
      if ( v17 < 0 )
      {
        v18 = (unsigned int)v17;
        v19 = 89LL;
LABEL_32:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v19,
          (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
          (const char *)v18);
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease(&v41);
        goto LABEL_33;
      }
      v20 = v41;
      v21 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v41 + 48LL);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease(v3);
      v22 = v21(v20, v44, v3);
      v10 = v22;
      if ( v22 < 0 )
      {
        v18 = (unsigned int)v22;
        v19 = 91LL;
        goto LABEL_32;
      }
      LOBYTE(v23) = 1;
      v24 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v3 + 72LL))(*v3, v23);
      v10 = v24;
      if ( v24 < 0 )
      {
        v18 = (unsigned int)v24;
        v19 = 93LL;
        goto LABEL_32;
      }
      v25 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v3 + 88LL))(*v3, 3LL);
      v10 = v25;
      if ( v25 < 0 )
      {
        v18 = (unsigned int)v25;
        v19 = 96LL;
        goto LABEL_32;
      }
      v26 = *v3;
      v27 = *(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)*v3 + 96LL);
      v28 = _lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
              (_lambda_aec159daf75c9a566e43618f77172940_ *)v45,
              this);
      v29 = (_QWORD *)wil::MakeAgileCallback_ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::UI::Internal::Input::ShellGesturesController___ABI::Windows::UI::Core::PointerEventArgs_____lambda_828328da3c3d16a9c1ee0c7301aa82ab___(
                        &v42,
                        v28);
      v10 = v27(v26, *v29, (char *)this + 56);
      v30 = v42;
      if ( v42 )
      {
        v42 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
      }
      if ( v10 < 0 )
      {
        v19 = 110LL;
LABEL_31:
        v18 = (unsigned int)v10;
        goto LABEL_32;
      }
      v31 = *v3;
      v32 = *(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)*v3 + 112LL);
      v33 = _lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
              (_lambda_aec159daf75c9a566e43618f77172940_ *)v45,
              this);
      v34 = (_QWORD *)wil::MakeAgileCallback_ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::UI::Internal::Input::ShellGesturesController___ABI::Windows::UI::Core::PointerEventArgs_____lambda_15233fa921a0119057d84212b646a627___(
                        &v42,
                        v33);
      v10 = v32(v31, *v34, (char *)this + 64);
      v35 = v42;
      if ( v42 )
      {
        v42 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
      }
      if ( v10 < 0 )
      {
        v19 = 124LL;
        goto LABEL_31;
      }
      v36 = *v3;
      v37 = *(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)*v3 + 128LL);
      v38 = _lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
              (_lambda_aec159daf75c9a566e43618f77172940_ *)v45,
              this);
      v39 = (_QWORD *)wil::MakeAgileCallback_ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::UI::Internal::Input::ShellGesturesController___ABI::Windows::UI::Core::PointerEventArgs_____lambda_2b54bda04e817165c9ec33a82a7565ad___(
                        &v42,
                        v38);
      v10 = v37(v36, *v39, (char *)this + 72);
      v40 = v42;
      if ( v42 )
      {
        v42 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
      }
      if ( v10 < 0 )
      {
        v19 = 138LL;
        goto LABEL_31;
      }
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease(&v41);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease(&v44);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease(&v43);
    }
  }
  else if ( v4 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 104LL))(v4, *((_QWORD *)this + 7));
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v3 + 120LL))(*v3, *((_QWORD *)this + 8));
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v3 + 136LL))(*v3, *((_QWORD *)this + 9));
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease(v3);
  }
  return 0LL;
}
