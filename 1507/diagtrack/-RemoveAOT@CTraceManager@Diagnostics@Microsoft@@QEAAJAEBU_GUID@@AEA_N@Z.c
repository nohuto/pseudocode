/*
 * XREFs of ?RemoveAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEA_N@Z @ 0x18007FD20
 * Callers:
 *     ?Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@IAEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@7@@Z @ 0x180031364 (-Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V-$shar.c)
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180058EBC (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@VIScena.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StartAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEA_N@Z @ 0x18007F4DC (-StartAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CTraceManager::RemoveAOT(
        _RTL_CRITICAL_SECTION *this,
        const struct _GUID *a2,
        bool *a3)
{
  _OWORD *v6; // rax
  PRTL_CRITICAL_SECTION_DEBUG i; // rdx
  _RTL_CRITICAL_SECTION_DEBUG *v8; // rcx
  _RTL_CRITICAL_SECTION_DEBUG *v9; // rdx
  _RTL_CRITICAL_SECTION_DEBUG *v10; // rax
  int started; // eax
  unsigned int v12; // edi
  wil *v13; // rcx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v17; // [rsp+50h] [rbp+8h]

  try
  {
    EnterCriticalSection(this);
    *a3 = 0;
    v6 = *(_OWORD **)&this[3].LockCount;
    for ( i = this[3].DebugInfo;
          i != (PRTL_CRITICAL_SECTION_DEBUG)v6
       && (i->CriticalSection != *(_RTL_CRITICAL_SECTION **)&a2->Data1
        || i->ProcessLocksList.Flink != *(_LIST_ENTRY **)a2->Data4);
          ++i )
    {
      ;
    }
    if ( i != (PRTL_CRITICAL_SECTION_DEBUG)v6 )
    {
      v8 = *(_RTL_CRITICAL_SECTION_DEBUG **)&this[3].LockCount;
      v9 = i + 1;
      if ( v9 != (_RTL_CRITICAL_SECTION_DEBUG *)v6 )
      {
        v10 = v9 - 1;
        do
        {
          *(_OWORD *)&v10->Type = *(_OWORD *)&v9->Type;
          v10->ProcessLocksList = v9->ProcessLocksList;
          *(_OWORD *)&v10->EntryCount = *(_OWORD *)&v9->EntryCount;
          ++v9;
          ++v10;
        }
        while ( v9 != v8 );
      }
      *(_QWORD *)&this[3].LockCount -= 48LL;
    }
    if ( *(_QWORD *)&a2->Data1 == this[3].SpinCount
      && *(PRTL_CRITICAL_SECTION_DEBUG *)a2->Data4 == this[4].DebugInfo
      && (started = Microsoft::Diagnostics::CTraceManager::StartAOT(this, a3), v12 = started, started < 0) )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x20C,
        (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
        (const char *)(unsigned int)started);
      LeaveCriticalSection(this);
      result = v12;
    }
    else
    {
      LeaveCriticalSection(this);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    v17 = wil::ResultFromCaughtException(v13);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x211,
      (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
      (const char *)v17);
    return v17;
  }
  return result;
}
