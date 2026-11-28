/*
 * XREFs of ?CancelAllUnexpectedTraces@CTraceManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x180082A04
 * Callers:
 *     ??1CTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007ECE8 (--1CTraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?RestartSavedTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180081B20 (-RestartSavedTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1?$ScopeExitFn@V_lambda_b3a9b87128db30f8a1ce40528e5fac8f_@@@details@wil@@QEAA@XZ @ 0x180082EFC (--1-$ScopeExitFn@V_lambda_b3a9b87128db30f8a1ce40528e5fac8f_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?CreateTracers@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007EEB4 (-CreateTracers@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RemoveAotFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800817B8 (-RemoveAotFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RemoveAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18008196C (-RemoveAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??A?$map@_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEB_K@Z @ 0x180082CD0 (--A-$map@_KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$less@_K@2@V-$allocat.c)
 *     ?ClearLocalTraceProfileDirectory@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180083AAC (-ClearLocalTraceProfileDirectory@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180084D20 (-CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

void __fastcall Microsoft::Diagnostics::CTraceManager::CancelAllUnexpectedTraces(
        LPCRITICAL_SECTION lpCriticalSection,
        char a2,
        char a3)
{
  Microsoft::Diagnostics::CTraceManager *v6; // rcx
  wil *v7; // rcx
  Microsoft::Diagnostics::CTraceManager *v8; // rcx
  unsigned int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    if ( lpCriticalSection[3].SpinCount == *(_QWORD *)&GUID_NULL.Data1
      && lpCriticalSection[4].DebugInfo == *(PRTL_CRITICAL_SECTION_DEBUG *)GUID_NULL.Data4
      || !*(_QWORD *)(std::map<unsigned __int64,std::wstring>::operator[](
                        &lpCriticalSection[1],
                        &lpCriticalSection[3].LockSemaphore)
                    + 16) )
    {
      Microsoft::Diagnostics::CTraceManager::CreateTracers(lpCriticalSection);
      Microsoft::Diagnostics::CTracer::CancelTracing((Microsoft::Diagnostics::CTracer *)lpCriticalSection[4].SpinCount);
      memset_0(&lpCriticalSection[3].LockSemaphore, 0, 0x30uLL);
      if ( a2 )
        Microsoft::Diagnostics::CTraceManager::RemoveAotFromRegistry(v6);
    }
    if ( lpCriticalSection[1].SpinCount == *(_QWORD *)&GUID_NULL.Data1
      && lpCriticalSection[2].DebugInfo == *(PRTL_CRITICAL_SECTION_DEBUG *)GUID_NULL.Data4
      || !*(_QWORD *)(std::map<unsigned __int64,std::wstring>::operator[](
                        &lpCriticalSection[1],
                        &lpCriticalSection[1].LockSemaphore)
                    + 16) )
    {
      Microsoft::Diagnostics::CTraceManager::CreateTracers(lpCriticalSection);
      Microsoft::Diagnostics::CTracer::CancelTracing((Microsoft::Diagnostics::CTracer *)lpCriticalSection[2].SpinCount);
      memset_0(&lpCriticalSection[1].LockSemaphore, 0, 0x30uLL);
      if ( a3 )
        Microsoft::Diagnostics::CTraceManager::RemoveAlternativeTraceFromRegistry(v8);
      Microsoft::Diagnostics::CTraceManager::ClearLocalTraceProfileDirectory(v8);
    }
  }
  catch ( ... )
  {
    v9 = wil::ResultFromCaughtException(v7);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      1722LL,
      (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
      (const char *)v9);
  }
}
