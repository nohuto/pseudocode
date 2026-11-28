/*
 * XREFs of ?RestartSavedTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180081B20
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18003F840 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_e05802e17aea8873f46a2916de10c249_@@@details@0@$$QEAV_lambda_e05802e17aea8873f46a2916de10c249_@@@Z @ 0x18000A170 (--$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_e0580.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x180063264 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?CreateTracers@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007EEB4 (-CreateTracers@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetForcePickAOT@CTraceManager@Diagnostics@Microsoft@@AEAA?AU_GUID@@XZ @ 0x180081258 (-GetForcePickAOT@CTraceManager@Diagnostics@Microsoft@@AEAA-AU_GUID@@XZ.c)
 *     ?RemoveAotFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800817B8 (-RemoveAotFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RemoveAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18008196C (-RemoveAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetAotFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800822D4 (-GetAotFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?GetAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180082680 (-GetAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?CancelAllUnexpectedTraces@CTraceManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x180082A04 (-CancelAllUnexpectedTraces@CTraceManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ??A?$map@_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEB_K@Z @ 0x180082CD0 (--A-$map@_KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$less@_K@2@V-$allocat.c)
 *     ?ClearLocalTraceProfileDirectory@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180083AAC (-ClearLocalTraceProfileDirectory@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     Template_jxqxq @ 0x180083C0C (Template_jxqxq.c)
 *     ?StartTracing@CTracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800842EC (-StartTracing@CTracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBV-$basic_string@GU-$char_traits@.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CTraceManager::RestartSavedTraces(LPCRITICAL_SECTION lpCriticalSection)
{
  char v2; // di
  char v3; // r13
  HANDLE *p_LockSemaphore; // r14
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rax
  _RTL_CRITICAL_SECTION *CriticalSection; // rcx
  PRTL_CRITICAL_SECTION_DEBUG v7; // rdx
  ULONG_PTR SpinCount; // rdi
  __int64 v9; // rax
  __int64 v10; // r9
  int started; // eax
  int v12; // edx
  int v13; // ecx
  int v14; // edi
  Microsoft::Diagnostics::CTraceManager *v15; // rcx
  __int64 v16; // r9
  _RTL_CRITICAL_SECTION_DEBUG *v17; // rax
  PRTL_CRITICAL_SECTION_DEBUG i; // rcx
  HANDLE *v19; // r14
  PRTL_CRITICAL_SECTION_DEBUG v20; // rax
  _RTL_CRITICAL_SECTION *v21; // rcx
  PRTL_CRITICAL_SECTION_DEBUG v22; // rdx
  ULONG_PTR v23; // rdi
  __int64 v24; // rax
  __int64 v25; // r9
  int v26; // eax
  int v27; // edx
  int v28; // ecx
  int v29; // edi
  _RTL_CRITICAL_SECTION *v30; // rcx
  HANDLE *v31; // r14
  PRTL_CRITICAL_SECTION_DEBUG v32; // rax
  PRTL_CRITICAL_SECTION_DEBUG v33; // rdx
  ULONG_PTR v34; // rdi
  __int64 v35; // rax
  __int64 v36; // r9
  int v37; // eax
  int v38; // edx
  int v39; // ecx
  int v40; // edi
  HANDLE *v41; // r14
  PRTL_CRITICAL_SECTION_DEBUG v42; // rax
  PRTL_CRITICAL_SECTION_DEBUG v43; // rdx
  ULONG_PTR v44; // rdi
  __int64 v45; // rax
  __int64 v46; // r9
  int v47; // eax
  int v48; // edx
  int v49; // ecx
  int v50; // edi
  char v51; // r12
  HANDLE *v52; // r14
  PRTL_CRITICAL_SECTION_DEBUG v53; // rax
  PRTL_CRITICAL_SECTION_DEBUG v54; // rdx
  ULONG_PTR v55; // rdi
  __int64 v56; // rax
  __int64 v57; // r9
  int v58; // eax
  int v59; // edx
  int v60; // ecx
  int v61; // edi
  Microsoft::Diagnostics::CTraceManager *v62; // rcx
  Microsoft::Diagnostics::CTraceManager *v63; // rcx
  wil *v64; // rcx
  unsigned int v65; // eax
  char v66; // [rsp+40h] [rbp-78h]
  _BYTE v67[16]; // [rsp+60h] [rbp-58h] BYREF
  struct _GUID v68; // [rsp+70h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  try
  {
    EnterCriticalSection(lpCriticalSection);
    *(_QWORD *)&v68.Data1 = lpCriticalSection;
    wil::ScopeExit<_lambda_e05802e17aea8873f46a2916de10c249_>((__int64)v67, &v68);
    v2 = 0;
    v66 = 0;
    v3 = 0;
    if ( (int)Microsoft::Diagnostics::CTraceManager::GetAlternativeTraceFromRegistry((Microsoft::Diagnostics::CTraceManager *)lpCriticalSection) >= 0 )
    {
      if ( lpCriticalSection[2].OwningThread < (HANDLE)time(0LL) )
        memset_0(&lpCriticalSection[1].LockSemaphore, 0, 0x30uLL);
      if ( BYTE4(lpCriticalSection[2].LockSemaphore)
        && (lpCriticalSection[1].SpinCount != *(_QWORD *)&GUID_NULL.Data1
         || lpCriticalSection[2].DebugInfo != *(PRTL_CRITICAL_SECTION_DEBUG *)GUID_NULL.Data4) )
      {
        p_LockSemaphore = &lpCriticalSection[1].LockSemaphore;
        DebugInfo = lpCriticalSection[1].DebugInfo;
        CriticalSection = DebugInfo->CriticalSection;
        v7 = DebugInfo;
        while ( !BYTE1(CriticalSection->LockSemaphore) )
        {
          if ( CriticalSection->SpinCount >= (unsigned __int64)*p_LockSemaphore )
          {
            v7 = (PRTL_CRITICAL_SECTION_DEBUG)CriticalSection;
            CriticalSection = (_RTL_CRITICAL_SECTION *)CriticalSection->DebugInfo;
          }
          else
          {
            CriticalSection = (_RTL_CRITICAL_SECTION *)CriticalSection->OwningThread;
          }
        }
        if ( v7 == DebugInfo || (unsigned __int64)*p_LockSemaphore < *(_QWORD *)&v7->EntryCount )
          v7 = lpCriticalSection[1].DebugInfo;
        if ( v7 != DebugInfo )
        {
          Microsoft::Diagnostics::CTraceManager::CreateTracers(lpCriticalSection);
          SpinCount = lpCriticalSection[2].SpinCount;
          v9 = std::map<unsigned __int64,std::wstring>::operator[](
                 &lpCriticalSection[1],
                 &lpCriticalSection[1].LockSemaphore);
          LOBYTE(v10) = BYTE4(lpCriticalSection[2].LockSemaphore);
          started = Microsoft::Diagnostics::CTracer::StartTracing(SpinCount, &lpCriticalSection[1].SpinCount, v9, v10);
          v14 = started;
          if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
            Template_jxqxq(
              v13,
              v12,
              (_DWORD)lpCriticalSection + 72,
              (unsigned int)*p_LockSemaphore,
              (char)lpCriticalSection[2].LockSemaphore,
              (char)lpCriticalSection[2].OwningThread,
              started);
          if ( v14 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              1427LL,
              (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
              (const char *)(unsigned int)v14);
          Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
            (__int64)&lpCriticalSection[1].SpinCount,
            (__int64)&GUID_NULL,
            0x11u,
            0x514u,
            0,
            1u,
            L"Alternative trace in registry started successfully");
          v3 = 1;
          v2 = 0;
        }
      }
    }
    if ( (int)Microsoft::Diagnostics::CTraceManager::GetAotFromRegistry((Microsoft::Diagnostics::CTraceManager *)lpCriticalSection) >= 0 )
    {
      Microsoft::Diagnostics::CTraceManager::GetForcePickAOT(v15, &v68);
      v16 = *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&v68.Data1 != *(_QWORD *)&GUID_NULL.Data1 || *(_QWORD *)v68.Data4 != *(_QWORD *)GUID_NULL.Data4 )
      {
        v17 = *(_RTL_CRITICAL_SECTION_DEBUG **)&lpCriticalSection[3].LockCount;
        for ( i = lpCriticalSection[3].DebugInfo;
              i != v17
           && (i->CriticalSection != *(_RTL_CRITICAL_SECTION **)&v68.Data1
            || i->ProcessLocksList.Flink != *(_LIST_ENTRY **)v68.Data4);
              ++i )
        {
          ;
        }
        if ( i != v17
          && (lpCriticalSection[3].SpinCount != *(_QWORD *)&v68.Data1
           || lpCriticalSection[4].DebugInfo != *(PRTL_CRITICAL_SECTION_DEBUG *)v68.Data4) )
        {
          memset_0(&lpCriticalSection[3].LockSemaphore, 0, 0x30uLL);
          v16 = *(_QWORD *)&GUID_NULL.Data1;
        }
      }
      if ( BYTE4(lpCriticalSection[4].LockSemaphore)
        && (lpCriticalSection[3].SpinCount != v16
         || lpCriticalSection[4].DebugInfo != *(PRTL_CRITICAL_SECTION_DEBUG *)GUID_NULL.Data4) )
      {
        v19 = &lpCriticalSection[3].LockSemaphore;
        v20 = lpCriticalSection[1].DebugInfo;
        v21 = v20->CriticalSection;
        v22 = v20;
        while ( !BYTE1(v21->LockSemaphore) )
        {
          if ( v21->SpinCount >= (unsigned __int64)*v19 )
          {
            v22 = (PRTL_CRITICAL_SECTION_DEBUG)v21;
            v21 = (_RTL_CRITICAL_SECTION *)v21->DebugInfo;
          }
          else
          {
            v21 = (_RTL_CRITICAL_SECTION *)v21->OwningThread;
          }
        }
        if ( v22 == v20 || (unsigned __int64)*v19 < *(_QWORD *)&v22->EntryCount )
          v22 = lpCriticalSection[1].DebugInfo;
        if ( v22 != v20 )
        {
          Microsoft::Diagnostics::CTraceManager::CreateTracers(lpCriticalSection);
          v23 = lpCriticalSection[4].SpinCount;
          v24 = std::map<unsigned __int64,std::wstring>::operator[](
                  &lpCriticalSection[1],
                  &lpCriticalSection[3].LockSemaphore);
          LOBYTE(v25) = BYTE4(lpCriticalSection[4].LockSemaphore);
          v26 = Microsoft::Diagnostics::CTracer::StartTracing(v23, &lpCriticalSection[3].SpinCount, v24, v25);
          v29 = v26;
          if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
            Template_jxqxq(
              v28,
              v27,
              (_DWORD)lpCriticalSection + 152,
              (unsigned int)*v19,
              (char)lpCriticalSection[4].LockSemaphore,
              (char)lpCriticalSection[4].OwningThread,
              v26);
          if ( v29 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              1475LL,
              (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
              (const char *)(unsigned int)v29);
          Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
            (__int64)&lpCriticalSection[3].SpinCount,
            (__int64)&GUID_NULL,
            0xFu,
            0x514u,
            0,
            1u,
            L"AOT in registry started successfully");
          v2 = 1;
          v66 = 1;
        }
      }
    }
    Microsoft::Diagnostics::CTraceManager::CancelAllUnexpectedTraces(lpCriticalSection, 1, 1);
    if ( !v3
      && (lpCriticalSection[1].SpinCount != *(_QWORD *)&GUID_NULL.Data1
       || lpCriticalSection[2].DebugInfo != *(PRTL_CRITICAL_SECTION_DEBUG *)GUID_NULL.Data4)
      && lpCriticalSection[2].OwningThread > (HANDLE)time(0LL) )
    {
      v31 = &lpCriticalSection[1].LockSemaphore;
      v32 = lpCriticalSection[1].DebugInfo;
      v30 = v32->CriticalSection;
      v33 = v32;
      while ( !BYTE1(v30->LockSemaphore) )
      {
        if ( v30->SpinCount >= (unsigned __int64)*v31 )
        {
          v33 = (PRTL_CRITICAL_SECTION_DEBUG)v30;
          v30 = (_RTL_CRITICAL_SECTION *)v30->DebugInfo;
        }
        else
        {
          v30 = (_RTL_CRITICAL_SECTION *)v30->OwningThread;
        }
      }
      if ( v33 == v32 || (v30 = *(_RTL_CRITICAL_SECTION **)&v33->EntryCount, *v31 < v30) )
        v33 = lpCriticalSection[1].DebugInfo;
      if ( v33 != v32 )
      {
        Microsoft::Diagnostics::CTraceManager::CreateTracers(lpCriticalSection);
        v34 = lpCriticalSection[2].SpinCount;
        v35 = std::map<unsigned __int64,std::wstring>::operator[](
                &lpCriticalSection[1],
                &lpCriticalSection[1].LockSemaphore);
        LOBYTE(v36) = BYTE4(lpCriticalSection[2].LockSemaphore);
        v37 = Microsoft::Diagnostics::CTracer::StartTracing(v34, &lpCriticalSection[1].SpinCount, v35, v36);
        v40 = v37;
        if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
          Template_jxqxq(
            v39,
            v38,
            (_DWORD)lpCriticalSection + 72,
            (unsigned int)*v31,
            (char)lpCriticalSection[2].LockSemaphore,
            (char)lpCriticalSection[2].OwningThread,
            v37);
        if ( v40 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1505LL,
            (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
            (const char *)(unsigned int)v40);
        Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
          (__int64)&lpCriticalSection[1].SpinCount,
          (__int64)&GUID_NULL,
          0x11u,
          0x514u,
          0,
          1u,
          L"Alternative trace in registry started successfully");
        v3 = 1;
        v2 = v66;
      }
    }
    if ( v2
      || lpCriticalSection[3].SpinCount == *(_QWORD *)&GUID_NULL.Data1
      && lpCriticalSection[4].DebugInfo == *(PRTL_CRITICAL_SECTION_DEBUG *)GUID_NULL.Data4 )
    {
      goto LABEL_86;
    }
    v41 = &lpCriticalSection[3].LockSemaphore;
    v42 = lpCriticalSection[1].DebugInfo;
    v30 = v42->CriticalSection;
    v43 = v42;
    while ( !BYTE1(v30->LockSemaphore) )
    {
      if ( v30->SpinCount >= (unsigned __int64)*v41 )
      {
        v43 = (PRTL_CRITICAL_SECTION_DEBUG)v30;
        v30 = (_RTL_CRITICAL_SECTION *)v30->DebugInfo;
      }
      else
      {
        v30 = (_RTL_CRITICAL_SECTION *)v30->OwningThread;
      }
    }
    if ( v43 == v42 || (v30 = *(_RTL_CRITICAL_SECTION **)&v43->EntryCount, *v41 < v30) )
      v43 = lpCriticalSection[1].DebugInfo;
    if ( v43 == v42 )
    {
LABEL_86:
      v51 = v66;
    }
    else
    {
      Microsoft::Diagnostics::CTraceManager::CreateTracers(lpCriticalSection);
      v44 = lpCriticalSection[4].SpinCount;
      v45 = std::map<unsigned __int64,std::wstring>::operator[](
              &lpCriticalSection[1],
              &lpCriticalSection[3].LockSemaphore);
      LOBYTE(v46) = BYTE4(lpCriticalSection[4].LockSemaphore);
      v47 = Microsoft::Diagnostics::CTracer::StartTracing(v44, &lpCriticalSection[3].SpinCount, v45, v46);
      v50 = v47;
      if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
        Template_jxqxq(
          v49,
          v48,
          (_DWORD)lpCriticalSection + 152,
          (unsigned int)*v41,
          (char)lpCriticalSection[4].LockSemaphore,
          (char)lpCriticalSection[4].OwningThread,
          v47);
      if ( v50 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1531LL,
          (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
          (const char *)(unsigned int)v50);
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        (__int64)&lpCriticalSection[3].SpinCount,
        (__int64)&GUID_NULL,
        0xFu,
        0x514u,
        0,
        1u,
        L"AOT in registry started successfully");
      v51 = 1;
    }
    if ( !v3
      && (lpCriticalSection[1].SpinCount != *(_QWORD *)&GUID_NULL.Data1
       || lpCriticalSection[2].DebugInfo != *(PRTL_CRITICAL_SECTION_DEBUG *)GUID_NULL.Data4)
      && lpCriticalSection[2].OwningThread > (HANDLE)time(0LL) )
    {
      v52 = &lpCriticalSection[1].LockSemaphore;
      v53 = lpCriticalSection[1].DebugInfo;
      v30 = v53->CriticalSection;
      v54 = v53;
      while ( !BYTE1(v30->LockSemaphore) )
      {
        if ( v30->SpinCount >= (unsigned __int64)*v52 )
        {
          v54 = (PRTL_CRITICAL_SECTION_DEBUG)v30;
          v30 = (_RTL_CRITICAL_SECTION *)v30->DebugInfo;
        }
        else
        {
          v30 = (_RTL_CRITICAL_SECTION *)v30->OwningThread;
        }
      }
      if ( v54 == v53 || (v30 = *(_RTL_CRITICAL_SECTION **)&v54->EntryCount, *v52 < v30) )
        v54 = lpCriticalSection[1].DebugInfo;
      if ( v54 != v53 )
      {
        Microsoft::Diagnostics::CTraceManager::CreateTracers(lpCriticalSection);
        v55 = lpCriticalSection[2].SpinCount;
        v56 = std::map<unsigned __int64,std::wstring>::operator[](
                &lpCriticalSection[1],
                &lpCriticalSection[1].LockSemaphore);
        LOBYTE(v57) = BYTE4(lpCriticalSection[2].LockSemaphore);
        v58 = Microsoft::Diagnostics::CTracer::StartTracing(v55, &lpCriticalSection[1].SpinCount, v56, v57);
        v61 = v58;
        if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
          Template_jxqxq(
            v60,
            v59,
            (_DWORD)lpCriticalSection + 72,
            (unsigned int)*v52,
            (char)lpCriticalSection[2].LockSemaphore,
            (char)lpCriticalSection[2].OwningThread,
            v58);
        if ( v61 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1557LL,
            (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
            (const char *)(unsigned int)v61);
        Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
          (__int64)&lpCriticalSection[1].SpinCount,
          (__int64)&GUID_NULL,
          0x11u,
          0x514u,
          0,
          1u,
          L"Alternative trace in registry started successfully");
        v3 = 1;
      }
    }
    v67[8] = 0;
    if ( !v51 )
    {
      memset_0(&lpCriticalSection[3].LockSemaphore, 0, 0x30uLL);
      Microsoft::Diagnostics::CTraceManager::RemoveAotFromRegistry(v62);
    }
    if ( !v3 )
    {
      memset_0(&lpCriticalSection[1].LockSemaphore, 0, 0x30uLL);
      Microsoft::Diagnostics::CTraceManager::RemoveAlternativeTraceFromRegistry(v63);
    }
    if ( !v51 && !v3 )
      Microsoft::Diagnostics::CTraceManager::ClearLocalTraceProfileDirectory((Microsoft::Diagnostics::CTraceManager *)v30);
    LeaveCriticalSection(lpCriticalSection);
  }
  catch ( ... )
  {
    v65 = wil::ResultFromCaughtException(v64);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      1597LL,
      (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
      (const char *)v65);
  }
}
