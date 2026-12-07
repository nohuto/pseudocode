/*
 * XREFs of ?OnUsageUpdated@DXGMONITOR@@QEAAXAEAVIMonitorDeferredEventSource@DxgMonitor@@_N@Z
 * Callers:
 *     ?_OnMonitorFunctionDriverArrival@DXGMONITOR@@QEAAJPEAU_UNICODE_STRING@@AEAVIMonitorDeferredEventSource@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?MonitorSetAppOverride@@YAJPEAUHDXGMONITOR__@@U_GUID@@1I_K_NPEBU_UNICODE_STRING@@@Z
 *     ?MonitorSetUsageClass@@YAJPEAXIW4_D3DKMT_DISPLAY_TARGET_USAGE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?_CreateTtmDevice@DXGMONITOR@@QEAAJXZ
 *     ?_DestroyTtmDevice@DXGMONITOR@@QEAAXXZ
 *     ?_UpdateLinkInfo@DXGMONITOR@@QEAAJW4_D3DKMT_DISPLAY_TARGET_USAGE@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall DXGMONITOR::OnUsageUpdated(
        DXGMONITOR *this,
        struct DxgMonitor::IMonitorDeferredEventSource *a2,
        __int64 a3)
{
  char v4; // di
  int v6; // ecx

  v4 = a3;
  v6 = *(_DWORD *)(*((_QWORD *)this + 30) + 16LL);
  if ( (*((_QWORD *)this + 56) != 0LL) != (v6 == 0) )
  {
    if ( v6 )
    {
      DXGMONITOR::_DestroyTtmDevice((char **)this);
      if ( v4 )
      {
        (**(void (__fastcall ***)(struct DxgMonitor::IMonitorDeferredEventSource *, _QWORD, __int64))a2)(
          a2,
          *((unsigned int *)this + 45),
          10LL);
      }
      DXGMONITOR::_UpdateLinkInfo((__int64)this, *(_DWORD *)(*((_QWORD *)this + 30) + 16LL));
    }
    else
    {
      DXGMONITOR::_CreateTtmDevice(this, (__int64)a2, a3);
      if ( v4 )
      {
        (**(void (__fastcall ***)(struct DxgMonitor::IMonitorDeferredEventSource *, _QWORD, __int64))a2)(
          a2,
          *((unsigned int *)this + 45),
          10LL);
      }
    }
  }
}
