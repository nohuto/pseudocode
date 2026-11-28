/*
 * XREFs of ?NotifyPositionUpdateFromNewAnchor@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1802028F0
 * Callers:
 *     ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802033E0 (-OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18004369C (--$As@U-$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@-$ComPtr@UIProp.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18004D4DC (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800686A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180151AD4 (--$GetActivationFactory@V-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Fo.c)
 *     ?CalculatePositionRect@CSoftLandingExperienceManager@@AEAA?AUtagRECT@@W4SoftLandingViewState@1@@Z @ 0x1802001E4 (-CalculatePositionRect@CSoftLandingExperienceManager@@AEAA-AUtagRECT@@W4SoftLandingViewState@1@@.c)
 *     ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z @ 0x18021224C (-Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundat.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CSoftLandingExperienceManager::NotifyPositionUpdateFromNewAnchor(const __m128i *this)
{
  CSingleViewShellExperience *v2; // r15
  __m128i v3; // xmm6
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, HSTRING_HEADER *, __int64 *); // rdi
  int v8; // eax
  int v9; // eax
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, HSTRING, __int64, char *); // rsi
  __int64 v14; // rdi
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, __int64, __int64 *); // rdi
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, HSTRING, __int64, char *); // rsi
  __int64 v21; // rdi
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, __int64, __int64 *); // rdi
  __int64 v24; // rdx
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rbx
  __int64 (__fastcall *v28)(__int64, HSTRING, __int64, char *); // rsi
  __int64 v29; // rdi
  struct Windows::Foundation::Collections::IPropertySet *v30; // rbx
  char v32[8]; // [rsp+38h] [rbp-49h] BYREF
  __int64 v33; // [rsp+40h] [rbp-41h] BYREF
  __int64 v34; // [rsp+48h] [rbp-39h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v35; // [rsp+50h] [rbp-31h] BYREF
  __int64 v36; // [rsp+58h] [rbp-29h] BYREF
  __int64 v37; // [rsp+60h] [rbp-21h] BYREF
  __m128i v38; // [rsp+68h] [rbp-19h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp-9h] BYREF
  HSTRING v40; // [rsp+90h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v2 = (CSingleViewShellExperience *)&this[6].m128i_u64[1];
  if ( this[8].m128i_i64[0] )
  {
    if ( this[28].m128i_i8[4] )
    {
      CSoftLandingExperienceManager::CalculatePositionRect((__int64)this, (__int64)&hstringHeader, 0);
      *(float *)v38.m128i_i32 = (float)SLODWORD(hstringHeader.Reserved.Reserved1);
      *(float *)&v38.m128i_i32[1] = (float)*(int *)&hstringHeader.Reserved.Reserved2[4];
      *(float *)&v38.m128i_i32[2] = (float)(*(_DWORD *)&hstringHeader.Reserved.Reserved2[8]
                                          - LODWORD(hstringHeader.Reserved.Reserved1));
      *(float *)&v38.m128i_i32[3] = (float)(*(_DWORD *)&hstringHeader.Reserved.Reserved2[12]
                                          - *(_DWORD *)&hstringHeader.Reserved.Reserved2[4]);
      v3 = v38;
    }
    else
    {
      v3 = _mm_loadu_si128(this + 23);
    }
    v38.m128i_i64[0] = 0LL;
    v40 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.PropertyValue",
      0x21u,
      0x20u);
    v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
           (__int64)v40,
           v38.m128i_i64);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x118,
        (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)(unsigned int)v4);
LABEL_32:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v38.m128i_i64);
      return v5;
    }
    v33 = 0LL;
    v6 = v38.m128i_i64[0];
    v7 = *(__int64 (__fastcall **)(__int64, HSTRING_HEADER *, __int64 *))(*(_QWORD *)v38.m128i_i64[0] + 200LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
    *(__m128i *)&hstringHeader.Reserved.Reserved1 = v3;
    v8 = v7(v6, &hstringHeader, &v33);
    v5 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11B,
        (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)(unsigned int)v8);
LABEL_31:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
      goto LABEL_32;
    }
    v35 = 0LL;
    v40 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.PropertySet",
      0x2Bu,
      0x2Au);
    v9 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
           (__int64)v40,
           (__int64 *)&v35);
    v5 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11F,
        (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)(unsigned int)v9);
LABEL_30:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
      goto LABEL_31;
    }
    v34 = 0LL;
    v10 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v35,
            &v34);
    v5 = v10;
    if ( v10 < 0 )
    {
      v11 = 290LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)(unsigned int)v10);
LABEL_29:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
      goto LABEL_30;
    }
    v32[0] = 0;
    v12 = v34;
    v13 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64, char *))(*(_QWORD *)v34 + 80LL);
    v14 = v33;
    v40 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"NewRect", 8u, 7u);
    v10 = v13(v12, v40, v14, v32);
    v5 = v10;
    if ( v10 < 0 )
    {
      v11 = 294LL;
      goto LABEL_13;
    }
    v36 = 0LL;
    v15 = v38.m128i_i64[0];
    v16 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v38.m128i_i64[0] + 104LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
    v17 = v16(v15, this[26].m128i_i64[0], &v36);
    v5 = v17;
    if ( v17 < 0 )
    {
      v18 = 296LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)(unsigned int)v17);
LABEL_28:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
      goto LABEL_29;
    }
    v19 = v34;
    v20 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64, char *))(*(_QWORD *)v34 + 80LL);
    v21 = v36;
    v40 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"NewAnchorWindow", 0x10u, 0xFu);
    v17 = v20(v19, v40, v21, v32);
    v5 = v17;
    if ( v17 < 0 )
    {
      v18 = 297LL;
      goto LABEL_18;
    }
    v37 = 0LL;
    v22 = v38.m128i_i64[0];
    v23 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v38.m128i_i64[0] + 136LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v37);
    LOBYTE(v24) = 1;
    v25 = v23(v22, v24, &v37);
    v5 = v25;
    if ( v25 < 0 )
    {
      v26 = 300LL;
LABEL_27:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v26,
        (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)(unsigned int)v25);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v37);
      goto LABEL_28;
    }
    v32[0] = 0;
    v27 = v34;
    v28 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64, char *))(*(_QWORD *)v34 + 80LL);
    v29 = v37;
    v40 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"ShouldReanimate", 0x10u, 0xFu);
    v25 = v28(v27, v40, v29, v32);
    v5 = v25;
    if ( v25 < 0 )
    {
      v26 = 303LL;
      goto LABEL_27;
    }
    v30 = v35;
    v40 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"PositionUpdateFromNewAnchor",
      0x1Cu,
      0x1Bu);
    v25 = CSingleViewShellExperience::Reactivate(v2, v40, 0LL, v30);
    v5 = v25;
    if ( v25 < 0 )
    {
      v26 = 306LL;
      goto LABEL_27;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v37);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v38.m128i_i64);
  }
  return 0LL;
}
