/*
 * XREFs of ?StartAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_GUID@@_KKK_N@Z @ 0x1800801A4
 * Callers:
 *     ?Execute@CStartTraceAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800A6390 (-Execute@CStartTraceAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x180063264 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?CreateTracers@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007EEB4 (-CreateTracers@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SaveCurrentAlternativeTraceToRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800815F8 (-SaveCurrentAlternativeTraceToRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RemoveAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18008196C (-RemoveAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ThrottleAoT@CTraceManager@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180082B44 (-ThrottleAoT@CTraceManager@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?ResumeThrottledAoT@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180082B9C (-ResumeThrottledAoT@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??A?$map@_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEB_K@Z @ 0x180082CD0 (--A-$map@_KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$less@_K@2@V-$allocat.c)
 *     ?ClearLocalTraceProfileDirectory@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180083AAC (-ClearLocalTraceProfileDirectory@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     Template_qxq @ 0x180083B80 (Template_qxq.c)
 *     Template_jxqxq @ 0x180083C0C (Template_jxqxq.c)
 *     ?StartTracing@CTracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800842EC (-StartTracing@CTracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBV-$basic_string@GU-$char_traits@.c)
 *     ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180084D20 (-CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CTraceManager::StartAlternativeTrace(
        LPCRITICAL_SECTION lpCriticalSection,
        struct Microsoft::Diagnostics::CWideStringStream *a2,
        const struct _GUID *a3,
        void *a4,
        unsigned int a5,
        unsigned int a6,
        bool a7)
{
  Microsoft::Diagnostics::CTraceManager *v9; // rcx
  unsigned int v10; // r15d
  wil *v11; // rcx
  __int64 result; // rax
  HANDLE v13; // rax
  __int64 v14; // rdx
  Microsoft::Diagnostics::CTraceManager *v15; // rcx
  Microsoft::Diagnostics::CTraceManager *v16; // rcx
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rax
  _RTL_CRITICAL_SECTION *CriticalSection; // rcx
  PRTL_CRITICAL_SECTION_DEBUG v19; // rdx
  ULONG_PTR SpinCount; // rsi
  __int64 v21; // rax
  __int64 v22; // r9
  int started; // esi
  char v24; // al
  unsigned int v25; // r13d
  int v26; // edx
  int v27; // ecx
  ULONG_PTR v28; // rsi
  __int64 v29; // rax
  __int64 v30; // r9
  char v31; // al
  int v32; // edx
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  unsigned int v34; // [rsp+A8h] [rbp+10h]
  void *v36; // [rsp+B8h] [rbp+20h] BYREF

  v36 = a4;
  try
  {
    EnterCriticalSection(lpCriticalSection);
    if ( *(_OWORD *)&lpCriticalSection[1].SpinCount == *(_OWORD *)&GUID_NULL )
    {
      v10 = a6;
    }
    else
    {
      if ( !LOBYTE(lpCriticalSection[1].OwningThread) )
      {
        Microsoft::Diagnostics::CTraceManager::RemoveAlternativeTraceFromRegistry(v9);
        memset_0(&lpCriticalSection[1].LockSemaphore, 0, 0x30uLL);
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x2A5,
          (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
          (const char *)0x87C51016LL);
        LeaveCriticalSection(lpCriticalSection);
        return 2277838870LL;
      }
      v13 = (HANDLE)time(0LL);
      v10 = a6;
      if ( lpCriticalSection[2].OwningThread >= v13 && LODWORD(lpCriticalSection[2].LockSemaphore) >= a6 )
      {
        Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
          (__int64)&lpCriticalSection[1].SpinCount,
          (__int64)&GUID_NULL,
          0x13u,
          0x514u,
          0,
          1u,
          L"Alternative trace could not be preempted");
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x2C9,
          (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
          (const char *)0x87C51002LL);
        LeaveCriticalSection(lpCriticalSection);
        return 2277838850LL;
      }
      Microsoft::Diagnostics::CTracer::CancelTracing((Microsoft::Diagnostics::CTracer *)lpCriticalSection[2].SpinCount);
      if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
        Template_qxq(v15, v14, 1LL, lpCriticalSection[1].LockSemaphore);
      Microsoft::Diagnostics::CTraceManager::RemoveAlternativeTraceFromRegistry(v15);
      Microsoft::Diagnostics::CTraceManager::ClearLocalTraceProfileDirectory(v16);
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        (__int64)&lpCriticalSection[1].SpinCount,
        (__int64)&GUID_NULL,
        0x10u,
        0x514u,
        0,
        1u,
        L"Alternative trace preempted successfully");
      memset_0(&lpCriticalSection[1].LockSemaphore, 0, 0x30uLL);
    }
    DebugInfo = lpCriticalSection[1].DebugInfo;
    CriticalSection = DebugInfo->CriticalSection;
    v19 = DebugInfo;
    while ( !BYTE1(CriticalSection->LockSemaphore) )
    {
      if ( CriticalSection->SpinCount >= (unsigned __int64)a4 )
      {
        v19 = (PRTL_CRITICAL_SECTION_DEBUG)CriticalSection;
        CriticalSection = (_RTL_CRITICAL_SECTION *)CriticalSection->DebugInfo;
      }
      else
      {
        CriticalSection = (_RTL_CRITICAL_SECTION *)CriticalSection->OwningThread;
      }
    }
    if ( v19 == DebugInfo || (unsigned __int64)a4 < *(_QWORD *)&v19->EntryCount )
      v19 = lpCriticalSection[1].DebugInfo;
    if ( v19 == DebugInfo )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x2D1,
        (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
        (const char *)0x87C51006LL);
      LeaveCriticalSection(lpCriticalSection);
      return 2277838854LL;
    }
    Microsoft::Diagnostics::CTraceManager::CreateTracers(lpCriticalSection);
    SpinCount = lpCriticalSection[2].SpinCount;
    v21 = std::map<unsigned __int64,std::wstring>::operator[](&lpCriticalSection[1], &v36);
    LOBYTE(v22) = a7;
    started = Microsoft::Diagnostics::CTracer::StartTracing(SpinCount, a3, v21, v22);
    if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
    {
      v24 = time(0LL);
      v25 = a5;
      Template_jxqxq(v27, v26, (_DWORD)a3, (_DWORD)a4, v10, a5 + v24, started);
    }
    else
    {
      v25 = a5;
    }
    if ( started == -2017128409 )
    {
      if ( !Microsoft::Diagnostics::CTraceManager::ThrottleAoT((Microsoft::Diagnostics::CTraceManager *)lpCriticalSection) )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x2F5,
          (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
          (const char *)0x87C51027LL);
        LeaveCriticalSection(lpCriticalSection);
        return 2277838887LL;
      }
      v28 = lpCriticalSection[2].SpinCount;
      v29 = std::map<unsigned __int64,std::wstring>::operator[](&lpCriticalSection[1], &v36);
      LOBYTE(v30) = a7;
      started = Microsoft::Diagnostics::CTracer::StartTracing(v28, a3, v29, v30);
      if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
      {
        v31 = time(0LL);
        Template_jxqxq(v25, v32, (_DWORD)a3, (_DWORD)a4, v10, v25 + v31, started);
      }
      if ( started == -2017128409 )
      {
        Microsoft::Diagnostics::CTraceManager::ResumeThrottledAoT((Microsoft::Diagnostics::CTraceManager *)lpCriticalSection);
        Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
          (__int64)a3,
          (__int64)&GUID_NULL,
          0x31u,
          0x514u,
          0,
          1u,
          L"Trace profile needs more memory than the total system budget");
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x2EF,
          (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
          (const char *)0x87C51027LL);
        LeaveCriticalSection(lpCriticalSection);
        return 2277838887LL;
      }
    }
    if ( started >= 0 )
    {
      LODWORD(lpCriticalSection[2].LockSemaphore) = v10;
      *(struct _GUID *)&lpCriticalSection[1].SpinCount = *a3;
      lpCriticalSection[2].OwningThread = (HANDLE)(v25 + time(0LL));
      lpCriticalSection[1].LockSemaphore = a4;
      *(_QWORD *)&lpCriticalSection[2].LockCount = time(0LL);
      BYTE4(lpCriticalSection[2].LockSemaphore) = a7;
      Microsoft::Diagnostics::CTraceManager::SaveCurrentAlternativeTraceToRegistry((Microsoft::Diagnostics::CTraceManager *)lpCriticalSection);
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        (__int64)&lpCriticalSection[1].SpinCount,
        (__int64)&GUID_NULL,
        0x11u,
        0x514u,
        0,
        1u,
        L"Alternative trace started successfully");
      LeaveCriticalSection(lpCriticalSection);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x2F9,
        (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
        (const char *)(unsigned int)started);
      LeaveCriticalSection(lpCriticalSection);
      result = (unsigned int)started;
    }
  }
  catch ( ... )
  {
    v34 = wil::ResultFromCaughtException(v11);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x30F,
      (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
      (const char *)v34);
    return v34;
  }
  return result;
}
