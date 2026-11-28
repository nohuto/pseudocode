/*
 * XREFs of ?ToggleAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_GUID@@_KKKPEBG_N@Z @ 0x180080984
 * Callers:
 *     ?Execute@CToggleTraceAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800A7740 (-Execute@CToggleTraceAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 *     ?Execute@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800A8CA0 (-Execute@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x180063264 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?CreateTracers@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007EEB4 (-CreateTracers@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SaveCurrentAlternativeTraceToRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800815F8 (-SaveCurrentAlternativeTraceToRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RemoveAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18008196C (-RemoveAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ThrottleAoT@CTraceManager@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180082B44 (-ThrottleAoT@CTraceManager@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?ResumeThrottledAoT@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180082B9C (-ResumeThrottledAoT@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??A?$map@_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEB_K@Z @ 0x180082CD0 (--A-$map@_KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$less@_K@2@V-$allocat.c)
 *     Template_xq @ 0x180083A2C (Template_xq.c)
 *     ?ClearLocalTraceProfileDirectory@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180083AAC (-ClearLocalTraceProfileDirectory@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     Template_qxq @ 0x180083B80 (Template_qxq.c)
 *     Template_jxqxq @ 0x180083C0C (Template_jxqxq.c)
 *     ?StartTracing@CTracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800842EC (-StartTracing@CTracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBV-$basic_string@GU-$char_traits@.c)
 *     ?SaveTraceToFile@CTracer@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180084AE4 (-SaveTraceToFile@CTracer@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180084D20 (-CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CTraceManager::ToggleAlternativeTrace(
        LPCRITICAL_SECTION lpCriticalSection,
        struct Microsoft::Diagnostics::CWideStringStream *a2,
        const struct _GUID *a3,
        HANDLE a4,
        unsigned int a5,
        unsigned int a6,
        char *Src,
        bool a8)
{
  Microsoft::Diagnostics::CTraceManager *v11; // rcx
  HANDLE *p_LockSemaphore; // r15
  wil *v13; // rcx
  __int64 result; // rax
  unsigned __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned int v18; // esi
  __int64 v19; // rdx
  Microsoft::Diagnostics::CTraceManager *v20; // rcx
  Microsoft::Diagnostics::CTraceManager *v21; // rcx
  ULONG_PTR *p_SpinCount; // r14
  __int64 v23; // rax
  unsigned int v24; // r12d
  __int64 v25; // rdx
  Microsoft::Diagnostics::CTraceManager *v26; // rcx
  Microsoft::Diagnostics::CTraceManager *v27; // rcx
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rax
  _RTL_CRITICAL_SECTION *CriticalSection; // rcx
  PRTL_CRITICAL_SECTION_DEBUG v30; // rdx
  ULONG_PTR SpinCount; // rsi
  __int64 v32; // rax
  __int64 v33; // r9
  int started; // esi
  char v35; // al
  int v36; // edx
  ULONG_PTR v37; // rsi
  __int64 v38; // rax
  __int64 v39; // r9
  char v40; // al
  int v41; // edx
  unsigned int v43; // [rsp+40h] [rbp-88h]
  _QWORD v44[3]; // [rsp+48h] [rbp-80h] BYREF
  char v45; // [rsp+60h] [rbp-68h]
  void *v46[3]; // [rsp+68h] [rbp-60h] BYREF
  unsigned __int64 v47; // [rsp+80h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v44[1] = -2LL;
  v44[0] = a4;
  try
  {
    v44[2] = lpCriticalSection;
    EnterCriticalSection(lpCriticalSection);
    v45 = 1;
    p_LockSemaphore = &lpCriticalSection[1].LockSemaphore;
    if ( lpCriticalSection[1].LockSemaphore == a4 )
    {
      if ( !LOBYTE(lpCriticalSection[1].OwningThread) )
      {
        Microsoft::Diagnostics::CTraceManager::RemoveAlternativeTraceFromRegistry(v11);
        memset_0(&lpCriticalSection[1].LockSemaphore, 0, 0x30uLL);
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x3CD,
          (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
          (const char *)0x87C51016LL);
        LeaveCriticalSection(lpCriticalSection);
        return 2277838870LL;
      }
      v47 = 7LL;
      v46[2] = 0LL;
      LOWORD(v46[0]) = 0;
      if ( *(_WORD *)Src )
      {
        v15 = -1LL;
        do
          ++v15;
        while ( *(_WORD *)&Src[2 * v15] );
      }
      else
      {
        v15 = 0LL;
      }
      std::wstring::assign(v46, Src, v15);
      v18 = Microsoft::Diagnostics::CTracer::SaveTraceToFile(lpCriticalSection[2].SpinCount, v46);
      if ( v47 >= 8 )
        operator delete(v46[0]);
      if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
        Template_xq(v17, v16, a4, v18);
      if ( (v18 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x3D3,
          (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
          (const char *)v18);
        LeaveCriticalSection(lpCriticalSection);
        return v18;
      }
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        (__int64)&lpCriticalSection[1].SpinCount,
        (__int64)&GUID_NULL,
        0xDu,
        0x514u,
        0,
        1u,
        L"Alternative trace snapped successfully");
      if ( lpCriticalSection[1].SpinCount == *(_QWORD *)&a3->Data1
        && lpCriticalSection[2].DebugInfo == *(PRTL_CRITICAL_SECTION_DEBUG *)a3->Data4 )
      {
        Microsoft::Diagnostics::CTracer::CancelTracing((Microsoft::Diagnostics::CTracer *)lpCriticalSection[2].SpinCount);
        if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
          Template_qxq(v20, v19, 0LL, *p_LockSemaphore);
        Microsoft::Diagnostics::CTraceManager::RemoveAlternativeTraceFromRegistry(v20);
        Microsoft::Diagnostics::CTraceManager::ClearLocalTraceProfileDirectory(v21);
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
LABEL_55:
      LeaveCriticalSection(lpCriticalSection);
      return 0LL;
    }
    p_SpinCount = &lpCriticalSection[1].SpinCount;
    v23 = *(_QWORD *)&GUID_NULL.Data1;
    if ( lpCriticalSection[1].SpinCount == *(_QWORD *)&GUID_NULL.Data1
      && (v11 = *(Microsoft::Diagnostics::CTraceManager **)GUID_NULL.Data4,
          lpCriticalSection[2].DebugInfo == *(PRTL_CRITICAL_SECTION_DEBUG *)GUID_NULL.Data4) )
    {
      v24 = a6;
    }
    else
    {
      if ( !LOBYTE(lpCriticalSection[1].OwningThread) )
      {
        Microsoft::Diagnostics::CTraceManager::RemoveAlternativeTraceFromRegistry(v11);
        memset_0(&lpCriticalSection[1].LockSemaphore, 0, 0x30uLL);
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x404,
          (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
          (const char *)0x87C51016LL);
        LeaveCriticalSection(lpCriticalSection);
        return 2277838870LL;
      }
      v24 = a6;
      if ( lpCriticalSection[2].OwningThread >= (HANDLE)time(0LL) && LODWORD(lpCriticalSection[2].LockSemaphore) >= a6 )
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
          (void *)0x428,
          (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
          (const char *)0x87C51002LL);
        LeaveCriticalSection(lpCriticalSection);
        return 2277838850LL;
      }
      Microsoft::Diagnostics::CTracer::CancelTracing((Microsoft::Diagnostics::CTracer *)lpCriticalSection[2].SpinCount);
      if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
        Template_qxq(v26, v25, 0LL, *p_LockSemaphore);
      Microsoft::Diagnostics::CTraceManager::RemoveAlternativeTraceFromRegistry(v26);
      Microsoft::Diagnostics::CTraceManager::ClearLocalTraceProfileDirectory(v27);
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        (__int64)&lpCriticalSection[1].SpinCount,
        (__int64)&GUID_NULL,
        0x10u,
        0x514u,
        0,
        1u,
        L"Alternative trace preempted successfully");
      memset_0(&lpCriticalSection[1].LockSemaphore, 0, 0x30uLL);
      v11 = *(Microsoft::Diagnostics::CTraceManager **)GUID_NULL.Data4;
      v23 = *(_QWORD *)&GUID_NULL.Data1;
    }
    if ( *p_SpinCount != v23 || (Microsoft::Diagnostics::CTraceManager *)lpCriticalSection[2].DebugInfo != v11 )
      goto LABEL_55;
    Microsoft::Diagnostics::CTraceManager::CreateTracers(lpCriticalSection);
    DebugInfo = lpCriticalSection[1].DebugInfo;
    CriticalSection = DebugInfo->CriticalSection;
    v30 = DebugInfo;
    while ( !BYTE1(CriticalSection->LockSemaphore) )
    {
      if ( CriticalSection->SpinCount >= (unsigned __int64)a4 )
      {
        v30 = (PRTL_CRITICAL_SECTION_DEBUG)CriticalSection;
        CriticalSection = (_RTL_CRITICAL_SECTION *)CriticalSection->DebugInfo;
      }
      else
      {
        CriticalSection = (_RTL_CRITICAL_SECTION *)CriticalSection->OwningThread;
      }
    }
    if ( v30 == DebugInfo || (unsigned __int64)a4 < *(_QWORD *)&v30->EntryCount )
      v30 = lpCriticalSection[1].DebugInfo;
    if ( v30 == DebugInfo )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x435,
        (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
        (const char *)0x87C51006LL);
      LeaveCriticalSection(lpCriticalSection);
      return 2277838854LL;
    }
    SpinCount = lpCriticalSection[2].SpinCount;
    v32 = std::map<unsigned __int64,std::wstring>::operator[](&lpCriticalSection[1], v44);
    LOBYTE(v33) = a8;
    started = Microsoft::Diagnostics::CTracer::StartTracing(SpinCount, a3, v32, v33);
    if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
    {
      v35 = time(0LL);
      Template_jxqxq(a5, v36, (_DWORD)a3, (_DWORD)a4, v24, a5 + v35, started);
    }
    if ( started == -2017128409 )
    {
      if ( !Microsoft::Diagnostics::CTraceManager::ThrottleAoT((Microsoft::Diagnostics::CTraceManager *)lpCriticalSection) )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x455,
          (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
          (const char *)0x87C51027LL);
        LeaveCriticalSection(lpCriticalSection);
        return 2277838887LL;
      }
      v37 = lpCriticalSection[2].SpinCount;
      v38 = std::map<unsigned __int64,std::wstring>::operator[](&lpCriticalSection[1], v44);
      LOBYTE(v39) = a8;
      started = Microsoft::Diagnostics::CTracer::StartTracing(v37, a3, v38, v39);
      if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
      {
        v40 = time(0LL);
        Template_jxqxq(a5, v41, (_DWORD)a3, (_DWORD)a4, v24, a5 + v40, started);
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
          (void *)0x44F,
          (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
          (const char *)0x87C51027LL);
        LeaveCriticalSection(lpCriticalSection);
        return 2277838887LL;
      }
    }
    if ( started >= 0 )
    {
      *(struct _GUID *)p_SpinCount = *a3;
      lpCriticalSection[2].OwningThread = (HANDLE)(a5 + time(0LL));
      LODWORD(lpCriticalSection[2].LockSemaphore) = v24;
      *p_LockSemaphore = a4;
      *(_QWORD *)&lpCriticalSection[2].LockCount = time(0LL);
      BYTE4(lpCriticalSection[2].LockSemaphore) = a8;
      Microsoft::Diagnostics::CTraceManager::SaveCurrentAlternativeTraceToRegistry((Microsoft::Diagnostics::CTraceManager *)lpCriticalSection);
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        (__int64)&lpCriticalSection[1].SpinCount,
        (__int64)&GUID_NULL,
        0x11u,
        0x514u,
        0,
        1u,
        L"Alternative trace started successfully");
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x46D,
        (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
        (const char *)0x87C51001LL);
      LeaveCriticalSection(lpCriticalSection);
      result = 2277838849LL;
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x459,
        (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
        (const char *)(unsigned int)started);
      LeaveCriticalSection(lpCriticalSection);
      result = (unsigned int)started;
    }
  }
  catch ( ... )
  {
    v43 = wil::ResultFromCaughtException(v13);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x473,
      (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
      (const char *)v43);
    return v43;
  }
  return result;
}
