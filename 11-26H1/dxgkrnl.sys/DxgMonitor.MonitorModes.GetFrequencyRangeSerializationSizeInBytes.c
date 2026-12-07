/*
 * XREFs of ?GetFrequencyRangeSerializationSizeInBytes@MonitorModes@DxgMonitor@@QEBAIXZ
 * Callers:
 *     ?_SerializeMonitor@DXGMONITOR@@QEBAJPEA_KPEAU_DMM_MONITOR_SERIALIZATION@@@Z
 *     ?SerializeFrequencyRangesToBuffer@MonitorModes@DxgMonitor@@QEBAXPEAU_DMM_MONITORFREQUENCYRANGESET_SERIALIZATION@@I@Z
 * Callees:
 *     ??0?$RESOURCE_LOCK@$$CBVMonitorModes@DxgMonitor@@@@QEAA@PEBVMonitorModes@DxgMonitor@@@Z
 *     ??1?$RESOURCE_LOCK@VMonitorModes@DxgMonitor@@@@QEAA@XZ
 */

__int64 __fastcall DxgMonitor::MonitorModes::GetFrequencyRangeSerializationSizeInBytes(_ERESOURCE *this)
{
  ULONG ActiveEntries; // eax
  unsigned int v3; // ebx
  _ERESOURCE *v5; // [rsp+30h] [rbp+8h] BYREF

  RESOURCE_LOCK<DxgMonitor::MonitorModes const>::RESOURCE_LOCK<DxgMonitor::MonitorModes const>(&v5, this);
  ActiveEntries = this[1].ActiveEntries;
  if ( ActiveEntries )
  {
    v3 = (48 * ActiveEntries) | 8;
  }
  else
  {
    v3 = 56;
  }
  RESOURCE_LOCK<DxgMonitor::MonitorModes>::~RESOURCE_LOCK<DxgMonitor::MonitorModes>(&v5);
  return v3;
}
