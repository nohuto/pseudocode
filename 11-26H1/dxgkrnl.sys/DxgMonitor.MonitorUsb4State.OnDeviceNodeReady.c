/*
 * XREFs of ?OnDeviceNodeReady@MonitorUsb4State@DxgMonitor@@QEAAXAEAVMonitorPnpState@2@@Z
 * Callers:
 *     ?_OnMonitorDeviceNodeReady@DXGMONITOR@@QEAAJAEAVIMonitorDeferredEventSource@DxgMonitor@@@Z
 * Callees:
 *     ?SetPnpDeviceProperty@MonitorPnpState@DxgMonitor@@QEAAJPEBU_DEVPROPKEY@@KKPEAX@Z
 */

void __fastcall DxgMonitor::MonitorUsb4State::OnDeviceNodeReady(DxgMonitor::MonitorUsb4State *this, PDEVICE_OBJECT *a2)
{
  if ( *((_BYTE *)this + 8) )
  {
    if ( DxgMonitor::MonitorPnpState::SetPnpDeviceProperty(
           a2,
           &DEVPKEY_Monitor_Dpcd_DP_IN_Adapter_Number,
           7u,
           4u,
           (char *)this + 12) < 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1683;
    }
    if ( DxgMonitor::MonitorPnpState::SetPnpDeviceProperty(
           a2,
           &DEVPKEY_Monitor_Dpcd_USB4_Driver_ID,
           7u,
           4u,
           (char *)this + 16) < 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1690;
    }
    if ( DxgMonitor::MonitorPnpState::SetPnpDeviceProperty(
           a2,
           &DEVPKEY_Monitor_Dpcd_USB4_ROUTER_TOPOLOGY_ID,
           0x1003u,
           5u,
           (char *)this + 20) < 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1697;
    }
  }
}
