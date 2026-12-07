/*
 * XREFs of ?_AcquirePreferredModeInfo@MonitorModes@DxgMonitor@@QEAAJPEAPEBU_D3DKMDT_MONITOR_SOURCE_MODE@@@Z
 * Callers:
 *     ?AcquirePreferredModeInfo@DXGDMM_MONITORSOURCEMODESET_INTERFACE_V1_IMPL@@CAJQEAUD3DKMDT_HMONITORSOURCEMODESET__@@PEAPEBU_D3DKMDT_MONITOR_SOURCE_MODE@@@Z
 *     ?AcquirePreferredModeInfo@DXGK_MONITORSOURCEMODESET_INTERFACE_V1_IMPL@@CAJQEAUD3DKMDT_HMONITORSOURCEMODESET__@@PEAPEBU_D3DKMDT_MONITOR_SOURCE_MODE@@@Z
 * Callees:
 *     ?_CreateMonitorModeEnumerator@MonitorModes@DxgMonitor@@QEAAJPEBUDMMMONITORSOURCEMODE@12@PEAPEAU_D3DKMDT_MONITOR_SOURCE_MODE@@@Z
 */

__int64 __fastcall DxgMonitor::MonitorModes::_AcquirePreferredModeInfo(
        DxgMonitor::MonitorModes *this,
        struct _D3DKMDT_MONITOR_SOURCE_MODE **a2,
        __int64 a3)
{
  const struct DxgMonitor::MonitorModes::DMMMONITORSOURCEMODE *v4; // rdx
  __int64 result; // rax
  int v6; // edi
  struct _D3DKMDT_MONITOR_SOURCE_MODE *v7; // rbx
  struct _D3DKMDT_MONITOR_SOURCE_MODE *v8; // [rsp+30h] [rbp+8h] BYREF

  v4 = (const struct DxgMonitor::MonitorModes::DMMMONITORSOURCEMODE *)*((_QWORD *)this + 18);
  if ( v4 )
  {
    v8 = 0LL;
    v6 = DxgMonitor::MonitorModes::_CreateMonitorModeEnumerator(this, v4, &v8);
    if ( v6 >= 0 )
    {
      v7 = v8;
      if ( !v8 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2452;
      }
      *a2 = v7;
    }
    return (unsigned int)v6;
  }
  else
  {
    WdLogNewEntry5_WdTrace(this, 0LL, a3);
    result = 1075708702LL;
    WdLogGlobalForLineNumber = 2436;
  }
  return result;
}
