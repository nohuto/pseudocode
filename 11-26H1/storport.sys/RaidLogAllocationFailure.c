/*
 * XREFs of RaidLogAllocationFailure
 * Callers:
 *     AllocateNewNVMePrpListBufferEntry
 *     RaBuildHwFirmwareGetInfoBufferForMiniport
 *     RaGetUnitPerfCounterIdString
 *     RaidAdapterEnumerateBus
 *     RaidAdapterScsiMiniportIoctlWithAddress
 *     RaidAdjustDeferredQueueDepth
 *     RaidAllocatePool
 *     RaidAllocatePoolEx
 *     RaidAllocateSrb
 *     RaidBusEnumeratorGenericInquiry
 *     RaidBusEnumeratorGetLunList
 *     RaidBusEnumeratorGetUnit
 *     RaidBusEnumeratorIssueReportLuns
 *     RaidGetResetInterface
 *     RaidPnPPassToMiniPort
 *     RaidUnitSendSrbIoControlSynchronously
 *     RaInitializeRaidResources
 *     RaUnitBuildDsmNotifyBufferForMiniport
 *     RaUnitHwFirmwareGetInfoIoctl
 *     StorpAllocateContiguousMemorySpecifyCacheNodeEx
 *     StorpInitializeWorkItem
 *     StorpTelemetryGetUnitIoCounters
 *     StorUnmapSenseInfo
 * Callees:
 *     <none>
 */

void __fastcall RaidLogAllocationFailure(void *a1, __int64 a2, __int64 a3, int a4, int a5)
{
  char *ErrorLogEntry; // rax

  ErrorLogEntry = (char *)IoAllocateErrorLogEntry(a1, 0x48u);
  if ( ErrorLogEntry )
  {
    *(_QWORD *)(ErrorLogEntry + 4) = 0LL;
    *(_QWORD *)(ErrorLogEntry + 28) = 0LL;
    *(_QWORD *)(ErrorLogEntry + 36) = 0LL;
    *((_DWORD *)ErrorLogEntry + 11) = 0;
    *(_DWORD *)ErrorLogEntry = 0x200000;
    *((_DWORD *)ErrorLogEntry + 6) = 0;
    *((_DWORD *)ErrorLogEntry + 3) = -2147221448;
    *((_DWORD *)ErrorLogEntry + 4) = 10;
    *((_DWORD *)ErrorLogEntry + 5) = -1073741801;
    *((_QWORD *)ErrorLogEntry + 6) = a2;
    *((_QWORD *)ErrorLogEntry + 7) = a3;
    *((_DWORD *)ErrorLogEntry + 16) = a4;
    *((_DWORD *)ErrorLogEntry + 17) = a5;
    IoWriteErrorLogEntry(ErrorLogEntry);
  }
  else
  {
    _InterlockedIncrement(&RaidUnloggedErrors);
  }
}
