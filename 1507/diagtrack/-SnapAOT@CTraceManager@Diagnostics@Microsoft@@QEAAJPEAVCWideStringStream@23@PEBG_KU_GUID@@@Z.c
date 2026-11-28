/*
 * XREFs of ?SnapAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@PEBG_KU_GUID@@@Z @ 0x18007FE38
 * Callers:
 *     ?Execute@CSnapAlwaysOnTraceAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800A5230 (-Execute@CSnapAlwaysOnTraceAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@@Z @ 0x18000F4CC (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x180063264 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?RemoveAotFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800817B8 (-RemoveAotFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     Template_xq @ 0x180083A2C (Template_xq.c)
 *     ?SaveTraceToFile@CTracer@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180084AE4 (-SaveTraceToFile@CTracer@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CTraceManager::SnapAOT(
        LPCRITICAL_SECTION lpCriticalSection,
        struct Microsoft::Diagnostics::CWideStringStream *a2,
        char *a3,
        HANDLE a4,
        struct _GUID *a5)
{
  Microsoft::Diagnostics::CTraceManager *v9; // rcx
  wil *v10; // rcx
  __int64 result; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  unsigned int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // esi
  __int64 *v18; // rax
  unsigned int v20; // [rsp+40h] [rbp-98h]
  __int64 v21; // [rsp+60h] [rbp-78h] BYREF
  void *v22[2]; // [rsp+68h] [rbp-70h] BYREF
  unsigned __int64 v23; // [rsp+78h] [rbp-60h]
  unsigned __int64 v24; // [rsp+80h] [rbp-58h]
  int v25; // [rsp+88h] [rbp-50h]
  __int16 v26; // [rsp+8Ch] [rbp-4Ch]
  __int64 v27; // [rsp+90h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  try
  {
    EnterCriticalSection(lpCriticalSection);
    if ( a4 == lpCriticalSection[3].LockSemaphore )
    {
      if ( LOBYTE(lpCriticalSection[1].OwningThread) )
      {
        if ( LOBYTE(lpCriticalSection[5].OwningThread) )
        {
          Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
            (__int64)a5,
            (__int64)&GUID_NULL,
            0x19u,
            0x384u,
            0,
            1u,
            L"Escalation for scenario couldn't run because the AoT was stopped due to memory constraints.");
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x247,
            (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
            (const char *)0x87C51003LL);
          LeaveCriticalSection(lpCriticalSection);
          result = 2277838851LL;
        }
        else
        {
          v21 = 128LL;
          v24 = 7LL;
          v23 = 0LL;
          LOWORD(v22[0]) = 0;
          std::wstring::assign(v22, (char *)&psz, 0LL);
          v25 = 0;
          v26 = 32;
          v27 = 0LL;
          v12 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v21, a3);
          v13 = Microsoft::Diagnostics::CWideStringStream::operator<<(v12, (char *)L"\\");
          Microsoft::Diagnostics::CWideStringStream::operator<<(v13, (char *)L"alwaysontrace.etl");
          v14 = Microsoft::Diagnostics::CTracer::SaveTraceToFile(lpCriticalSection[4].SpinCount, v22);
          v17 = v14;
          if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
            Template_xq(v16, v15, a4, v14);
          if ( v17 >= 0 )
          {
            Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
              (__int64)&lpCriticalSection[3].SpinCount,
              (__int64)&GUID_NULL,
              0xCu,
              0x514u,
              0,
              1u,
              L"AOT snapped successfully");
            if ( a2 )
              Microsoft::Diagnostics::CWideStringStream::operator<<(
                (__int64)a2,
                (char *)L"Always on trace snapped and saved\r\n");
            if ( v24 >= 8 )
              operator delete(v22[0]);
            LeaveCriticalSection(lpCriticalSection);
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x24F,
              (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
              (const char *)(unsigned int)v17);
            if ( v24 >= 8 )
              operator delete(v22[0]);
            v24 = 7LL;
            v23 = 0LL;
            LOWORD(v22[0]) = 0;
            LeaveCriticalSection(lpCriticalSection);
            result = (unsigned int)v17;
          }
        }
      }
      else
      {
        Microsoft::Diagnostics::CTraceManager::RemoveAotFromRegistry(v9);
        memset_0(&lpCriticalSection[3].LockSemaphore, 0, 0x30uLL);
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x239,
          (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
          (const char *)0x87C51016LL);
        LeaveCriticalSection(lpCriticalSection);
        result = 2277838870LL;
      }
    }
    else
    {
      Microsoft::Diagnostics::Utils::StringFromGUID((void **)&v21, (IID *)&lpCriticalSection[3].SpinCount);
      v18 = &v21;
      if ( v23 >= 8 )
        v18 = (__int64 *)v21;
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        (__int64)a5,
        (__int64)&GUID_NULL,
        0x19u,
        0x384u,
        0,
        1u,
        L"Escalation for scenario couldn't run because the AoT was not running. AoT is currently owned by: %s",
        v18);
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x26D,
        (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
        (const char *)0x87C51003LL);
      if ( v23 >= 8 )
        operator delete((void *)v21);
      v23 = 7LL;
      v22[1] = 0LL;
      LOWORD(v21) = 0;
      LeaveCriticalSection(lpCriticalSection);
      result = 2277838851LL;
    }
  }
  catch ( ... )
  {
    v20 = wil::ResultFromCaughtException(v10);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x272,
      (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
      (const char *)v20);
    return v20;
  }
  return result;
}
