/*
 * XREFs of ??_GMonitorDataStore@DxgMonitor@@UEAAPEAXI@Z
 * Callers:
 *     ??1DXGMONITOR@@UEAA@XZ
 *     ?_InitializeMonitorNoDriver@DXGMONITOR@@QEAAJ$$QEAV?$unique_ptr@VIMonitorDriverInterface@DxgMonitor@@U?$default_delete@VIMonitorDriverInterface@DxgMonitor@@@wistd@@@wistd@@IPEAU_DEVICE_OBJECT@@EEW4_DMM_VIDPN_MONITOR_TYPE@@PEAUDXGKMON_USB4_HOSTROUTER_INFO@@@Z
 * Callees:
 *     ??1MonitorDataStore@DxgMonitor@@UEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

DxgMonitor::MonitorDataStore *__fastcall DxgMonitor::MonitorDataStore::`scalar deleting destructor'(
        DxgMonitor::MonitorDataStore *this,
        char a2)
{
  DxgMonitor::MonitorDataStore::~MonitorDataStore(this);
  if ( (a2 & 1) != 0 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
  }
  return this;
}
