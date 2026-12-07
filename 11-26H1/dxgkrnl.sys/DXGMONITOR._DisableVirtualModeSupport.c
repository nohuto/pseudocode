/*
 * XREFs of ?_DisableVirtualModeSupport@DXGMONITOR@@QEAAX_NAEAVIMonitorDeferredEventSource@DxgMonitor@@@Z
 * Callers:
 *     ?MonitorDisableMonitorVirtualModeSupport@@YAJPEAXIEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?WriteBool@MonitorDataStore@DxgMonitor@@UEAAXW4MonitorDataStoreBehavior@2@PEBG_N@Z
 *     _guard_dispatch_icall
 */

void __fastcall DXGMONITOR::_DisableVirtualModeSupport(
        DXGMONITOR *this,
        unsigned __int8 a2,
        struct DxgMonitor::IMonitorDeferredEventSource *a3)
{
  __int64 v6; // rcx

  if ( (*((_BYTE *)this + 176) & 2) != 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3657;
  }
  v6 = *((_QWORD *)this + 26);
  *((_BYTE *)this + 176) = (a2 << 6) | *((_BYTE *)this + 176) & 0xBF;
  DxgMonitor::MonitorDataStore::WriteBool(v6, 4, L"VMSDisabled", a2);
  (**(void (__fastcall ***)(struct DxgMonitor::IMonitorDeferredEventSource *, _QWORD, __int64))a3)(
    a3,
    *((unsigned int *)this + 45),
    11LL);
}
