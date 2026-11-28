/*
 * XREFs of ?UpdateTraceState@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180046B28
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18003F840 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000573C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z @ 0x1800142FC (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z.c)
 *     ?StartAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEA_N@Z @ 0x18007F4DC (-StartAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEA_N@Z.c)
 *     ?CancelAOT@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007FAE4 (-CancelAOT@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CancelAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007FC0C (-CancelAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StopAlternativeTraceIfExpired@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180081040 (-StopAlternativeTraceIfExpired@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsForcePickAotRunning@CTraceManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180081360 (-IsForcePickAotRunning@CTraceManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::CScenarioManager::UpdateTraceState(
        Microsoft::Diagnostics::CScenarioManager *this)
{
  _DWORD *v2; // rbx
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r8
  const GUID *v5; // r9
  wil *v6; // rcx
  LPCRITICAL_SECTION v7; // rbx
  unsigned __int64 v8; // rdi
  int started; // eax
  unsigned int v10; // eax
  bool v11; // [rsp+30h] [rbp-48h] BYREF
  __int64 v12; // [rsp+38h] [rbp-40h]
  _BYTE pData[32]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v12 = -2LL;
  try
  {
    v2 = (_DWORD *)((char *)this + 500);
    if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\PerfTrack\\TraceState",
                L"RuleState",
                (unsigned int *)this + 125) < 0 )
      *v2 = 1;
    if ( *v2 == 1 || *v2 == 4 )
    {
      if ( !Microsoft::Diagnostics::CTraceManager::IsForcePickAotRunning(lpCriticalSection) )
      {
        v7 = lpCriticalSection;
        EnterCriticalSection(lpCriticalSection);
        if ( v7[3].SpinCount == *(_QWORD *)&GUID_NULL.Data1
          && v7[4].DebugInfo == *(PRTL_CRITICAL_SECTION_DEBUG *)GUID_NULL.Data4 )
        {
          LeaveCriticalSection(v7);
          v8 = 0LL;
        }
        else
        {
          v8 = time(0LL) - *(_QWORD *)&v7[4].LockCount;
          LeaveCriticalSection(v7);
        }
        if ( v8 >= *((_QWORD *)this + 64) )
          Microsoft::Diagnostics::CTraceManager::CancelAOT(lpCriticalSection);
        started = Microsoft::Diagnostics::CTraceManager::StartAOT(
                    (Microsoft::Diagnostics::CTraceManager *)lpCriticalSection,
                    &v11);
        if ( started < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xA5B,
            (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
            (const char *)(unsigned int)started);
      }
      Microsoft::Diagnostics::CTraceManager::StopAlternativeTraceIfExpired(lpCriticalSection);
    }
    else
    {
      if ( (unsigned int)dword_180143610 > 4
        && (qword_180143620 & 0x100000) != 0
        && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x100000) == hProvider )
      {
        TlgWrite(v3, &unk_180111388, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      Microsoft::Diagnostics::CTraceManager::CancelAOT(lpCriticalSection);
      Microsoft::Diagnostics::CTraceManager::CancelAlternativeTrace(lpCriticalSection);
    }
  }
  catch ( ... )
  {
    v10 = wil::ResultFromCaughtException(v6);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      2666LL,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
      (const char *)v10);
  }
}
