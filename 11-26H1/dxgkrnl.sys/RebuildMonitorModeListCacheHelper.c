/*
 * XREFs of ?RebuildMonitorModeListCacheHelper@@YAJPEAVDXGADAPTER@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?MonitorRebuildMonitorModeListCache@@YAJPEAXIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??1MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ??1MonitorEventDeferral@@UEAA@XZ
 *     ?AcquireMonitorExclusive@MONITOR_MGR@@SA?AVMONITOR_REF_LOCK_ACCESSOR@@PEAXI_N@Z
 *     ?FlushEventsWithContext@MonitorEventDeferral@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?OnDescriptorUpdated@DXGMONITOR@@QEAAJAEAVIMonitorDeferredEventSource@DxgMonitor@@_N@Z
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall RebuildMonitorModeListCacheHelper(
        struct DXGADAPTER *a1,
        unsigned int a2,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a3)
{
  unsigned int v6; // ebx
  DXGMONITOR *v8[4]; // [rsp+20h] [rbp-69h] BYREF
  void **v9; // [rsp+40h] [rbp-49h] BYREF
  __int64 v10; // [rsp+48h] [rbp-41h]
  _BYTE v11[96]; // [rsp+50h] [rbp-39h] BYREF
  int v12; // [rsp+B0h] [rbp+27h]

  v10 = 0LL;
  v9 = &MonitorEventDeferral::`vftable';
  memset(v11, 0, sizeof(v11));
  v12 = 0;
  MONITOR_MGR::AcquireMonitorExclusive(v8, (__int64)a1, a2, 0);
  if ( v8[0] )
  {
    v10 = (*((_QWORD *)v8[0] + 21) + 8LL) & -(__int64)(*((_QWORD *)v8[0] + 21) != 0LL);
    v6 = DXGMONITOR::OnDescriptorUpdated(v8[0], (struct DxgMonitor::IMonitorDeferredEventSource *)&v9);
    MONITOR_REF_LOCK_ACCESSOR::~MONITOR_REF_LOCK_ACCESSOR((MONITOR_REF_LOCK_ACCESSOR *)v8);
    MonitorEventDeferral::FlushEventsWithContext((MonitorEventDeferral *)&v9, a3);
  }
  else
  {
    v6 = -1073741275;
    WdLogSingleEntry1(2LL, -1073741275LL);
    WdLogGlobalForLineNumber = 4822;
    MONITOR_REF_LOCK_ACCESSOR::~MONITOR_REF_LOCK_ACCESSOR((MONITOR_REF_LOCK_ACCESSOR *)v8);
  }
  MonitorEventDeferral::~MonitorEventDeferral((MonitorEventDeferral *)&v9);
  return v6;
}
