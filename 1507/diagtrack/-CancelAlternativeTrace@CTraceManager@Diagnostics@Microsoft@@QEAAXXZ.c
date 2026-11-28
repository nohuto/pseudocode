/*
 * XREFs of ?CancelAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007FC0C
 * Callers:
 *     ?UpdateTraceState@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180046B28 (-UpdateTraceState@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180005E28 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x180063264 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?RemoveAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18008196C (-RemoveAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ResumeThrottledAoT@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180082B9C (-ResumeThrottledAoT@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ClearLocalTraceProfileDirectory@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180083AAC (-ClearLocalTraceProfileDirectory@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     Template_qxq @ 0x180083B80 (Template_qxq.c)
 *     ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180084D20 (-CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CTraceManager::CancelAlternativeTrace(LPCRITICAL_SECTION lpCriticalSection)
{
  Microsoft::Diagnostics::CTraceManager *v2; // rcx
  unsigned int v3; // eax
  __int64 v4; // rdx
  Microsoft::Diagnostics::CTraceManager *v5; // rcx
  Microsoft::Diagnostics::CTraceManager *v6; // rcx
  wil *v7; // rcx
  unsigned int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    EnterCriticalSection(lpCriticalSection);
    if ( *(_OWORD *)&lpCriticalSection[1].SpinCount != *(_OWORD *)&GUID_NULL )
    {
      if ( !LOBYTE(lpCriticalSection[1].OwningThread) )
      {
        Microsoft::Diagnostics::CTraceManager::RemoveAlternativeTraceFromRegistry(v2);
        memset_0(&lpCriticalSection[1].LockSemaphore, 0, 0x30uLL);
        v3 = wil::verify_hresult<long>(0x87C51016);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          463LL,
          (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
          (const char *)v3);
      }
      Microsoft::Diagnostics::CTracer::CancelTracing((Microsoft::Diagnostics::CTracer *)lpCriticalSection[2].SpinCount);
      if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
        Template_qxq(v5, v4, 0LL, lpCriticalSection[1].LockSemaphore);
      Microsoft::Diagnostics::CTraceManager::RemoveAlternativeTraceFromRegistry(v5);
      Microsoft::Diagnostics::CTraceManager::ClearLocalTraceProfileDirectory(v6);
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
    }
    LeaveCriticalSection(lpCriticalSection);
  }
  catch ( ... )
  {
    v8 = wil::ResultFromCaughtException(v7);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      486LL,
      (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
      (const char *)v8);
  }
}
