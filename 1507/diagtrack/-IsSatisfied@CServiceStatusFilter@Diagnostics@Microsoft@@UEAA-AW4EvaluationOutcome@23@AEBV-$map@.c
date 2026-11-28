/*
 * XREFs of ?IsSatisfied@CServiceStatusFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@HU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@std@@@2@@std@@@Z @ 0x1800B7EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800053AC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_e05802e17aea8873f46a2916de10c249_@@@details@0@$$QEAV_lambda_e05802e17aea8873f46a2916de10c249_@@@Z @ 0x18000A170 (--$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_e0580.c)
 *     ??$ScopeExit@V_lambda_1dfeb111bec2ed172a5ae01f8e6667e1_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_1dfeb111bec2ed172a5ae01f8e6667e1_@@@details@0@$$QEAV_lambda_1dfeb111bec2ed172a5ae01f8e6667e1_@@@Z @ 0x180026C9C (--$ScopeExit@V_lambda_1dfeb111bec2ed172a5ae01f8e6667e1_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_1dfeb.c)
 *     ??1?$ScopeExitFn@V_lambda_1dfeb111bec2ed172a5ae01f8e6667e1_@@@details@wil@@QEAA@XZ @ 0x1800B89B0 (--1-$ScopeExitFn@V_lambda_1dfeb111bec2ed172a5ae01f8e6667e1_@@@details@wil@@QEAA@XZ.c)
 *     ??_U@YAPEAX_K@Z @ 0x1800DDC3C (--_U@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CServiceStatusFilter::IsSatisfied(__int64 a1)
{
  BYTE *lpServices; // rbx
  signed int LastError; // eax
  unsigned __int64 v4; // r9
  SC_HANDLE v5; // r10
  const char *v6; // r9
  BYTE *v7; // rdi
  const char *v8; // r9
  int v9; // edi
  const wchar_t *v10; // rcx
  int v11; // ecx
  unsigned int v12; // edi
  wil *v13; // rcx
  unsigned int v15; // [rsp+50h] [rbp-88h] BYREF
  SC_HANDLE hSCManager; // [rsp+58h] [rbp-80h] BYREF
  __int128 v17; // [rsp+60h] [rbp-78h] BYREF
  unsigned int *v18; // [rsp+70h] [rbp-68h]
  BYTE *v19; // [rsp+78h] [rbp-60h]
  _QWORD v20[2]; // [rsp+80h] [rbp-58h] BYREF
  _BYTE v21[72]; // [rsp+90h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]
  DWORD pcbBytesNeeded; // [rsp+E0h] [rbp+8h] BYREF
  DWORD ServicesReturned; // [rsp+F0h] [rbp+18h] BYREF
  int v25; // [rsp+F8h] [rbp+20h] BYREF

  v20[1] = -2LL;
  v25 = 0;
  v15 = 0;
  *(_QWORD *)&v17 = a1;
  *((_QWORD *)&v17 + 1) = &v25;
  v18 = &v15;
  wil::ScopeExit<_lambda_1dfeb111bec2ed172a5ae01f8e6667e1_>((__int64)v21, &v17);
  try
  {
    ServicesReturned = 0;
    pcbBytesNeeded = 0;
    lpServices = 0LL;
    v19 = 0LL;
    hSCManager = OpenSCManagerW(0LL, 0LL, 4u);
    LastError = GetLastError();
    if ( !hSCManager )
    {
      v4 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v4 = (unsigned int)LastError;
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        102LL,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\servicestatusfilter.cpp",
        (const char *)v4);
    }
    v20[0] = &hSCManager;
    wil::ScopeExit<_lambda_e05802e17aea8873f46a2916de10c249_>((__int64)&v17, v20);
    EnumServicesStatusExW(v5, SC_ENUM_PROCESS_INFO, 0x3Bu, 3u, 0LL, 0, &pcbBytesNeeded, &ServicesReturned, 0LL, 0LL);
    if ( GetLastError() != 234 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x73,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\servicestatusfilter.cpp",
        v6);
    v7 = (BYTE *)operator new[](pcbBytesNeeded);
    if ( v7 )
    {
      operator delete[](0LL);
      lpServices = v7;
      v19 = v7;
    }
    if ( !EnumServicesStatusExW(
            hSCManager,
            SC_ENUM_PROCESS_INFO,
            0x3Bu,
            3u,
            lpServices,
            pcbBytesNeeded,
            &pcbBytesNeeded,
            &ServicesReturned,
            0LL,
            0LL) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x7B,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\servicestatusfilter.cpp",
        v8);
    v9 = 0;
    if ( ServicesReturned )
    {
      while ( 1 )
      {
        v10 = *(_QWORD *)(a1 + 80) < 8uLL ? (const wchar_t *)(a1 + 56) : *(const wchar_t **)(a1 + 56);
        if ( !_wcsicmp(v10, *(const wchar_t **)&lpServices[56 * v9]) )
          break;
        if ( ++v9 >= ServicesReturned )
          goto LABEL_23;
      }
      if ( *(_BYTE *)(a1 + 88) )
      {
        v11 = v25;
        if ( (*(_DWORD *)&lpServices[56 * v9 + 20] == 4) == *(_BYTE *)(a1 + 89) )
          v11 = 1;
        v25 = v11;
      }
    }
LABEL_23:
    v12 = v25;
    if ( BYTE8(v17) )
      CloseServiceHandle(*(SC_HANDLE *)v17);
    operator delete[](lpServices);
  }
  catch ( ... )
  {
    v15 = wil::ResultFromCaughtException(v13);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      151LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\servicestatusfilter.cpp",
      (const char *)v15);
    wil::details::ScopeExitFn<_lambda_1dfeb111bec2ed172a5ae01f8e6667e1_>::~ScopeExitFn<_lambda_1dfeb111bec2ed172a5ae01f8e6667e1_>(v21);
    return 0LL;
  }
  wil::details::ScopeExitFn<_lambda_1dfeb111bec2ed172a5ae01f8e6667e1_>::~ScopeExitFn<_lambda_1dfeb111bec2ed172a5ae01f8e6667e1_>(v21);
  return v12;
}
