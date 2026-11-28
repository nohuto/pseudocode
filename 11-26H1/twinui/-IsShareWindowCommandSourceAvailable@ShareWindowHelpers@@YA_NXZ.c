/*
 * XREFs of ?IsShareWindowCommandSourceAvailable@ShareWindowHelpers@@YA_NXZ @ 0x1800CB340
 * Callers:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x18000AF10 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     ?SetVisible@CEdgeUiInput@@UEAAJ_N@Z @ 0x1800CAA40 (-SetVisible@CEdgeUiInput@@UEAAJ_N@Z.c)
 *     ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x1800CAE00 (-v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18000B3CC (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@QE.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800686A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@UIShareWindowServerManager@ShareWindow@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DB0E8 (-InternalRelease@-$ComPtr@UIShareWindowServerManager@ShareWindow@Shell@Internal@Windows@@@WRL@Mi.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180102CE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57882334@@@details@wil@@QEAA_NXZ @ 0x1801D38D4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_57882334@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
char __fastcall ShareWindowHelpers::IsShareWindowCommandSourceAvailable(ShareWindowHelpers *this, char a2)
{
  char v2; // si
  __int64 v3; // rbx
  int ActivationFactory; // eax
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, __int64 *); // rdi
  int v7; // eax
  int v8; // eax
  char v9; // bl
  int v10; // eax
  __int64 v11; // rbx
  int v12; // eax
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, __int64 *); // rdi
  int v15; // eax
  int v16; // eax
  int v18; // [rsp+20h] [rbp-50h] BYREF
  __int64 v19; // [rsp+28h] [rbp-48h] BYREF
  __int64 v20; // [rsp+30h] [rbp-40h] BYREF
  __int64 v21; // [rsp+38h] [rbp-38h] BYREF
  __int64 v22; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  __int64 v24; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SAWTest>::__private_IsEnabledPreCheck(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_SAWTest>::GetImpl'::`2'::impl,
    a2);
  v2 = 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_57882334>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_57882334>::GetImpl'::`2'::impl) )
  {
    v22 = 0LL;
    v24 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.Shell.ShareWindow.ShareWindowServerManager",
      0x3Cu,
      0x3Bu);
    v3 = v24;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease(&v22);
    ActivationFactory = RoGetActivationFactory(v3, &GUID_9583c37f_39be_5744_8f76_95c77113c5b9, &v22);
    if ( ActivationFactory < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1C,
        (unsigned int)"shell\\twinui\\edgeui\\lib\\utils.cpp",
        (const char *)(unsigned int)ActivationFactory,
        v18);
    v19 = 0LL;
    v5 = v22;
    v6 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v22 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease(&v19);
    v7 = v6(v5, &v19);
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1F,
        (unsigned int)"shell\\twinui\\edgeui\\lib\\utils.cpp",
        (const char *)(unsigned int)v7,
        v18);
    if ( v19 )
    {
      LOBYTE(v18) = 0;
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v19 + 128LL))(v19, 0LL, &v18);
      if ( v8 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x2E,
          (unsigned int)"shell\\twinui\\edgeui\\lib\\utils.cpp",
          (const char *)(unsigned int)v8,
          v18);
      BYTE1(v18) = 0;
      v9 = 1;
      v10 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v19 + 128LL))(v19, 1LL, (char *)&v18 + 1);
      if ( v10 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x32,
          (unsigned int)"shell\\twinui\\edgeui\\lib\\utils.cpp",
          (const char *)(unsigned int)v10,
          v18);
      if ( !(_BYTE)v18 && !BYTE1(v18) )
        goto LABEL_19;
    }
    else
    {
      v21 = 0LL;
      v24 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Internal.Shell.ShareWindow.ShareWindowCommandTarget",
        0x3Cu,
        0x3Bu);
      v11 = v24;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      v12 = RoGetActivationFactory(v11, &GUID_ed685498_83b2_5d46_9fba_94e2fc443a9d, &v21);
      if ( v12 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x3D,
          (unsigned int)"shell\\twinui\\edgeui\\lib\\utils.cpp",
          (const char *)(unsigned int)v12,
          v18);
      v20 = 0LL;
      v13 = v21;
      v14 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v21 + 56LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      v15 = v14(v13, &v20);
      if ( v15 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x40,
          (unsigned int)"shell\\twinui\\edgeui\\lib\\utils.cpp",
          (const char *)(unsigned int)v15,
          v18);
      BYTE2(v18) = 0;
      if ( !v20 )
        goto LABEL_16;
      v16 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v20 + 48LL))(v20, (char *)&v18 + 2);
      if ( v16 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x46,
          (unsigned int)"shell\\twinui\\edgeui\\lib\\utils.cpp",
          (const char *)(unsigned int)v16,
          v18);
      if ( BYTE2(v18) )
        v9 = 1;
      else
LABEL_16:
        v9 = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    }
    v2 = v9;
LABEL_19:
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease(&v19);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease(&v22);
    return v2;
  }
  return 0;
}
