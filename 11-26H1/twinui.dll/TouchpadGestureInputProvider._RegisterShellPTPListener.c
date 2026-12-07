/*
 * XREFs of ?_RegisterShellPTPListener@TouchpadGestureInputProvider@@AEAAJ_N@Z
 * Callers:
 *     ?RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z
 *     ?Shutdown@TouchpadGestureInputProvider@@UEAAXXZ
 * Callees:
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@UIShareWindowServerManager@ShareWindow@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil::MakeAgileCallback_ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::UI::Internal::Input::ShellGesturesController___ABI::Windows::UI::Core::PointerEventArgs_____lambda_15233fa921a0119057d84212b646a627___
 *     wil::MakeAgileCallback_ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::UI::Internal::Input::ShellGesturesController___ABI::Windows::UI::Core::PointerEventArgs_____lambda_2b54bda04e817165c9ec33a82a7565ad___
 *     wil::MakeAgileCallback_ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::UI::Internal::Input::ShellGesturesController___ABI::Windows::UI::Core::PointerEventArgs_____lambda_828328da3c3d16a9c1ee0c7301aa82ab___
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall TouchpadGestureInputProvider::_RegisterShellPTPListener(TouchpadGestureInputProvider *this, char a2)
{
  __int64 *v3; // rsi
  __int64 v4; // rcx
  HRESULT v5; // eax
  HSTRING v6; // rbx
  int ActivationFactory; // eax
  int v8; // ebx
  __int64 v9; // rcx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, __int64 *); // rdi
  int v13; // eax
  HSTRING v14; // rbx
  int v15; // eax
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, __int64, __int64 *); // rdi
  int v20; // eax
  __int64 v21; // rdx
  int v22; // eax
  int v23; // eax
  __int64 v24; // rdi
  __int64 (__fastcall *v25)(__int64, __int64, char *); // rbx
  volatile int **v26; // rax
  __int64 *v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rdi
  __int64 (__fastcall *v30)(__int64, __int64, char *); // rbx
  volatile int **v31; // rax
  __int64 *v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rdi
  __int64 (__fastcall *v35)(__int64, __int64, char *); // rbx
  volatile int **v36; // rax
  __int64 *v37; // rax
  __int64 v38; // rcx
  __int64 v39; // [rsp+20h] [rbp-50h] BYREF
  __int64 v40; // [rsp+28h] [rbp-48h] BYREF
  __int64 v41; // [rsp+30h] [rbp-40h] BYREF
  __int64 v42; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v43[8]; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  HSTRING string; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v3 = (__int64 *)((char *)this + 48);
  v4 = *((_QWORD *)this + 6);
  if ( a2 )
  {
    if ( !v4 )
    {
      v41 = 0LL;
      string = 0LL;
      v5 = WindowsCreateStringReference(L"Windows.UI.Internal.Input.InputSite", 0x23u, &hstringHeader, &string);
      if ( v5 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v5);
        __debugbreak();
      }
      v6 = string;
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease(&v41);
      ActivationFactory = RoGetActivationFactory(
                            (__int64)v6,
                            (__int64)&GUID_73f80911_7a51_5b0f_906b_f6402ea6c3cb,
                            (__int64)&v41);
      v8 = ActivationFactory;
      if ( ActivationFactory < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          81LL,
          (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
          (const char *)(unsigned int)ActivationFactory);
        v9 = v41;
        if ( v41 )
        {
          v41 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        return (unsigned int)v8;
      }
      v42 = 0LL;
      v11 = v41;
      v12 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v41 + 88LL);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease(&v42);
      v13 = v12(v11, &v42);
      v8 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          84LL,
          (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
          (const char *)(unsigned int)v13);
LABEL_33:
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease(&v42);
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease(&v41);
        return (unsigned int)v8;
      }
      v39 = 0LL;
      string = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.UI.Internal.Input.ShellGesturesController",
        0x32u,
        0x31u);
      v14 = string;
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease(&v39);
      v15 = RoGetActivationFactory((__int64)v14, (__int64)&GUID_3780df43_d5c9_5c29_84d9_b05a2f2c6e54, (__int64)&v39);
      v8 = v15;
      if ( v15 < 0 )
      {
        v16 = (unsigned int)v15;
        v17 = 89LL;
LABEL_32:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v17,
          (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
          (const char *)v16);
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease(&v39);
        goto LABEL_33;
      }
      v18 = v39;
      v19 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v39 + 48LL);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease(v3);
      v20 = v19(v18, v42, v3);
      v8 = v20;
      if ( v20 < 0 )
      {
        v16 = (unsigned int)v20;
        v17 = 91LL;
        goto LABEL_32;
      }
      LOBYTE(v21) = 1;
      v22 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)*v3 + 72LL))(*v3, v21);
      v8 = v22;
      if ( v22 < 0 )
      {
        v16 = (unsigned int)v22;
        v17 = 93LL;
        goto LABEL_32;
      }
      v23 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)*v3 + 88LL))(*v3, 3LL);
      v8 = v23;
      if ( v23 < 0 )
      {
        v16 = (unsigned int)v23;
        v17 = 96LL;
        goto LABEL_32;
      }
      v24 = *v3;
      v25 = *(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)*v3 + 96LL);
      v26 = (volatile int **)_lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
                               (_lambda_aec159daf75c9a566e43618f77172940_ *)v43,
                               this);
      v27 = wil::MakeAgileCallback_ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::UI::Internal::Input::ShellGesturesController___ABI::Windows::UI::Core::PointerEventArgs_____lambda_828328da3c3d16a9c1ee0c7301aa82ab___(
              &v40,
              v26);
      v8 = v25(v24, *v27, (char *)this + 56);
      v28 = v40;
      if ( v40 )
      {
        v40 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
      }
      if ( v8 < 0 )
      {
        v17 = 110LL;
LABEL_31:
        v16 = (unsigned int)v8;
        goto LABEL_32;
      }
      v29 = *v3;
      v30 = *(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)*v3 + 112LL);
      v31 = (volatile int **)_lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
                               (_lambda_aec159daf75c9a566e43618f77172940_ *)v43,
                               this);
      v32 = wil::MakeAgileCallback_ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::UI::Internal::Input::ShellGesturesController___ABI::Windows::UI::Core::PointerEventArgs_____lambda_15233fa921a0119057d84212b646a627___(
              &v40,
              v31);
      v8 = v30(v29, *v32, (char *)this + 64);
      v33 = v40;
      if ( v40 )
      {
        v40 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
      }
      if ( v8 < 0 )
      {
        v17 = 124LL;
        goto LABEL_31;
      }
      v34 = *v3;
      v35 = *(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)*v3 + 128LL);
      v36 = (volatile int **)_lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
                               (_lambda_aec159daf75c9a566e43618f77172940_ *)v43,
                               this);
      v37 = wil::MakeAgileCallback_ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::UI::Internal::Input::ShellGesturesController___ABI::Windows::UI::Core::PointerEventArgs_____lambda_2b54bda04e817165c9ec33a82a7565ad___(
              &v40,
              v36);
      v8 = v35(v34, *v37, (char *)this + 72);
      v38 = v40;
      if ( v40 )
      {
        v40 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
      }
      if ( v8 < 0 )
      {
        v17 = 138LL;
        goto LABEL_31;
      }
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease(&v39);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease(&v42);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease(&v41);
    }
  }
  else if ( v4 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 104LL))(v4, *((_QWORD *)this + 7));
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v3 + 120LL))(*v3, *((_QWORD *)this + 8));
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v3 + 136LL))(*v3, *((_QWORD *)this + 9));
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease(v3);
  }
  return 0LL;
}
