/*
 * XREFs of ?StopAlternativeTraceIfExpired@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180081040
 * Callers:
 *     ?UpdateTraceState@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180046B28 (-UpdateTraceState@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180005E28 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetScenarioById@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180040BC8 (-GetScenarioById@CScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIScenarioDef@Diagn.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x180063264 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?RemoveAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18008196C (-RemoveAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ResumeThrottledAoT@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180082B9C (-ResumeThrottledAoT@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ClearLocalTraceProfileDirectory@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180083AAC (-ClearLocalTraceProfileDirectory@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     Template_qxq @ 0x180083B80 (Template_qxq.c)
 *     ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180084D20 (-CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CTraceManager::StopAlternativeTraceIfExpired(
        LPCRITICAL_SECTION lpCriticalSection)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  Microsoft::Diagnostics::CTraceManager *v3; // rcx
  unsigned int v4; // eax
  __int64 v5; // rdx
  Microsoft::Diagnostics::CTraceManager *v6; // rcx
  Microsoft::Diagnostics::CTraceManager *v7; // rcx
  __int64 v8; // rdx
  Microsoft::Diagnostics::CTraceManager *v9; // rcx
  Microsoft::Diagnostics::CTraceManager *v10; // rcx
  wil *v11; // rcx
  unsigned int v12; // eax
  _QWORD v13[3]; // [rsp+48h] [rbp-40h] BYREF
  char v14; // [rsp+60h] [rbp-28h]
  LPCRITICAL_SECTION v15; // [rsp+68h] [rbp-20h]
  char v16; // [rsp+70h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  try
  {
    v2 = (_RTL_CRITICAL_SECTION *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_180143770 + 56LL))(qword_180143770);
    v13[2] = v2;
    EnterCriticalSection(v2);
    v14 = 1;
    v15 = lpCriticalSection;
    EnterCriticalSection(lpCriticalSection);
    v16 = 1;
    if ( lpCriticalSection[1].SpinCount != *(_QWORD *)&GUID_NULL.Data1
      || lpCriticalSection[2].DebugInfo != *(PRTL_CRITICAL_SECTION_DEBUG *)GUID_NULL.Data4 )
    {
      if ( !LOBYTE(lpCriticalSection[1].OwningThread) )
      {
        Microsoft::Diagnostics::CTraceManager::RemoveAlternativeTraceFromRegistry(v3);
        memset_0(&lpCriticalSection[1].LockSemaphore, 0, 0x30uLL);
        v4 = wil::verify_hresult<long>(0x87C51016);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1174LL,
          (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
          (const char *)v4);
      }
      if ( lpCriticalSection[2].OwningThread >= (HANDLE)time(0LL) )
      {
        Microsoft::Diagnostics::CScenarioManager::GetScenarioById(
          (__int64)qword_1801436D0,
          (__int64)v13,
          (__int64)&lpCriticalSection[1].SpinCount);
        if ( !v13[0] )
        {
          Microsoft::Diagnostics::CTracer::CancelTracing((Microsoft::Diagnostics::CTracer *)lpCriticalSection[2].SpinCount);
          if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
            Template_qxq(v9, v8, 0LL, lpCriticalSection[1].LockSemaphore);
          Microsoft::Diagnostics::CTraceManager::RemoveAlternativeTraceFromRegistry(v9);
          Microsoft::Diagnostics::CTraceManager::ClearLocalTraceProfileDirectory(v10);
          Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
            (__int64)&lpCriticalSection[1].SpinCount,
            (__int64)&GUID_NULL,
            0x10u,
            0x514u,
            0,
            1u,
            L"Alternative trace was not present in manifest and was stopped successfully");
          memset_0(&lpCriticalSection[1].LockSemaphore, 0, 0x30uLL);
          Microsoft::Diagnostics::CTraceManager::ResumeThrottledAoT((Microsoft::Diagnostics::CTraceManager *)lpCriticalSection);
        }
        std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v13);
      }
      else
      {
        Microsoft::Diagnostics::CTracer::CancelTracing((Microsoft::Diagnostics::CTracer *)lpCriticalSection[2].SpinCount);
        if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
          Template_qxq(v6, v5, 0LL, lpCriticalSection[1].LockSemaphore);
        Microsoft::Diagnostics::CTraceManager::RemoveAlternativeTraceFromRegistry(v6);
        Microsoft::Diagnostics::CTraceManager::ClearLocalTraceProfileDirectory(v7);
        Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
          (__int64)&lpCriticalSection[1].SpinCount,
          (__int64)&GUID_NULL,
          0x10u,
          0x514u,
          0,
          1u,
          L"Alternative trace exceeded duration and was stopped successfully");
        memset_0(&lpCriticalSection[1].LockSemaphore, 0, 0x30uLL);
        Microsoft::Diagnostics::CTraceManager::ResumeThrottledAoT((Microsoft::Diagnostics::CTraceManager *)lpCriticalSection);
      }
    }
    LeaveCriticalSection(lpCriticalSection);
    LeaveCriticalSection(v2);
  }
  catch ( ... )
  {
    v12 = wil::ResultFromCaughtException(v11);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      1229LL,
      (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
      (const char *)v12);
  }
}
