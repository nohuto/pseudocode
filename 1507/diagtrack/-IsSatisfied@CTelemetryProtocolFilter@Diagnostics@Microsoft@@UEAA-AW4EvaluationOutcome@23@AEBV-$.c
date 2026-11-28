/*
 * XREFs of ?IsSatisfied@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@HU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@std@@@2@@std@@@Z @ 0x1800BACF0
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ScopeExit@V_lambda_1dfeb111bec2ed172a5ae01f8e6667e1_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_1dfeb111bec2ed172a5ae01f8e6667e1_@@@details@0@$$QEAV_lambda_1dfeb111bec2ed172a5ae01f8e6667e1_@@@Z @ 0x180026C9C (--$ScopeExit@V_lambda_1dfeb111bec2ed172a5ae01f8e6667e1_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_1dfeb.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18004C044 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??1?$ScopeExitFn@V_lambda_c99d12c46390b59d65693ecc2f76c47f_@@@details@wil@@QEAA@XZ @ 0x1800BBE5C (--1-$ScopeExitFn@V_lambda_c99d12c46390b59d65693ecc2f76c47f_@@@details@wil@@QEAA@XZ.c)
 *     ??0CTpRequestMessage@@QEAA@XZ @ 0x1800C9A80 (--0CTpRequestMessage@@QEAA@XZ.c)
 *     ??1CTpRequestMessage@@UEAA@XZ @ 0x1800C9BB8 (--1CTpRequestMessage@@UEAA@XZ.c)
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800C9CF4 (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800CA854 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800CAD5C (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ??1CTpArgumentSet@@UEAA@XZ @ 0x1800CB9A8 (--1CTpArgumentSet@@UEAA@XZ.c)
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEBGI@Z @ 0x1800CBA24 (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEBGI@Z.c)
 *     ?GetTokenByKey@CStringMap@@QEAAJPEBGPEAPEBG@Z @ 0x1800D1154 (-GetTokenByKey@CStringMap@@QEAAJPEBGPEAPEBG@Z.c)
 *     ?CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@000W4_TDH_IN_TYPE@@W4FilterComparisonOperator@23@@Z @ 0x1800DB63C (-CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_tr.c)
 *     ?EvaluateComparisonResult@IFilter@Diagnostics@Microsoft@@SA?AW4EvaluationOutcome@23@JW4FilterComparisonOperator@23@@Z @ 0x1800DC9B0 (-EvaluateComparisonResult@IFilter@Diagnostics@Microsoft@@SA-AW4EvaluationOutcome@23@JW4FilterCom.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CTelemetryProtocolFilter::IsSatisfied(__int64 a1)
{
  const wchar_t *v2; // rbx
  const wchar_t *v3; // rcx
  int v4; // eax
  int v5; // eax
  int v6; // eax
  const wchar_t *v7; // rcx
  CTpRequestMessage *v8; // rcx
  int v9; // eax
  CTpRequestMessage *v10; // rcx
  int v11; // eax
  const unsigned __int16 *v12; // rdx
  int TokenByKey; // eax
  unsigned __int64 v14; // r8
  unsigned int v15; // ebx
  unsigned int v16; // ebx
  int v18; // [rsp+30h] [rbp-228h] BYREF
  unsigned int v19; // [rsp+34h] [rbp-224h] BYREF
  unsigned __int16 *v20; // [rsp+38h] [rbp-220h] BYREF
  void **v21; // [rsp+40h] [rbp-218h] BYREF
  __int128 v22; // [rsp+48h] [rbp-210h] BYREF
  int v23; // [rsp+58h] [rbp-200h]
  __int128 v24; // [rsp+60h] [rbp-1F8h]
  int v25; // [rsp+70h] [rbp-1E8h]
  __int64 v26; // [rsp+78h] [rbp-1E0h]
  _BYTE v27[32]; // [rsp+80h] [rbp-1D8h] BYREF
  _BYTE v28[320]; // [rsp+A0h] [rbp-1B8h] BYREF
  __int128 String1; // [rsp+1E0h] [rbp-78h] BYREF
  int *v30; // [rsp+1F0h] [rbp-68h]
  unsigned __int64 v31; // [rsp+1F8h] [rbp-60h]
  void *v32; // [rsp+200h] [rbp-58h] BYREF
  __int64 v33; // [rsp+210h] [rbp-48h]
  unsigned __int64 v34; // [rsp+218h] [rbp-40h]
  void *v35[3]; // [rsp+220h] [rbp-38h] BYREF
  unsigned __int64 v36; // [rsp+238h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  v26 = -2LL;
  v19 = 0;
  v18 = 0;
  *(_QWORD *)&String1 = a1;
  *((_QWORD *)&String1 + 1) = &v19;
  v30 = &v18;
  wil::ScopeExit<_lambda_1dfeb111bec2ed172a5ae01f8e6667e1_>((__int64)v27, &String1);
  CTpRequestMessage::CTpRequestMessage((CTpRequestMessage *)v28);
  v21 = &CTpNonUniqueArgumentSet::`vftable';
  v22 = 0LL;
  v23 = 0;
  v24 = 0LL;
  v25 = -1;
  v20 = 0LL;
  v31 = 7LL;
  v30 = 0LL;
  LOWORD(String1) = 0;
  std::wstring::assign((void **)&String1, (char *)&psz, 0LL);
  v2 = (const wchar_t *)(a1 + 56);
  if ( *(_QWORD *)(a1 + 80) < 8uLL )
    v3 = (const wchar_t *)(a1 + 56);
  else
    v3 = *(const wchar_t **)v2;
  if ( !_wcsicmp(v3, L"ctrl") )
  {
    v4 = CTpRequestMessage::PopulateControlSection((CTpRequestMessage *)v28, (struct CTpArgumentSet *)&v21);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        113LL,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\telemetryprotocolfilter.cpp",
        (const char *)(unsigned int)v4);
    v5 = CTpArgumentSet::SetArgumentUInt32(
           (CTpArgumentSet *)&v21,
           L"dtfs",
           *(_DWORD *)(*(_QWORD *)qword_180143750 + 32LL));
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        120LL,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\telemetryprotocolfilter.cpp",
        (const char *)(unsigned int)v5);
    v6 = CTpArgumentSet::SetArgumentUInt32(
           (CTpArgumentSet *)&v21,
           L"dtrt",
           *(_DWORD *)(*(_QWORD *)qword_180143750 + 36LL));
    if ( v6 >= 0 )
      goto LABEL_22;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      123LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\telemetryprotocolfilter.cpp",
      (const char *)(unsigned int)v6);
  }
  if ( *(_QWORD *)(a1 + 80) < 8uLL )
    v7 = (const wchar_t *)(a1 + 56);
  else
    v7 = *(const wchar_t **)v2;
  if ( !_wcsicmp(v7, L"os") )
  {
    v9 = CTpRequestMessage::PopulateOsSection(v8, (struct CTpArgumentSet *)&v21);
    if ( v9 >= 0 )
      goto LABEL_22;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      127LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\telemetryprotocolfilter.cpp",
      (const char *)(unsigned int)v9);
  }
  if ( *(_QWORD *)(a1 + 80) >= 8uLL )
    v2 = *(const wchar_t **)v2;
  if ( _wcsicmp(v2, L"hw") )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      136LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\telemetryprotocolfilter.cpp",
      (const char *)0x64A);
    wil::details::ScopeExitFn<_lambda_c99d12c46390b59d65693ecc2f76c47f_>::~ScopeExitFn<_lambda_c99d12c46390b59d65693ecc2f76c47f_>(v27);
    return 0LL;
  }
  v11 = CTpRequestMessage::PopulateHardwareSection(v10, (struct CTpArgumentSet *)&v21);
  if ( v11 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      131LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\telemetryprotocolfilter.cpp",
      (const char *)(unsigned int)v11);
LABEL_22:
  v12 = (const unsigned __int16 *)(a1 + 88);
  if ( *(_QWORD *)(a1 + 112) >= 8uLL )
    v12 = *(const unsigned __int16 **)v12;
  TokenByKey = CStringMap::GetTokenByKey((CStringMap *)&v22, v12, (const unsigned __int16 **)&v20);
  if ( TokenByKey < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      140LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\telemetryprotocolfilter.cpp",
      (const char *)(unsigned int)TokenByKey);
  if ( *v20 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( v20[v14] );
  }
  else
  {
    v14 = 0LL;
  }
  std::wstring::assign((void **)&String1, (char *)v20, v14);
  v36 = 7LL;
  v35[2] = 0LL;
  LOWORD(v35[0]) = 0;
  std::wstring::assign(v35, (char *)&psz, 0LL);
  v34 = 7LL;
  v33 = 0LL;
  LOWORD(v32) = 0;
  std::wstring::assign(&v32, (char *)&psz, 0LL);
  v15 = Microsoft::Diagnostics::CFieldComparator::CompareFieldsWithType(
          (wchar_t *)&String1,
          *(_DWORD *)(a1 + 160),
          *(_DWORD *)(a1 + 120));
  if ( v34 >= 8 )
    operator delete(v32);
  v34 = 7LL;
  v33 = 0LL;
  LOWORD(v32) = 0;
  if ( v36 >= 8 )
    operator delete(v35[0]);
  v16 = Microsoft::Diagnostics::IFilter::EvaluateComparisonResult(v15, *(unsigned int *)(a1 + 120));
  v19 = v16;
  if ( v31 >= 8 )
    operator delete((void *)String1);
  v31 = 7LL;
  v30 = 0LL;
  LOWORD(String1) = 0;
  CTpArgumentSet::~CTpArgumentSet((CTpArgumentSet *)&v21);
  CTpRequestMessage::~CTpRequestMessage((CTpRequestMessage *)v28);
  wil::details::ScopeExitFn<_lambda_c99d12c46390b59d65693ecc2f76c47f_>::~ScopeExitFn<_lambda_c99d12c46390b59d65693ecc2f76c47f_>(v27);
  return v16;
}
