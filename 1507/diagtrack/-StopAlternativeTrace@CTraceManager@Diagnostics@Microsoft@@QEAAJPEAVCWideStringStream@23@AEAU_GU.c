/*
 * XREFs of ?StopAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEAU_GUID@@_K@Z @ 0x180080638
 * Callers:
 *     ?Execute@CStopTraceAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800A70E0 (-Execute@CStopTraceAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x180063264 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?RemoveAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18008196C (-RemoveAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ResumeThrottledAoT@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180082B9C (-ResumeThrottledAoT@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     Template_qxq @ 0x180083B80 (Template_qxq.c)
 *     ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180084D20 (-CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CTraceManager::StopAlternativeTrace(
        LPCRITICAL_SECTION lpCriticalSection,
        struct Microsoft::Diagnostics::CWideStringStream *a2,
        struct _GUID *a3,
        unsigned __int64 a4)
{
  Microsoft::Diagnostics::CTraceManager *v7; // rcx
  wil *v8; // rcx
  __int64 result; // rax
  __int64 v10; // rdx
  Microsoft::Diagnostics::CTraceManager *v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v14; // [rsp+78h] [rbp+10h]

  try
  {
    EnterCriticalSection(lpCriticalSection);
    if ( *(_OWORD *)&lpCriticalSection[1].LockSemaphore == __PAIR128__(*(_QWORD *)&a3->Data1, a4)
      && lpCriticalSection[2].DebugInfo == *(PRTL_CRITICAL_SECTION_DEBUG *)a3->Data4 )
    {
      if ( LOBYTE(lpCriticalSection[1].OwningThread) )
      {
        Microsoft::Diagnostics::CTracer::CancelTracing((Microsoft::Diagnostics::CTracer *)lpCriticalSection[2].SpinCount);
        if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
          Template_qxq(v11, v10, 0LL, lpCriticalSection[1].LockSemaphore);
        Microsoft::Diagnostics::CTraceManager::RemoveAlternativeTraceFromRegistry(v11);
        Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
          (__int64)&lpCriticalSection[1].SpinCount,
          (__int64)&GUID_NULL,
          0x12u,
          0x514u,
          0,
          1u,
          L"Alternative trace stopped successfully (not preempted)");
        memset_0(&lpCriticalSection[1].LockSemaphore, 0, 0x30uLL);
        Microsoft::Diagnostics::CTraceManager::ResumeThrottledAoT((Microsoft::Diagnostics::CTraceManager *)lpCriticalSection);
        LeaveCriticalSection(lpCriticalSection);
        result = 0LL;
      }
      else
      {
        Microsoft::Diagnostics::CTraceManager::RemoveAlternativeTraceFromRegistry(v7);
        memset_0(&lpCriticalSection[1].LockSemaphore, 0, 0x30uLL);
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x337,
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
        (void *)0x355,
        (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
        (const char *)0x87C5100DLL);
      LeaveCriticalSection(lpCriticalSection);
      result = 2277838861LL;
    }
  }
  catch ( ... )
  {
    v14 = wil::ResultFromCaughtException(v8);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x35A,
      (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
      (const char *)v14);
    return v14;
  }
  return result;
}
