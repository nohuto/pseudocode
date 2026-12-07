/*
 * XREFs of RaidpPortGetAdapter
 * Callers:
 *     RaidNvmeIceConfigureExclusionRanges
 *     RaidNvmeIceEnableNvmeDevice
 *     StorAdapterDeviceRegistryKeyProxy
 *     StorEnablePassiveInitialization
 *     StorEnableRegistryKeyNotification
 *     StorEtwMiniportLogError
 *     StorExtAcquireMSISpinLock
 *     StorExtCompleteServiceIrp
 *     StorExtGetMessageInterruptInformation
 *     StorExtReleaseMSISpinLock
 *     StorpBuildScatterGatherList
 *     StorpCompleteServiceIrp
 *     StorpFreeTimer
 *     StorpFreeWorkItem
 *     StorpInitializeTimer
 *     StorPortAllocateRegistryBuffer
 *     StorPortDeviceReady
 *     StorPortExtendedFunction
 *     StorPortFreeRegistryBuffer
 *     StorPortGetBusData
 *     StorPortLogError
 *     StorPortPause
 *     StorPortRegistryWrite
 *     StorPortResume
 *     StorpPutScatterGatherList
 *     StorpQueueWorkItemInternal
 * Callees:
 *     <none>
 */

int *__fastcall RaidpPortGetAdapter(__int64 a1, int **a2, int **a3)
{
  __int64 v3; // rcx
  int *result; // rax
  int v6; // r8d

  v3 = *(_QWORD *)(a1 - 16);
  result = 0LL;
  *a2 = 0LL;
  *a3 = 0LL;
  if ( v3 )
  {
    result = *(int **)v3;
    if ( *(_QWORD *)v3 )
    {
      v6 = *result;
      if ( (*(_DWORD *)(v3 + 248) & 1) != 0 )
      {
        if ( v6 == 1314275652 )
        {
          *a3 = result;
        }
      }
      else if ( v6 == 1094997074 )
      {
        *a2 = result;
      }
    }
  }
  return result;
}
