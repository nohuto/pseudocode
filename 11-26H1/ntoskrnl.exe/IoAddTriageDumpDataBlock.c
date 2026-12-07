/*
 * XREFs of IoAddTriageDumpDataBlock
 * Callers:
 *     ExpInitializeBootEnvironment
 *     HvlpInitializeHvCrashdumpPhase2
 *     IoAcquireKsrPersistentMemoryEx
 *     IoAssignResources
 *     IoDisconnectInterrupt
 *     IoGetDeviceInstanceName
 *     IoGetDeviceInterfaces
 *     IoGetDevicePropertyData
 *     IoGetDmaAdapter
 *     IoInvalidateDeviceRelations
 *     IoInvalidateDeviceState
 *     IoMapKsrPersistentMemoryEx
 *     IopAddBugcheckDirectedTransitionTriageData
 *     IopAddBugcheckPnpTriageData
 *     IopAddBugcheckPnpWatchdogTriageData
 *     IopAddBugcheckPowerTriageData
 *     IopAddBugcheckTriageCompletionQueue
 *     IopAddBugcheckTriageDataFromParameters
 *     IopAddBugcheckTriageDevice
 *     IopAddBugcheckTriageDeviceNode
 *     IopAddBugcheckTriageIrp
 *     IopAddBugcheckTriagePowerIrps
 *     IopAddBugcheckTriagePowerIrpWorkers
 *     IopAddBugcheckTriageThread
 *     IopAddBugcheckTriageUnicodeString
 *     IopAddBugcheckTriageWorkQueue
 *     IopConnectInterrupt
 *     IopDecrementDeviceObjectRef
 *     IopDecrementDeviceObjectRefCount
 *     IopDestroyDeviceNode
 *     IopIncrementDeviceObjectRefCount
 *     IopIncrementVpbRefCount
 *     IopMarkDeviceToBeReset
 *     IopQueueDeviceResetEvent
 *     IopQueueInvalidateBusRelationsRequest
 *     IopUpdateMinidumpContext
 *     IoQueryKsrPersistentMemorySizeEx
 *     IoReportResourceForDetection
 *     IoReportResourceUsage
 *     IoReportTargetDeviceChange
 *     IoReportTargetDeviceChangeAsynchronous
 *     IoRequestDeviceEjectEx
 *     IoRequestDeviceRemovalForReset
 *     IoReserveKsrPersistentMemoryEx
 *     IoSetDevicePropertyData
 *     IoSteerInterrupt
 *     KeBugCheck2
 *     KiCollectFullProcessName
 *     KiCollectTriageDumpDataBlocks
 *     KiIntSteerCallbackRecordTriageCallback
 *     KiMarkBugCheckRegions
 *     KiRecordRecoveryFailure
 *     KiSaveCurrentEtwTraceBuffer
 *     MiAddTriageDumpPtes
 *     MmSnapTriageDumpInformation
 *     PiDmaGuardProcessPostRemove
 *     PiDmaGuardProcessPreStart
 *     PiDmaGuardProcessUpdateConsoleLockStateAction
 *     PiGetDmaAdapterFromBusInterface
 *     PiIommuGetInterface
 *     PipDmaGuardBlockAddDevice
 *     PipDmgInitializeIommuExtension
 *     PipDmgRequestRestartOnBlockedDevice
 *     PipDmgRequestUpdateConsoleLockState
 *     PipEnumerateCompleted
 *     PipGetDeviceObjectLocation
 *     PipGetPersistentMemory
 *     PiPnpRtlPdoRaiseNtPlugPlayPropertyChangeEvent
 *     PipProcessEnumeratedChildDevice
 *     PiProcessDeviceResetAction
 *     PiProcessNewDeviceNode
 *     PiProcessRequeryDeviceState
 *     PiQueryPowerRelations
 *     PnpNotifyDriverCallback
 *     PnpProcessRelation
 *     PnpReplacePartitionUnit
 *     PnpSaveGlobalsToMinidump
 *     PnpSurpriseRemoveLockedDeviceNode
 *     PnpWatchdogBugcheck
 *     PoInitSystem
 *     PopEndMirroring
 *     PopGracefulShutdown
 *     PopInternalAddToDumpFile
 *     PopInternalSaveStackToDumpFile
 *     PopIrpWatchdogBugcheck
 *     PopRequestWrite
 *     PopWriteHiberPages
 *     sub_14057A314
 *     WheapAddToDumpFile
 * Callees:
 *     IopIsAddressRangeValid
 *     KeAddTriageDumpDataBlock
 */

char __fastcall IoAddTriageDumpDataBlock(__int64 MaxDataSize, PVOID Address, __int64 a3, SIZE_T a4)
{
  __int64 v4; // rdi
  unsigned __int64 v6; // rbp
  int v7; // edx
  char *v8; // rcx
  char v9; // bl
  unsigned int v10; // r11d
  SIZE_T *v11; // r8
  SIZE_T v12; // rax
  __int64 v13; // rax
  unsigned int v15; // [rsp+20h] [rbp-48h]

  v4 = (unsigned int)IopNumTriageDumpDataBlocks;
  v6 = (unsigned int)Address;
  v15 = IopNumTriageDumpDataBlocks;
  if ( (unsigned int)((_DWORD)Address - 1) > 0x3FFFE || !IopIsAddressRangeValid(MaxDataSize, (unsigned int)Address) )
  {
    goto LABEL_18;
  }
  v7 = 0;
  v8 = (char *)(MaxDataSize + v6);
  a4 = MaxDataSize;
  v9 = 1;
  while ( !v7 )
  {
    v10 = 0;
    v11 = IopTriageDumpDataBlocks;
    while ( v10 < v15 )
    {
      v12 = v11[1];
      if ( a4 < v12 && (unsigned __int64)v8 > *v11 )
      {
        if ( a4 < *v11 )
        {
          if ( (unsigned __int64)v8 <= v12 )
          {
            v8 = (char *)*v11;
          }
        }
        else
        {
          if ( (unsigned __int64)v8 <= v12 )
          {
            goto LABEL_19;
          }
          a4 = v11[1];
        }
      }
      ++v10;
      v11 += 2;
    }
    v7 = 1;
  }
  if ( (unsigned int)v4 < 0x100 )
  {
    v13 = 2 * v4;
    LODWORD(v4) = v4 + 1;
    IopTriageDumpDataBlocks[v13] = a4;
    IopTriageDumpDataBlocks[v13 + 1] = v8;
  }
  else
  {
LABEL_18:
    v9 = 0;
  }
LABEL_19:
  IopNumTriageDumpDataBlocks = v4;
  if ( IopTriageDumpDataArray )
  {
    KeAddTriageDumpDataBlock(IopTriageDumpDataArray, MaxDataSize, (PVOID)v6, a4);
  }
  return v9;
}
