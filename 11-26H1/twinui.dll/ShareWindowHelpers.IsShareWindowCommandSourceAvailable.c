/*
 * XREFs of ?IsShareWindowCommandSourceAvailable@ShareWindowHelpers@@YA_NXZ
 * Callers:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z
 *     ?SetVisible@CEdgeUiInput@@UEAAJ_N@Z
 *     ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57882334@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShareWindowServerManager@ShareWindow@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
char __fastcall ShareWindowHelpers::IsShareWindowCommandSourceAvailable(
        ShareWindowHelpers *this,
        char a2,
        __int64 a3,
        int *a4)
{
  char v4; // si
  __int64 v5; // rbx
  int ActivationFactory; // eax
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64 *); // rdi
  int v9; // eax
  int v10; // eax
  char v11; // bl
  int v12; // eax
  __int64 v13; // rbx
  int v14; // eax
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, __int64 *); // rdi
  int v17; // eax
  int v18; // eax
  int v20; // [rsp+20h] [rbp-50h] BYREF
  __int64 v21; // [rsp+28h] [rbp-48h] BYREF
  __int64 v22; // [rsp+30h] [rbp-40h] BYREF
  __int64 v23; // [rsp+38h] [rbp-38h] BYREF
  __int64 v24; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  __int64 v26; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SAWTest>::__private_IsEnabledPreCheck(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_SAWTest>::GetImpl'::`2'::impl,
    a2,
    a3,
    a4);
  v4 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_57882334>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_57882334>::GetImpl'::`2'::impl) )
  {
    v24 = 0LL;
    v26 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.Shell.ShareWindow.ShareWindowServerManager",
      0x3Cu,
      0x3Bu);
    v5 = v26;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease(&v24);
    ActivationFactory = RoGetActivationFactory(v5, (__int64)&GUID_9583c37f_39be_5744_8f76_95c77113c5b9, (__int64)&v24);
    if ( ActivationFactory < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        28LL,
        (__int64)"shell\\twinui\\edgeui\\lib\\utils.cpp",
        (const char *)(unsigned int)ActivationFactory,
        v20);
    }
    v21 = 0LL;
    v7 = v24;
    v8 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v24 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease(&v21);
    v9 = v8(v7, &v21);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        31LL,
        (__int64)"shell\\twinui\\edgeui\\lib\\utils.cpp",
        (const char *)(unsigned int)v9,
        v20);
    }
    if ( v21 )
    {
      LOBYTE(v20) = 0;
      v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v21 + 128LL))(v21, 0LL, &v20);
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          46LL,
          (__int64)"shell\\twinui\\edgeui\\lib\\utils.cpp",
          (const char *)(unsigned int)v10,
          v20);
      }
      BYTE1(v20) = 0;
      v11 = 1;
      v12 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v21 + 128LL))(v21, 1LL, (char *)&v20 + 1);
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          50LL,
          (__int64)"shell\\twinui\\edgeui\\lib\\utils.cpp",
          (const char *)(unsigned int)v12,
          v20);
      }
      if ( !(_BYTE)v20 && !BYTE1(v20) )
      {
        goto LABEL_19;
      }
    }
    else
    {
      v23 = 0LL;
      v26 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Internal.Shell.ShareWindow.ShareWindowCommandTarget",
        0x3Cu,
        0x3Bu);
      v13 = v26;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      v14 = RoGetActivationFactory(v13, (__int64)&GUID_ed685498_83b2_5d46_9fba_94e2fc443a9d, (__int64)&v23);
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          61LL,
          (__int64)"shell\\twinui\\edgeui\\lib\\utils.cpp",
          (const char *)(unsigned int)v14,
          v20);
      }
      v22 = 0LL;
      v15 = v23;
      v16 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v23 + 56LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      v17 = v16(v15, &v22);
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          64LL,
          (__int64)"shell\\twinui\\edgeui\\lib\\utils.cpp",
          (const char *)(unsigned int)v17,
          v20);
      }
      BYTE2(v20) = 0;
      if ( !v22 )
      {
        goto LABEL_16;
      }
      v18 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v22 + 48LL))(v22, (char *)&v20 + 2);
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          70LL,
          (__int64)"shell\\twinui\\edgeui\\lib\\utils.cpp",
          (const char *)(unsigned int)v18,
          v20);
      }
      if ( BYTE2(v20) )
      {
        v11 = 1;
      }
      else
      {
LABEL_16:
        v11 = 0;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    }
    v4 = v11;
LABEL_19:
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease(&v21);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease(&v24);
    return v4;
  }
  return 0;
}
