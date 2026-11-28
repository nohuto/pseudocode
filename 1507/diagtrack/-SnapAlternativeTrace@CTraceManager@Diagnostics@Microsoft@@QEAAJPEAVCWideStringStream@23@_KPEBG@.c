/*
 * XREFs of ?SnapAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@_KPEBG@Z @ 0x1800807AC
 * Callers:
 *     ?Execute@CSnapTraceAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800A5670 (-Execute@CSnapTraceAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x180063264 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?RemoveAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18008196C (-RemoveAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     Template_xq @ 0x180083A2C (Template_xq.c)
 *     ?SaveTraceToFile@CTracer@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180084AE4 (-SaveTraceToFile@CTracer@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CTraceManager::SnapAlternativeTrace(
        LPCRITICAL_SECTION lpCriticalSection,
        struct Microsoft::Diagnostics::CWideStringStream *a2,
        HANDLE a3,
        char *a4)
{
  Microsoft::Diagnostics::CTraceManager *v7; // rcx
  wil *v8; // rcx
  __int64 result; // rax
  unsigned __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned int v13; // edi
  unsigned int v15; // [rsp+40h] [rbp-78h]
  void *v16[3]; // [rsp+60h] [rbp-58h] BYREF
  unsigned __int64 v17; // [rsp+78h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  try
  {
    EnterCriticalSection(lpCriticalSection);
    if ( a3 == lpCriticalSection[1].LockSemaphore )
    {
      if ( LOBYTE(lpCriticalSection[1].OwningThread) )
      {
        v17 = 7LL;
        v16[2] = 0LL;
        LOWORD(v16[0]) = 0;
        if ( *(_WORD *)a4 )
        {
          v10 = -1LL;
          do
            ++v10;
          while ( *(_WORD *)&a4[2 * v10] );
        }
        else
        {
          v10 = 0LL;
        }
        std::wstring::assign(v16, a4, v10);
        v13 = Microsoft::Diagnostics::CTracer::SaveTraceToFile(lpCriticalSection[2].SpinCount, v16);
        if ( v17 >= 8 )
          operator delete(v16[0]);
        if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
          Template_xq(v12, v11, a3, v13);
        if ( (v13 & 0x80000000) == 0 )
        {
          Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
            (__int64)&lpCriticalSection[1].SpinCount,
            (__int64)&GUID_NULL,
            0xDu,
            0x514u,
            0,
            1u,
            L"Alternative trace snapped successfully");
          LeaveCriticalSection(lpCriticalSection);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x38A,
            (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
            (const char *)v13);
          LeaveCriticalSection(lpCriticalSection);
          result = v13;
        }
      }
      else
      {
        Microsoft::Diagnostics::CTraceManager::RemoveAlternativeTraceFromRegistry(v7);
        memset_0(&lpCriticalSection[1].LockSemaphore, 0, 0x30uLL);
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x382,
          (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
          (const char *)0x87C51016LL);
        LeaveCriticalSection(lpCriticalSection);
        result = 2277838870LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x397,
        (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
        (const char *)0x87C5100DLL);
      LeaveCriticalSection(lpCriticalSection);
      result = 2277838861LL;
    }
  }
  catch ( ... )
  {
    v15 = wil::ResultFromCaughtException(v8);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x39C,
      (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
      (const char *)v15);
    return v15;
  }
  return result;
}
