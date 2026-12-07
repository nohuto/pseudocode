/*
 * XREFs of ?GetModesSerializationSizeInBytes@MonitorModes@DxgMonitor@@QEBAIXZ
 * Callers:
 *     ?_SerializeMonitor@DXGMONITOR@@QEBAJPEA_KPEAU_DMM_MONITOR_SERIALIZATION@@@Z
 *     ?SerializeModesToBuffer@MonitorModes@DxgMonitor@@QEBAXPEAU_DMM_MONITORSOURCEMODESET_SERIALIZATION@@I@Z
 * Callees:
 *     ?AcquireShared@MonitorResourceLock@@QEAAXXZ
 */

__int64 __fastcall DxgMonitor::MonitorModes::GetModesSerializationSizeInBytes(PERESOURCE Resource)
{
  int OwnerTable; // eax
  unsigned int v3; // edi

  if ( Resource )
  {
    MonitorResourceLock::AcquireShared(Resource);
  }
  OwnerTable = (int)Resource[1].OwnerTable;
  if ( OwnerTable )
  {
    v3 = 104 * OwnerTable + 8;
  }
  else
  {
    v3 = 112;
  }
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  return v3;
}
