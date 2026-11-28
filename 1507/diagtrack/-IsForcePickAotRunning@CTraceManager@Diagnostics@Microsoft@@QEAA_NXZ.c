/*
 * XREFs of ?IsForcePickAotRunning@CTraceManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180081360
 * Callers:
 *     ?UpdateTraceState@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180046B28 (-UpdateTraceState@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?GetForcePickAOT@CTraceManager@Diagnostics@Microsoft@@AEAA?AU_GUID@@XZ @ 0x180081258 (-GetForcePickAOT@CTraceManager@Diagnostics@Microsoft@@AEAA-AU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::CTraceManager::IsForcePickAotRunning(LPCRITICAL_SECTION lpCriticalSection)
{
  char v2; // di
  Microsoft::Diagnostics::CTraceManager *v3; // rcx
  _RTL_CRITICAL_SECTION_DEBUG *v4; // rax
  PRTL_CRITICAL_SECTION_DEBUG i; // rcx
  struct _GUID v7; // [rsp+38h] [rbp-20h] BYREF

  EnterCriticalSection(lpCriticalSection);
  v2 = 1;
  Microsoft::Diagnostics::CTraceManager::GetForcePickAOT(v3, &v7);
  if ( *(_OWORD *)&v7 == *(_OWORD *)&GUID_NULL )
    goto LABEL_10;
  v4 = *(_RTL_CRITICAL_SECTION_DEBUG **)&lpCriticalSection[3].LockCount;
  for ( i = lpCriticalSection[3].DebugInfo;
        i != v4
     && (i->CriticalSection != *(_RTL_CRITICAL_SECTION **)&v7.Data1
      || i->ProcessLocksList.Flink != *(_LIST_ENTRY **)v7.Data4);
        ++i )
  {
    ;
  }
  if ( i == v4
    || *(_QWORD *)&v7.Data1 != lpCriticalSection[3].SpinCount
    || *(PRTL_CRITICAL_SECTION_DEBUG *)v7.Data4 != lpCriticalSection[4].DebugInfo )
  {
LABEL_10:
    v2 = 0;
  }
  LeaveCriticalSection(lpCriticalSection);
  return v2;
}
