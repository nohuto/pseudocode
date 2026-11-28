/*
 * XREFs of ?CreateAndShowStoreSACDialog@CActivationErrorPopup@@AEAAJPEBG@Z @ 0x18012E988
 * Callers:
 *     ?CreateAndShowAlert@CActivationErrorPopup@@AEAAJPEBG@Z @ 0x18012D6BC (-CreateAndShowAlert@CActivationErrorPopup@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012624 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801086C2 (memcmp_0.c)
 *     ??$StoreSACDialogDisplayed@PEBGAEBJ@ActivationErrorTelemetry@@SAX$$QEAPEBGAEBJ@Z @ 0x18012ABC8 (--$StoreSACDialogDisplayed@PEBGAEBJ@ActivationErrorTelemetry@@SAX$$QEAPEBGAEBJ@Z.c)
 *     ??$StoreSACDialogFailed@PEBGAEBJAEAPEBGJ@ActivationErrorTelemetry@@SAX$$QEAPEBGAEBJAEAPEBG$$QEAJ@Z @ 0x18012AC54 (--$StoreSACDialogFailed@PEBGAEBJAEAPEBGJ@ActivationErrorTelemetry@@SAX$$QEAPEBGAEBJAEAPEBG$$QEAJ.c)
 *     ??$StoreSACDialogFailed@PEBGAEBJAEAY0CG@$$CBGAEAJ@ActivationErrorTelemetry@@SAX$$QEAPEBGAEBJAEAY0CG@$$CBGAEAJ@Z @ 0x18012AD1C (--$StoreSACDialogFailed@PEBGAEBJAEAY0CG@$$CBGAEAJ@ActivationErrorTelemetry@@SAX$$QEAPEBGAEBJAEAY.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ShowStoreSACDialogTest@TipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18012C84C (--1-$com_ptr_t@V-$merged_data@U_tip_ShowStoreSACDialogTest@TipTests@@U12@@details@tip2@@Uerr_ret.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_ShowStoreSACDialogTest@TipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x18012C934 (--1-$test_data_control@V-$merged_data@U_tip_ShowStoreSACDialogTest@TipTests@@U12@@details@tip2@@.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_ShowStoreSACDialogTest@TipTests@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ShowStoreSACDialogTest@TipTests@@U12@@details@tip2@@@1@XZ @ 0x18012CBA8 (--C-$tip_test@V-$merged_data@U_tip_ShowStoreSACDialogTest@TipTests@@U12@@details@tip2@@@tip2@@QE.c)
 *     ?GetSACErrorCodeAsString@@YAPEBGJ@Z @ 0x180131354 (-GetSACErrorCodeAsString@@YAPEBGJ@Z.c)
 *     ?MakeFileTokenFromPath@@YAJPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180137ABC (-MakeFileTokenFromPath@@YAJPEBGAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Intern.c)
 *     ?ShouldShowStoreSACDialog@@YA_NU_GUID@@PEAPEBG@Z @ 0x18013941C (-ShouldShowStoreSACDialog@@YA_NU_GUID@@PEAPEBG@Z.c)
 *     ?complete@?$tip_test@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@QEAAXXZ @ 0x18013AB40 (-complete@-$tip_test@V-$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@QEAAXXZ.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ShowStoreSACDialogTest@TipTests@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ShowStoreSACDialogTest@TipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x18013B0E0 (-ensure_data@-$tip_test@V-$merged_data@U_tip_ShowStoreSACDialogTest@TipTests@@U12@@details@tip2@.c)
 *     ?start@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x18013CFF8 (-start@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CActivationErrorPopup::CreateAndShowStoreSACDialog(int **this, WCHAR *a2)
{
  LPWSTR FileNameW; // rdi
  _QWORD *v5; // rax
  const WCHAR *v6; // r15
  int *v7; // rbx
  __int64 *v8; // rax
  const char *v9; // r9
  __int64 result; // rax
  const wchar_t *v11; // r12
  int v12; // eax
  unsigned __int16 *v13; // rcx
  int *v14; // rbx
  const unsigned __int16 *SACErrorCodeAsString; // rbx
  HWND ForegroundWindow; // rax
  int v17; // ebx
  __int64 v18; // r8
  int *v19; // r14
  __int64 v20; // r8
  int *v21; // rdi
  LPWSTR v22; // rax
  const WCHAR *v23; // rbx
  void *v24; // [rsp+40h] [rbp-168h] BYREF
  int v25; // [rsp+48h] [rbp-160h] BYREF
  unsigned __int128 Buf1; // [rsp+50h] [rbp-158h] BYREF
  __int64 v27; // [rsp+60h] [rbp-148h]
  LPVOID ppv; // [rsp+70h] [rbp-138h] BYREF
  const WCHAR *v29; // [rsp+78h] [rbp-130h] BYREF
  unsigned __int16 *v30; // [rsp+80h] [rbp-128h] BYREF
  CActivationErrorPopup *v31; // [rsp+88h] [rbp-120h]
  unsigned __int16 v32[112]; // [rsp+90h] [rbp-118h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v31 = (CActivationErrorPopup *)this;
  v29 = a2;
  FileNameW = 0LL;
  v24 = 0LL;
  v5 = (_QWORD *)tip2::tip_test<tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>>::ensure_data(&v24);
  tip2::details::shared_data<1,0,0>::start(*v5 + 8LL, &Buf1);
  try
  {
    v6 = &pszDefault;
    v30 = (unsigned __int16 *)&pszDefault;
    Buf1 = *(_OWORD *)(this[3] + 25);
    if ( ShouldShowStoreSACDialog((struct _GUID *)&Buf1, (const unsigned __int16 **)&v30) )
    {
      v11 = L"feedback-hub:?contextid=1271&newfeedback=true&feedbacktype=2";
      if ( a2 && *this[3] != -2147020340 )
      {
        Buf1 = 0uLL;
        v27 = 0LL;
        if ( (int)MakeFileTokenFromPath(a2, &Buf1) >= 0 )
        {
          v12 = StringCchPrintfW(
                  v32,
                  107LL,
                  L"%ws%ws",
                  L"feedback-hub:?contextid=1271&newfeedback=true&feedbacktype=2&files=",
                  (_QWORD)Buf1);
          v13 = v32;
          if ( v12 < 0 )
            v13 = L"feedback-hub:?contextid=1271&newfeedback=true&feedbacktype=2";
          v11 = v13;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Buf1);
      }
      v14 = this[3];
      Buf1 = *(_OWORD *)(v14 + 25);
      if ( memcmp_0(&Buf1, &unk_18042E640, 0x10uLL) )
        v6 = (const WCHAR *)*((_QWORD *)v14 + 7);
      SACErrorCodeAsString = GetSACErrorCodeAsString(*v14);
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      CoCreateInstance(
        &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
        0LL,
        0x404u,
        &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
        &ppv);
      ForegroundWindow = GetForegroundWindow();
      v17 = ShowStoreAppRecommendation(ForegroundWindow, a2, L"SmartAppControl", SACErrorCodeAsString, v11, v6, ppv);
      v25 = v17;
      v19 = this[3];
      if ( v17 < 0 )
      {
        if ( a2 )
        {
          if ( PathIsFileSpecW(a2) )
            FileNameW = a2;
          else
            FileNameW = PathFindFileNameW(a2);
        }
        *(_QWORD *)&Buf1 = FileNameW;
        ActivationErrorTelemetry::StoreSACDialogFailed<unsigned short const *,long const &,unsigned short const (&)[38],long &>(
          (const WCHAR **)&Buf1,
          v19,
          v18,
          &v25);
        *(_QWORD *)(*tip2::tip_test<tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>>::operator->(
                       (__int64)&v24,
                       (__int64 *)&Buf1)
                  + 280) = L"SHOW_STORE_APP_RECOMMENDATION_FAILURE";
        tip2::test_data_control<tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>>::~test_data_control<tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>>((void **)&Buf1);
        tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::complete(&v24);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        wil::com_ptr_t<tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>,wil::err_returncode_policy>(&v24);
        result = (unsigned int)v17;
      }
      else
      {
        if ( a2 )
        {
          if ( PathIsFileSpecW(a2) )
            FileNameW = a2;
          else
            FileNameW = PathFindFileNameW(a2);
        }
        *(_QWORD *)&Buf1 = FileNameW;
        ActivationErrorTelemetry::StoreSACDialogDisplayed<unsigned short const *,long const &>(
          (const WCHAR **)&Buf1,
          v19);
        *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>>::operator->(
                      (__int64)&v24,
                      (__int64 *)&Buf1)
                 + 272) = 1;
        tip2::test_data_control<tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>>::~test_data_control<tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>>((void **)&Buf1);
        tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::complete(&v24);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        wil::com_ptr_t<tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>,wil::err_returncode_policy>(&v24);
        result = 0LL;
      }
    }
    else
    {
      v25 = -2147467259;
      v7 = this[3];
      if ( a2 )
      {
        if ( PathIsFileSpecW(a2) )
          FileNameW = a2;
        else
          FileNameW = PathFindFileNameW(a2);
      }
      *(_QWORD *)&Buf1 = FileNameW;
      ActivationErrorTelemetry::StoreSACDialogFailed<unsigned short const *,long const &,unsigned short const * &,long>(
        (const WCHAR **)&Buf1,
        v7,
        (const WCHAR **)&v30,
        &v25);
      v8 = tip2::tip_test<tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>>::operator->(
             (__int64)&v24,
             (__int64 *)&Buf1);
      *(_QWORD *)(*v8 + 280) = v30;
      tip2::test_data_control<tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>>::~test_data_control<tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>>((void **)&Buf1);
      tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::complete(&v24);
      wil::com_ptr_t<tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>,wil::err_returncode_policy>(&v24);
      result = 2147500037LL;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x15BB,
      (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
      v9);
    v25 = -2147467259;
    v21 = (int *)*((_QWORD *)v31 + 3);
    v22 = 0LL;
    v23 = v29;
    if ( v29 )
    {
      if ( PathIsFileSpecW(v29) )
        v22 = (LPWSTR)v23;
      else
        v22 = PathFindFileNameW(v23);
    }
    v29 = v22;
    ActivationErrorTelemetry::StoreSACDialogFailed<unsigned short const *,long const &,unsigned short const (&)[14],long>(
      &v29,
      v21,
      v20,
      &v25);
    *(_QWORD *)(*tip2::tip_test<tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>>::operator->(
                   (__int64)&v24,
                   (__int64 *)&v29)
              + 280) = L"UNKNOWN_ERROR";
    tip2::test_data_control<tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>>::~test_data_control<tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>>((void **)&v29);
    tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::complete(&v24);
    wil::com_ptr_t<tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>,wil::err_returncode_policy>(&v24);
    return 2147500037LL;
  }
  return result;
}
