/*
 * XREFs of ?GetDurationInMillis@CInFlightScenario@Diagnostics@Microsoft@@QEAA_KXZ @ 0x18006D058
 * Callers:
 *     ?GenerateTraceSnapEvent@Utils@Diagnostics@Microsoft@@SAJV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@Z @ 0x180013808 (-GenerateTraceSnapEvent@Utils@Diagnostics@Microsoft@@SAJV-$shared_ptr@VCInFlightScenario@Diagnos.c)
 *     ?GetDurationInMillisAsString@CInFlightScenario@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18006D294 (-GetDurationInMillisAsString@CInFlightScenario@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSinkTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA?BV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x18001CB68 (-GetSinkTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA-BV-$shared_ptr@VITrigger@Diagnos.c)
 *     ?GetSourceTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA?BV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x18001CBD0 (-GetSourceTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA-BV-$shared_ptr@VITrigger@Diagn.c)
 *     ?GetValueFromKey@CPropertySet@Diagnostics@Microsoft@@QEBAHW4PropertySetSection@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUValueTypePair@@@Z @ 0x18004CD74 (-GetValueFromKey@CPropertySet@Diagnostics@Microsoft@@QEBAHW4PropertySetSection@23@AEBV-$basic_st.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
unsigned __int64 __fastcall Microsoft::Diagnostics::CInFlightScenario::GetDurationInMillis(
        Microsoft::Diagnostics::CInFlightScenario *this)
{
  unsigned __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rdi
  __int64 v5; // rbx
  const wchar_t *v6; // rcx
  unsigned __int64 v7; // rdi
  const wchar_t *v8; // rcx
  _QWORD v10[2]; // [rsp+28h] [rbp-59h] BYREF
  _QWORD v11[3]; // [rsp+38h] [rbp-49h] BYREF
  void *v12[2]; // [rsp+50h] [rbp-31h] BYREF
  __int64 v13; // [rsp+60h] [rbp-21h]
  unsigned __int64 v14; // [rsp+68h] [rbp-19h]
  wchar_t *v15[2]; // [rsp+70h] [rbp-11h] BYREF
  __int64 v16; // [rsp+80h] [rbp-1h]
  unsigned __int64 v17; // [rsp+88h] [rbp+7h]
  int v18; // [rsp+90h] [rbp+Fh]
  wchar_t *String[2]; // [rsp+98h] [rbp+17h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+27h]
  unsigned __int64 v21; // [rsp+B0h] [rbp+2Fh]
  int v22; // [rsp+B8h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v11[2] = -2LL;
  v2 = 0LL;
  v3 = *((_QWORD *)this + 4);
  if ( *(_DWORD *)(v3 + 152) )
  {
    Microsoft::Diagnostics::CScenarioStateModel::GetSourceTrigger(v3, v10);
    Microsoft::Diagnostics::CScenarioStateModel::GetSinkTrigger(*((_QWORD *)this + 4), v11);
    v4 = v10[0];
    if ( !v10[0] )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        274LL,
        (__int64)"base\\diagnosis\\diagtrack\\matchengine\\inflightscenario.cpp",
        (const char *)0x80070057LL);
      __debugbreak();
    }
    v5 = v11[0];
    if ( !v11[0] )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        275LL,
        (__int64)"base\\diagnosis\\diagtrack\\matchengine\\inflightscenario.cpp",
        (const char *)0x80070057LL);
      __debugbreak();
    }
    v21 = 7LL;
    v20 = 0LL;
    LOWORD(String[0]) = 0;
    v22 = 0;
    v14 = 7LL;
    v13 = 0LL;
    LOWORD(v12[0]) = 0;
    std::wstring::assign(v12, (char *)L"_timestamp", 0xAuLL);
    Microsoft::Diagnostics::CPropertySet::GetValueFromKey((__int64 *)(v4 + 16), 1, v12, (__int64)String);
    if ( v14 >= 8 )
      operator delete(v12[0]);
    v6 = (const wchar_t *)String;
    if ( v21 >= 8 )
      v6 = String[0];
    v7 = _wcstoui64(v6, 0LL, 0);
    v17 = 7LL;
    v16 = 0LL;
    LOWORD(v15[0]) = 0;
    v18 = 0;
    v14 = 7LL;
    v13 = 0LL;
    LOWORD(v12[0]) = 0;
    std::wstring::assign(v12, (char *)L"_timestamp", 0xAuLL);
    Microsoft::Diagnostics::CPropertySet::GetValueFromKey((__int64 *)(v5 + 16), 1, v12, (__int64)v15);
    if ( v14 >= 8 )
      operator delete(v12[0]);
    v8 = (const wchar_t *)v15;
    if ( v17 >= 8 )
      v8 = v15[0];
    v2 = _wcstoui64(v8, 0LL, 0) - v7;
    if ( v17 >= 8 )
      operator delete(v15[0]);
    v17 = 7LL;
    v16 = 0LL;
    LOWORD(v15[0]) = 0;
    if ( v21 >= 8 )
      operator delete(String[0]);
    v21 = 7LL;
    v20 = 0LL;
    LOWORD(String[0]) = 0;
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v11);
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v10);
  }
  if ( v2 )
    v2 /= 0x2710uLL;
  return v2;
}
