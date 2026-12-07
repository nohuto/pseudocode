/*
 * XREFs of ??0MonitorDisplayPortState@DxgMonitor@@QEAA@AEBVIMonitorComponentParent@1@@Z
 * Callers:
 *     ?_InitializeMonitorNoDriver@DXGMONITOR@@QEAAJ$$QEAV?$unique_ptr@VIMonitorDriverInterface@DxgMonitor@@U?$default_delete@VIMonitorDriverInterface@DxgMonitor@@@wistd@@@wistd@@IPEAU_DEVICE_OBJECT@@EEW4_DMM_VIDPN_MONITOR_TYPE@@PEAUDXGKMON_USB4_HOSTROUTER_INFO@@@Z
 * Callees:
 *     <none>
 */

DxgMonitor::MonitorDisplayPortState *__fastcall DxgMonitor::MonitorDisplayPortState::MonitorDisplayPortState(
        DxgMonitor::MonitorDisplayPortState *this,
        const struct DxgMonitor::IMonitorComponentParent *a2)
{
  DxgMonitor::MonitorDisplayPortState *result; // rax

  *(_QWORD *)this = a2;
  *((_BYTE *)this + 8) = 0;
  result = this;
  *(_OWORD *)((char *)this + 12) = 0LL;
  *(_OWORD *)((char *)this + 24) = 0LL;
  return result;
}
