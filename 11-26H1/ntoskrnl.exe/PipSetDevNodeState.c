/*
 * XREFs of PipSetDevNodeState
 * Callers:
 *     IopFindLegacyDeviceNode
 *     IopInitializeDeviceInstanceKey
 *     IopInitializePlugPlayServices
 *     IoReportDetectedDevice
 *     PiInitializeDevice
 *     PipCallDriverAddDevice
 *     PipCallDriverAddDeviceQueryRoutine
 *     PipDeviceRemovalCheckDeviceNodeState
 *     PipEnumerateCompleted
 *     PipEnumerateDevice
 *     PipProcessDevNodeTree
 *     PipProcessRestartPhase2
 *     PipProcessStartPhase2
 *     PipProcessStartPhase3
 *     PiProcessNewDeviceNode
 *     PnpDeviceCompletionProcessCompletedRequest
 *     PnpDriverLoadingFailed
 *     PnpProcessAssignResources
 *     PnpQueryRemoveLockedDeviceNode
 *     PnpQueryStopDeviceNode
 *     PnpRemoveLockedDeviceNode
 *     PnpRequestDeviceRemovalWorker
 *     PnpRestartDeviceNode
 *     PnpStartDeviceNode
 *     PnpStopDeviceSubtree
 *     PnpSurpriseRemoveLockedDeviceNode
 * Callees:
 *     _PnpRaiseNtPlugPlayDevicePropertyChangeEvent
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PipAreDriversLoadedWorker
 *     PipIsDevNodeDNStarted
 *     PnpRemoveDeviceActionRequests
 *     PpDevCfgTraceDeviceStart
 */

void __fastcall PipSetDevNodeState(__int64 a1, int a2)
{
  KIRQL v4; // r11
  int v5; // r14d
  int IsDevNodeDNStarted; // eax
  int v7; // edi
  int v8; // r10d
  char v9; // bp
  __int64 v10; // rcx
  __int64 v11; // r9
  __int64 v12; // rcx
  __int64 v13; // rcx

  v4 = KeAcquireSpinLockRaiseToDpc(&PnpSpinLock);
  if ( *(_DWORD *)(a1 + 300) == a2 )
  {
    v5 = 0;
    v9 = 0;
    v7 = 0;
  }
  else
  {
    v5 = PipAreDriversLoadedWorker(*(_DWORD *)(a1 + 300), *(_DWORD *)(a1 + 304));
    IsDevNodeDNStarted = PipIsDevNodeDNStarted(a1);
    *(_DWORD *)(a1 + 300) = a2;
    v7 = IsDevNodeDNStarted;
    *(_DWORD *)(a1 + 304) = v8;
    v9 = 1;
    v10 = *(unsigned int *)(a1 + 388);
    *(_QWORD *)(a1 + 888) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    *(_QWORD *)(a1 + 896) = v11;
    *(_DWORD *)(a1 + 4 * v10 + 308) = v8;
    *(_DWORD *)(a1 + 388) = (*(_DWORD *)(a1 + 388) + 1) % 0x14u;
  }
  KeReleaseSpinLock(&PnpSpinLock, v4);
  if ( v9 )
  {
    if ( *(_QWORD *)(a1 + 48)
      && ((unsigned int)PipAreDriversLoadedWorker(*(_DWORD *)(a1 + 300), *(_DWORD *)(a1 + 304)) != v5
       || (unsigned int)PipIsDevNodeDNStarted(a1) != v7) )
    {
      PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v12, *(const wchar_t **)(a1 + 48), 11);
      if ( (unsigned int)PipIsDevNodeDNStarted(a1) != v7 )
      {
        PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v13, *(const wchar_t **)(a1 + 48), 26);
      }
    }
    if ( (*(_DWORD *)(a1 + 704) & 1) != 0 )
    {
      PpDevCfgTraceDeviceStart((_DWORD *)a1, 1);
    }
  }
  if ( a2 == 790 )
  {
    PnpRemoveDeviceActionRequests(*(_QWORD *)(a1 + 32));
  }
}
