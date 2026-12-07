/*
 * XREFs of ??_EMONITOR_MGR@@UEAAPEAXI@Z
 * Callers:
 *     ?Destroy@ADAPTER_DISPLAY@@QEAAXXZ
 *     ?MonitorCreateMonitorManager@@YAJPEAVADAPTER_DISPLAY@@PEAX@Z
 * Callees:
 *     ??1MONITOR_MGR@@UEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

MONITOR_MGR *__fastcall MONITOR_MGR::`vector deleting destructor'(MONITOR_MGR *this, char a2)
{
  MONITOR_MGR::~MONITOR_MGR(this);
  if ( (a2 & 1) != 0 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
  }
  return this;
}
