/*
 * XREFs of ?CreateHostBackdropBrush@UI@WindowsInternal@@YAJPEAUIDCompositionDesktopDevicePartner@@PEAPEAUICompositionBrush@Composition@1Windows@@@Z
 * Callers:
 *     ?EnsureEffectsInitialized@CCompositionEffectCache@@AEAAXXZ
 * Callees:
 *     ??$MakeAndInitialize@VGaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@@V123456@$$V@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VGaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@@@WRL@Microsoft@@@012@@Z
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ?InternalRelease@?$ComPtr@UICompositionEffectSourceParameterFactory@Composition@UI@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIGraphicsEffect@Effects@Graphics@Windows@@UIGraphicsEffectSource@567@UIGraphicsEffectD2D1Interop@567@UIGaussianBlurEffect@5Composition@UI@Internal@3@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall WindowsInternal::UI::CreateHostBackdropBrush(
        HSTRING **this,
        struct IDCompositionDesktopDevicePartner *a2,
        struct Windows::UI::Composition::ICompositionBrush **a3)
{
  HRESULT v5; // eax
  HSTRING v6; // rbx
  __int64 (__fastcall *v7)(HSTRING, HSTRING, _QWORD); // rdi
  HRESULT v8; // eax
  __int64 v9; // rdx
  volatile int *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  volatile int *v13; // rcx
  __int64 (__fastcall ***v14)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v15; // rcx
  __int64 (__fastcall ***v16)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v17; // rcx
  int v19; // eax
  __int64 (__fastcall *v20)(HSTRING, GUID *, __int64 *); // rdi
  int v21; // eax
  HSTRING *v22; // rax
  __int64 (__fastcall *v23)(_QWORD, _QWORD); // rdi
  int v24; // eax
  __int64 (__fastcall *v25)(HSTRING, GUID *, __int64 *); // rdi
  int v26; // eax
  int v27; // eax
  volatile int *v28; // rdi
  __int64 v29; // rbx
  __int64 v30; // rcx
  HSTRING *v31; // rax
  int v32; // eax
  __int64 (__fastcall *v33)(HSTRING, volatile int *, __int64 *); // rdi
  __int64 (__fastcall *v34)(HSTRING, _QWORD **); // rdi
  __int64 v35; // rdi
  __int64 (__fastcall **v36)(_QWORD *, GUID *, __int64); // rax
  __int64 (__fastcall *v37)(HSTRING, GUID *, __int64); // rsi
  HRESULT v38; // eax
  __int64 v39; // rax
  volatile int *v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rcx
  volatile int *v43; // rcx
  __int64 (__fastcall ***v44)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v45; // rcx
  __int64 (__fastcall ***v46)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v47; // rcx
  __int64 v48; // [rsp+20h] [rbp-49h] BYREF
  __int64 (__fastcall ***v49)(_QWORD, _QWORD, _QWORD); // [rsp+28h] [rbp-41h] BYREF
  __int64 v50; // [rsp+30h] [rbp-39h] BYREF
  __int64 (__fastcall ***v51)(_QWORD, _QWORD, _QWORD); // [rsp+38h] [rbp-31h] BYREF
  volatile int *v52; // [rsp+40h] [rbp-29h] BYREF
  __int64 v53; // [rsp+48h] [rbp-21h] BYREF
  __int64 v54; // [rsp+50h] [rbp-19h] BYREF
  HSTRING v55; // [rsp+58h] [rbp-11h] BYREF
  _QWORD *v56; // [rsp+60h] [rbp-9h] BYREF
  __int64 v57; // [rsp+68h] [rbp-1h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+7h] BYREF
  HSTRING string; // [rsp+88h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  *(_QWORD *)a2 = 0LL;
  v48 = 0LL;
  string = 0LL;
  v5 = WindowsCreateStringReference(
         L"Windows.UI.Composition.CompositionEffectSourceParameter",
         0x37u,
         &hstringHeader,
         &string);
  if ( v5 < 0 )
  {
    RaiseException(v5, 1u, 0, 0LL);
    __debugbreak();
  }
  v6 = string;
  Microsoft::WRL::ComPtr<Windows::UI::Composition::ICompositionEffectSourceParameterFactory>::InternalRelease(&v48);
  LODWORD(v6) = RoGetActivationFactory((__int64)v6, (__int64)&GUID_b3d9f276_aba3_4724_acf3_d0397464db1c, (__int64)&v48);
  if ( (int)v6 < 0 )
  {
    goto LABEL_6;
  }
  v6 = (HSTRING)v48;
  v49 = 0LL;
  v7 = *(__int64 (__fastcall **)(HSTRING, HSTRING, _QWORD))(*(_QWORD *)v48 + 48LL);
  Microsoft::WRL::ComPtr<Windows::UI::Composition::ICompositionEffectSourceParameterFactory>::InternalRelease((__int64 *)&v49);
  string = 0LL;
  v8 = WindowsCreateStringReference(L"source", 6u, &hstringHeader, &string);
  if ( v8 < 0 )
  {
    RaiseException(v8, 1u, 0, 0LL);
    __debugbreak();
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      22LL,
      (__int64)"onecoreuap\\restricted\\shell\\inc\\windowacrylicbackdrop.h",
      (const char *)(unsigned int)v6);
LABEL_23:
    v17 = v48;
    if ( v48 )
    {
      v48 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    return (unsigned int)v6;
  }
  v19 = v7(v6, string, &v49);
  LODWORD(v6) = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      25LL,
      (__int64)"onecoreuap\\restricted\\shell\\inc\\windowacrylicbackdrop.h",
      (const char *)(unsigned int)v19);
LABEL_21:
    v16 = v49;
    if ( v49 )
    {
      v49 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v16)[2])(v16);
    }
    goto LABEL_23;
  }
  v6 = (HSTRING)v49;
  v50 = 0LL;
  v20 = (__int64 (__fastcall *)(HSTRING, GUID *, __int64 *))**v49;
  Microsoft::WRL::ComPtr<Windows::UI::Composition::ICompositionEffectSourceParameterFactory>::InternalRelease(&v50);
  v21 = v20(v6, &GUID_2d8f9ddc_4339_4eb9_9216_f9deb75658a2, &v50);
  LODWORD(v6) = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      27LL,
      (__int64)"onecoreuap\\restricted\\shell\\inc\\windowacrylicbackdrop.h",
      (const char *)(unsigned int)v21);
LABEL_19:
    v15 = v50;
    if ( v50 )
    {
      v50 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    goto LABEL_21;
  }
  v22 = *this;
  v55 = 0LL;
  v6 = *v22;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v55);
  LODWORD(v6) = ((__int64 (__fastcall *)(HSTRING **, GUID *, HSTRING *))v6)(
                  this,
                  &GUID_735081dc_5e24_45da_a38f_e32cc349a9a0,
                  &v55);
  if ( (int)v6 < 0 )
  {
    goto LABEL_42;
  }
  v6 = v55;
  v51 = 0LL;
  v23 = *(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v55 + 64LL);
  Microsoft::WRL::ComPtr<Windows::UI::Composition::ICompositionEffectSourceParameterFactory>::InternalRelease((__int64 *)&v51);
  v24 = v23(v6, &v51);
  LODWORD(v6) = v24;
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      32LL,
      (__int64)"onecoreuap\\restricted\\shell\\inc\\windowacrylicbackdrop.h",
      (const char *)(unsigned int)v24);
LABEL_16:
    v14 = v51;
    if ( v51 )
    {
      v51 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v14)[2])(v14);
    }
    goto LABEL_18;
  }
  v6 = (HSTRING)v51;
  v57 = 0LL;
  v25 = (__int64 (__fastcall *)(HSTRING, GUID *, __int64 *))**v51;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v57);
  v26 = v25(v6, &GUID_ab0d7608_30c0_40e9_b568_b60a6bd1fb46, &v57);
  LODWORD(v6) = v26;
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      34LL,
      (__int64)"onecoreuap\\restricted\\shell\\inc\\windowacrylicbackdrop.h",
      (const char *)(unsigned int)v26);
LABEL_15:
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v57);
    goto LABEL_16;
  }
  v56 = 0LL;
  v52 = 0LL;
  v27 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect,Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect,>(&v52);
  LODWORD(v6) = v27;
  if ( v27 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      40LL,
      (__int64)"onecoreuap\\restricted\\shell\\inc\\windowacrylicbackdrop.h",
      (const char *)(unsigned int)v27);
LABEL_12:
    v13 = v52;
    if ( v52 )
    {
      v52 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Graphics::Effects::IGraphicsEffect,Windows::Graphics::Effects::IGraphicsEffectSource,Windows::Graphics::Effects::IGraphicsEffectD2D1Interop,Microsoft::Internal::UI::Composition::Effects::IGaussianBlurEffect>::Release(
        (__int64)v13,
        v10);
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v56);
    goto LABEL_15;
  }
  *((_DWORD *)v52 + 19) = 1;
  *((_DWORD *)v52 + 18) = 1106247680;
  v28 = v52;
  v29 = v50;
  if ( *((_QWORD *)v52 + 8) != v50 )
  {
    if ( v50 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 8LL))(v50);
    }
    v30 = *((_QWORD *)v28 + 8);
    *((_QWORD *)v28 + 8) = v29;
    if ( v30 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
    }
  }
  v31 = *this;
  v53 = 0LL;
  v6 = *v31;
  Microsoft::WRL::ComPtr<Windows::UI::Composition::ICompositionEffectSourceParameterFactory>::InternalRelease(&v53);
  v32 = ((__int64 (__fastcall *)(HSTRING **, GUID *, __int64 *))v6)(
          this,
          &GUID_b403ca50_7f8c_4e83_985f_cc45060036d8,
          &v53);
  LODWORD(v6) = v32;
  if ( v32 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      47LL,
      (__int64)"onecoreuap\\restricted\\shell\\inc\\windowacrylicbackdrop.h",
      (const char *)(unsigned int)v32);
LABEL_10:
    v12 = v53;
    if ( v53 )
    {
      v53 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    goto LABEL_12;
  }
  v6 = (HSTRING)v53;
  v54 = 0LL;
  v33 = *(__int64 (__fastcall **)(HSTRING, volatile int *, __int64 *))(*(_QWORD *)v53 + 88LL);
  Microsoft::WRL::ComPtr<Windows::UI::Composition::ICompositionEffectSourceParameterFactory>::InternalRelease(&v54);
  LODWORD(v6) = v33(v6, v52, &v54);
  if ( (int)v6 < 0 )
  {
    v9 = 50LL;
    goto LABEL_8;
  }
  v6 = (HSTRING)v54;
  v34 = *(__int64 (__fastcall **)(HSTRING, _QWORD **))(*(_QWORD *)v54 + 48LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v56);
  LODWORD(v6) = v34(v6, &v56);
  if ( (int)v6 < 0 )
  {
    v9 = 51LL;
    goto LABEL_8;
  }
  v6 = (HSTRING)v56;
  v35 = v57;
  v36 = (__int64 (__fastcall **)(_QWORD *, GUID *, __int64))*v56;
  string = 0LL;
  v37 = (__int64 (__fastcall *)(HSTRING, GUID *, __int64))v36[7];
  v38 = WindowsCreateStringReference(L"source", 6u, &hstringHeader, &string);
  if ( v38 < 0 )
  {
    RaiseException(v38, 1u, 0, 0LL);
    __debugbreak();
LABEL_42:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      29LL,
      (__int64)"onecoreuap\\restricted\\shell\\inc\\windowacrylicbackdrop.h",
      (const char *)(unsigned int)v6);
LABEL_18:
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v55);
    goto LABEL_19;
  }
  LODWORD(v6) = v37(v6, (GUID *)string, v35);
  if ( (int)v6 < 0 )
  {
    v9 = 53LL;
    goto LABEL_8;
  }
  v39 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>((__int64)a2);
  LODWORD(v6) = (*(__int64 (__fastcall **)(_QWORD *, GUID *, __int64))*v56)(
                  v56,
                  &GUID_ab0d7608_30c0_40e9_b568_b60a6bd1fb46,
                  v39);
  if ( (int)v6 < 0 )
  {
    v9 = 55LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"onecoreuap\\restricted\\shell\\inc\\windowacrylicbackdrop.h",
      (const char *)(unsigned int)v6);
    v11 = v54;
    if ( v54 )
    {
      v54 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    goto LABEL_10;
  }
  v41 = v54;
  if ( v54 )
  {
    v54 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
  }
  v42 = v53;
  if ( v53 )
  {
    v53 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
  }
  v43 = v52;
  if ( v52 )
  {
    v52 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Graphics::Effects::IGraphicsEffect,Windows::Graphics::Effects::IGraphicsEffectSource,Windows::Graphics::Effects::IGraphicsEffectD2D1Interop,Microsoft::Internal::UI::Composition::Effects::IGaussianBlurEffect>::Release(
      (__int64)v43,
      v40);
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v56);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v57);
  v44 = v51;
  if ( v51 )
  {
    v51 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v44)[2])(v44);
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v55);
  v45 = v50;
  if ( v50 )
  {
    v50 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
  }
  v46 = v49;
  if ( v49 )
  {
    v49 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v46)[2])(v46);
  }
  v47 = v48;
  if ( v48 )
  {
    v48 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
  }
  return 0LL;
}
