/*
 * XREFs of ?GetAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180082680
 * Callers:
 *     ?RestartSavedTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180081B20 (-RestartSavedTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_e05802e17aea8873f46a2916de10c249_@@@details@0@$$QEAV_lambda_e05802e17aea8873f46a2916de10c249_@@@Z @ 0x18000A170 (--$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_e0580.c)
 *     ?GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180013C3C (-GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAV-$basic_string@GU-$char_traits@G@.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z @ 0x1800142FC (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z.c)
 *     ?GetRegistryKeyDWORD64@Utils@Diagnostics@Microsoft@@SAJPEBG0AEA_K@Z @ 0x180014784 (-GetRegistryKeyDWORD64@Utils@Diagnostics@Microsoft@@SAJPEBG0AEA_K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CTraceManager::GetAlternativeTraceFromRegistry(
        Microsoft::Diagnostics::CTraceManager *this)
{
  int RegistryKeyString; // eax
  unsigned int v3; // edi
  wil *v4; // rcx
  __int64 result; // rax
  int RegistryKeyDWORD64; // eax
  unsigned int v7; // edi
  int v8; // eax
  unsigned int v9; // edi
  int RegistryKeyDWORD; // eax
  unsigned int v11; // edi
  int v12; // eax
  unsigned int v13; // edi
  int v14; // eax
  unsigned int v15; // edi
  const OLECHAR *v16; // rcx
  HRESULT v17; // ebx
  __int64 v18; // [rsp+20h] [rbp-58h] BYREF
  char v19; // [rsp+28h] [rbp-50h]
  Microsoft::Diagnostics::CTraceManager *v20; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v21[2]; // [rsp+38h] [rbp-40h] BYREF
  LPCOLESTR lpsz[3]; // [rsp+48h] [rbp-30h] BYREF
  unsigned __int64 v23; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v21[1] = -2LL;
  try
  {
    v23 = 7LL;
    lpsz[2] = 0LL;
    LOWORD(lpsz[0]) = 0;
    v20 = this;
    wil::ScopeExit<_lambda_e05802e17aea8873f46a2916de10c249_>((__int64)&v18, &v20);
    RegistryKeyString = Microsoft::Diagnostics::Utils::GetRegistryKeyString(
                          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack\\TraceManager",
                          (const WCHAR *)L"alternativeTraceScenarioId",
                          lpsz);
    v3 = RegistryKeyString;
    if ( RegistryKeyString >= 0 )
    {
      RegistryKeyDWORD64 = Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD64(
                             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack\\TraceManager",
                             L"alternativeTraceStartTime",
                             (unsigned __int64 *)this + 11);
      v7 = RegistryKeyDWORD64;
      if ( RegistryKeyDWORD64 >= 0 )
      {
        v8 = Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD64(
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack\\TraceManager",
               L"alternativeTraceStopTime",
               (unsigned __int64 *)this + 12);
        v9 = v8;
        if ( v8 >= 0 )
        {
          RegistryKeyDWORD = Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
                               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack\\TraceManager",
                               L"alternativeTracePriority",
                               (unsigned int *)this + 26);
          v11 = RegistryKeyDWORD;
          if ( RegistryKeyDWORD >= 0 )
          {
            v12 = Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
                    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack\\TraceManager",
                    L"alternativeTraceIsAutoLogger",
                    (unsigned int *)&v20);
            v13 = v12;
            if ( v12 >= 0 )
            {
              v14 = Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD64(
                      L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack\\TraceManager",
                      L"alternativeTraceProfileHash",
                      v21);
              v15 = v14;
              if ( v14 >= 0 )
              {
                *((_BYTE *)this + 108) = (_DWORD)v20 == 1;
                *((_QWORD *)this + 8) = v21[0];
                v16 = (const OLECHAR *)lpsz;
                if ( v23 >= 8 )
                  v16 = lpsz[0];
                v17 = CLSIDFromString(v16, (LPCLSID)((char *)this + 72));
                if ( v17 >= 0 )
                {
                  if ( v23 >= 8 )
                    operator delete((void *)lpsz[0]);
                  result = 0LL;
                }
                else
                {
                  if ( v19 )
                    memset_0((void *)(v18 + 64), 0, 0x30uLL);
                  if ( v23 >= 8 )
                    operator delete((void *)lpsz[0]);
                  result = (unsigned int)v17;
                }
              }
              else
              {
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0x683,
                  (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
                  (const char *)(unsigned int)v14);
                if ( v19 )
                  memset_0((void *)(v18 + 64), 0, 0x30uLL);
                if ( v23 >= 8 )
                  operator delete((void *)lpsz[0]);
                result = v15;
              }
            }
            else
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x682,
                (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
                (const char *)(unsigned int)v12);
              if ( v19 )
                memset_0((void *)(v18 + 64), 0, 0x30uLL);
              if ( v23 >= 8 )
                operator delete((void *)lpsz[0]);
              result = v13;
            }
          }
          else
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x681,
              (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
              (const char *)(unsigned int)RegistryKeyDWORD);
            if ( v19 )
              memset_0((void *)(v18 + 64), 0, 0x30uLL);
            if ( v23 >= 8 )
              operator delete((void *)lpsz[0]);
            result = v11;
          }
        }
        else
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x680,
            (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
            (const char *)(unsigned int)v8);
          if ( v19 )
            memset_0((void *)(v18 + 64), 0, 0x30uLL);
          if ( v23 >= 8 )
            operator delete((void *)lpsz[0]);
          result = v9;
        }
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x67F,
          (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
          (const char *)(unsigned int)RegistryKeyDWORD64);
        if ( v19 )
          memset_0((void *)(v18 + 64), 0, 0x30uLL);
        if ( v23 >= 8 )
          operator delete((void *)lpsz[0]);
        result = v7;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x67E,
        (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
        (const char *)(unsigned int)RegistryKeyString);
      if ( v19 )
        memset_0((void *)(v18 + 64), 0, 0x30uLL);
      if ( v23 >= 8 )
        operator delete((void *)lpsz[0]);
      result = v3;
    }
  }
  catch ( ... )
  {
    LODWORD(v20) = wil::ResultFromCaughtException(v4);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x68F,
      (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
      (const char *)(unsigned int)v20);
    return (unsigned int)v20;
  }
  return result;
}
