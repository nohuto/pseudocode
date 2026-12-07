/*
 * XREFs of ?_OnAdapterInitializationDone@MONITOR_MGR@@QEAAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?MonitorInitializeAdapterDone@@YAJPEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?_CreateBootPersistentMonitors@MONITOR_MGR@@QEAAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DmmGetEmergentSimulatedTarget@@YAJQEAXPEAI@Z
 */

__int64 __fastcall MONITOR_MGR::_OnAdapterInitializationDone(
        MONITOR_MGR *this,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a2,
        __int64 a3)
{
  __int64 v5; // rcx
  int EmergentSimulatedTarget; // eax
  __int64 v7; // r8
  int v8; // ecx
  __int64 result; // rax

  *(_QWORD *)(WdLogNewEntry5_WdTrace(this, a2, a3) + 24) = this;
  v5 = *((_QWORD *)this + 3);
  WdLogGlobalForLineNumber = 765;
  EmergentSimulatedTarget = DmmGetEmergentSimulatedTarget(*(DXGADAPTER **)(v5 + 16), (unsigned int *)this + 22);
  v8 = *((_DWORD *)this + 22);
  if ( EmergentSimulatedTarget < 0 )
  {
    if ( v8 != -1 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 779;
    }
  }
  else if ( v8 == -1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 775;
  }
  MONITOR_MGR::_CreateBootPersistentMonitors(this, a2, v7);
  result = 0LL;
  *((_BYTE *)this + 21) = 1;
  return result;
}
