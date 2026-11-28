/*
 * XREFs of ?CancelAOT@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007FAE4
 * Callers:
 *     ?UpdateTraceState@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180046B28 (-UpdateTraceState@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEA_N@Z @ 0x18007F4DC (-StartAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEA_N@Z.c)
 * Callees:
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180005E28 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x180063264 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?RemoveAotFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800817B8 (-RemoveAotFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     Template_qxq @ 0x180083B80 (Template_qxq.c)
 *     ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180084D20 (-CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CTraceManager::CancelAOT(LPCRITICAL_SECTION lpCriticalSection)
{
  Microsoft::Diagnostics::CTraceManager *v2; // rcx
  unsigned int v3; // eax
  __int64 v4; // rdx
  wil *v5; // rcx
  unsigned int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    EnterCriticalSection(lpCriticalSection);
    if ( *(_OWORD *)&lpCriticalSection[3].SpinCount != *(_OWORD *)&GUID_NULL )
    {
      if ( !LOBYTE(lpCriticalSection[1].OwningThread) )
      {
        Microsoft::Diagnostics::CTraceManager::RemoveAotFromRegistry(v2);
        memset_0(&lpCriticalSection[3].LockSemaphore, 0, 0x30uLL);
        v3 = wil::verify_hresult<long>(0x87C51016);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          416LL,
          (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
          (const char *)v3);
      }
      if ( !LOBYTE(lpCriticalSection[5].OwningThread) )
      {
        Microsoft::Diagnostics::CTracer::CancelTracing((Microsoft::Diagnostics::CTracer *)lpCriticalSection[4].SpinCount);
        if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
          Template_qxq(v2, v4, 0LL, lpCriticalSection[3].LockSemaphore);
      }
      Microsoft::Diagnostics::CTraceManager::RemoveAotFromRegistry(v2);
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        (__int64)&lpCriticalSection[3].SpinCount,
        (__int64)&GUID_NULL,
        0xEu,
        0x514u,
        0,
        1u,
        L"AOT stopped successfully");
      memset_0(&lpCriticalSection[3].LockSemaphore, 0, 0x30uLL);
      LOBYTE(lpCriticalSection[5].OwningThread) = 0;
    }
    LeaveCriticalSection(lpCriticalSection);
  }
  catch ( ... )
  {
    v6 = wil::ResultFromCaughtException(v5);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      442LL,
      (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
      (const char *)v6);
  }
}
