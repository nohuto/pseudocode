/*
 * XREFs of PpDevNodeUnlockTree
 * Callers:
 *     IopWarmEjectDevice
 *     IoReportDetectedDevice
 *     IoReportRootDevice
 *     IoTranslateBusAddress
 *     PiCMCreateDevice
 *     PiCMDeleteDeviceWorker
 *     PiInitializeDevice
 *     PiPagePathSetState
 *     PiProfileUpdateDeviceTreeWorker
 *     PipSetDevNodeStateFlags
 *     PnpDeviceActionWorker
 *     PnpDiagRundownRegisterCallback
 *     PnpIommuBlockUnblockDevice
 *     PnpLockDeviceActionQueue
 *     PnpProcessCompletedEject
 *     PnpProcessQueryRemoveAndEject
 *     PnpQueuePendingEject
 *     PnpUnlockDeviceActionQueue
 *     PpDevCfgProcessDevices
 *     PpSystemHiveLimitCallback
 * Callees:
 *     ExConvertExclusiveToSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 */

_QWORD *__fastcall PpDevNodeUnlockTree(int a1)
{
  _ERESOURCE *v1; // rcx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx

  if ( !a1 )
  {
    v1 = &IopDeviceTreeLock;
LABEL_3:
    ExReleaseResourceLite(v1);
    return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
  v3 = a1 - 1;
  if ( !v3 || (v4 = v3 - 1) == 0 || (v5 = v4 - 1) == 0 )
  {
    ExReleaseResourceLite(&IopDeviceTreeLock);
    v1 = &PiEngineLock;
    goto LABEL_3;
  }
  if ( v5 == 1 )
  {
    ExConvertExclusiveToSharedLite(&IopDeviceTreeLock);
  }
  return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
}
