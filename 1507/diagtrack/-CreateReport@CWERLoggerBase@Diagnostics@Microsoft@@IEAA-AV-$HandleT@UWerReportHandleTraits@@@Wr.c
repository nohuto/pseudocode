/*
 * XREFs of ?CreateReport@CWERLoggerBase@Diagnostics@Microsoft@@IEAA?AV?$HandleT@UWerReportHandleTraits@@@Wrappers@WRL@3@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4_WER_REPORT_TYPE@@00AEBU_GUID@@@Z @ 0x18002C03C
 * Callers:
 *     ?SendReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0GAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18002B37C (-SendReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0GAEBV-$basic_string@GU-$char_.c)
 *     ?SendDatabaseCorruptionReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z @ 0x18002BB9C (-SendDatabaseCorruptionReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_e05802e17aea8873f46a2916de10c249_@@@details@0@$$QEAV_lambda_e05802e17aea8873f46a2916de10c249_@@@Z @ 0x18000A170 (--$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_e0580.c)
 *     ?LoadSharedStringResource@CGlobal@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@I@Z @ 0x18000B0F4 (-LoadSharedStringResource@CGlobal@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@s.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001CCE0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CWERLoggerBase::CreateReport(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        __int64 a4,
        PCWSTR pwzValue,
        PCWSTR a6,
        UUID *Uuid)
{
  const WCHAR *v9; // rsi
  const WCHAR *v10; // rdi
  char *v11; // rax
  int v12; // eax
  char *SharedStringResource; // rax
  int v14; // eax
  HREPORT *v15; // rbx
  HRESULT v16; // eax
  HRESULT v17; // eax
  HRESULT v18; // eax
  int v19; // eax
  RPC_WSTR StringUuid; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v22; // [rsp+30h] [rbp-D8h]
  _QWORD v23[3]; // [rsp+38h] [rbp-D0h] BYREF
  RPC_WSTR *String; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+58h] [rbp-B0h]
  __int64 v26; // [rsp+60h] [rbp-A8h]
  unsigned __int64 v27; // [rsp+68h] [rbp-A0h]
  void *v28[5]; // [rsp+70h] [rbp-98h] BYREF
  _WER_REPORT_INFORMATION pReportInformation; // [rsp+98h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+980h] [rbp+878h]

  v23[1] = -2LL;
  v23[2] = a2;
  v9 = pwzValue;
  v10 = a6;
  LODWORD(v22) = 0;
  memset_0(&pReportInformation, 0, sizeof(pReportInformation));
  pReportInformation.dwSize = 2208;
  v11 = (char *)Microsoft::Diagnostics::CGlobal::LoadSharedStringResource(&String, 0x7D0u);
  if ( *((_QWORD *)v11 + 3) >= 8uLL )
    v11 = *(char **)v11;
  v12 = StringCchCopyW((char *)pReportInformation.wzFriendlyEventName, 128LL, v11);
  if ( v12 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      163LL,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\werloggerbase.cpp",
      (const char *)(unsigned int)v12);
  if ( v27 >= 8 )
    operator delete(String);
  v27 = 7LL;
  v26 = 0LL;
  LOWORD(String) = 0;
  SharedStringResource = (char *)Microsoft::Diagnostics::CGlobal::LoadSharedStringResource(v28, 0x7D1u);
  if ( *((_QWORD *)SharedStringResource + 3) >= 8uLL )
    SharedStringResource = *(char **)SharedStringResource;
  v14 = StringCchCopyW((char *)pReportInformation.wzDescription, 512LL, SharedStringResource);
  if ( v14 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      164LL,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\werloggerbase.cpp",
      (const char *)(unsigned int)v14);
  if ( v28[3] >= (void *)8 )
    operator delete(v28[0]);
  *(_QWORD *)a2 = &Microsoft::WRL::Wrappers::HandleT<WerReportHandleTraits>::`vftable';
  v15 = (HREPORT *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  LODWORD(v22) = 1;
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    a3 = *(const WCHAR **)a3;
  v16 = WerReportCreate(a3, WerReportCritical, &pReportInformation, (HREPORT *)(a2 + 8));
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      195LL,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\werloggerbase.cpp",
      (const char *)(unsigned int)v16);
    __debugbreak();
  }
  if ( *((_QWORD *)pwzValue + 3) >= 8uLL )
    v9 = *(const WCHAR **)pwzValue;
  v17 = WerReportSetParameter(*v15, 0, 0LL, v9);
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      198LL,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\werloggerbase.cpp",
      (const char *)(unsigned int)v17);
    __debugbreak();
  }
  if ( *((_QWORD *)a6 + 3) >= 8uLL )
    v10 = *(const WCHAR **)a6;
  v18 = WerReportSetParameter(*v15, 1u, 0LL, v10);
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      201LL,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\werloggerbase.cpp",
      (const char *)(unsigned int)v18);
    __debugbreak();
  }
  if ( *(_QWORD *)&Uuid->Data1 != *(_QWORD *)&GUID_NULL.Data1 || *(_QWORD *)Uuid->Data4 != *(_QWORD *)GUID_NULL.Data4 )
  {
    StringUuid = 0LL;
    v23[0] = &StringUuid;
    wil::ScopeExit<_lambda_e05802e17aea8873f46a2916de10c249_>((__int64)&String, v23);
    if ( UuidToStringW(Uuid, &StringUuid) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        216LL,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\werloggerbase.cpp",
        (const char *)0x8007000ELL);
      __debugbreak();
    }
    v19 = WerpSetIntegratorReportId(*v15, StringUuid);
    if ( v19 != -2147467263 && v19 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        222LL,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\werloggerbase.cpp",
        (const char *)(unsigned int)v19);
    if ( (_BYTE)v25 && *String )
      RpcStringFreeW(String);
  }
  return a2;
}
