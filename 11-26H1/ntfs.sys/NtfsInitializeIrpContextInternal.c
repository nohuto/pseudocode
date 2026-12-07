/*
 * XREFs of NtfsInitializeIrpContextInternal
 * Callers:
 *     NtfsCheckpointAllVolumes
 *     NtfsCheckUsnTimeOut
 *     NtfsCleanCheckpoint
 *     NtfsCommonQueryOpen
 *     NtfsCopyReadA
 *     NtfsCopyWriteA
 *     NtfsEdpKeysStateWnfCallback
 *     NtfsFastIoCheckIfPossible
 *     NtfsFastLock
 *     NtfsFastQueryBasicInfo
 *     NtfsFastQueryNetworkOpenInfo
 *     NtfsFastUnlockAll
 *     NtfsFastUnlockAllByKey
 *     NtfsFastUnlockSingle
 *     NtfsFilterCallbackAcquireForCreateSection
 *     NtfsFlushLsnStreamsWorker
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker
 *     NtfsFsdCleanup
 *     NtfsFsdClose
 *     NtfsFsdCreate
 *     NtfsFsdDeviceControl
 *     NtfsFsdDirectoryControl
 *     NtfsFsdDispatchSwitch
 *     NtfsFsdFileSystemControl
 *     NtfsFsdFlushBuffers
 *     NtfsFsdLockControl
 *     NtfsFsdPnp
 *     NtfsFsdRead
 *     NtfsFsdSetInformation
 *     NtfsFsdShutdown
 *     NtfsFsdWrite
 *     NtfsFspClose
 *     NtfsFspCloseInternal
 *     NtfsGetPurgeKernelEAState
 *     NtfsInitializeNtfsData
 *     NtfsIoPerfCollectBasicData
 *     NtfsIoPerfCollectFlushData
 *     NtfsIoPerfCollectReadWriteData
 *     NtfsIoPerfPostFileObjectInfo
 *     NtfsIoPerfPostFileObjectLatency
 *     NtfsIssueBypassIo
 *     NtfsMarkUnusedContextPostTrimProcessing
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing
 *     NtfsMasterIrpAsyncCompletionRoutine
 *     NtfsMcbCleanupLruQueue
 *     NtfsMdlReadA
 *     NtfsNotifyAccessCheck
 *     NtfsPostHotFix
 *     NtfsPostRestartUsnJournal
 *     NtfsPostSpecial
 *     NtfsPrepareMdlWriteA
 *     NtfsProcessException
 *     NtfsProcessRepairVerbIndexEntry
 *     NtfsRepairItem
 *     NtfsSpotVerifyExpiry
 *     NtfsTelemetryPostVolumeInfo
 *     NtfsUpdateDynamicRegistrySettings
 *     TxfAsynchronousRmShutdown
 *     TxfCreateIrpContextForRecovery
 *     TxfCriticalRmWorkItem
 *     TxfDeleteLinks
 *     TxfFlushToLsn
 *     TxfInitializeVolume
 *     TxfProcessDeferredAbortQueue
 *     TxfRollbackToSavepoint
 *     TxfScavengeTxfIds
 *     TxfThawRmsWorker
 *     TxfTransMgrAbort
 *     TxfTransMgrPrepareCommit
 *     TxfTransMgrRebuildIsolation
 *     TxfTransSwitchLoggingMode
 * Callees:
 *     memset
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsInitializeIrpContextInternal(PIRP Irp, char a2, char a3, GUID **a4)
{
  GUID *v7; // r15
  ULONG *p_Flags; // r14
  char MajorFunction; // r12
  UCHAR MinorFunction; // r13
  __int16 v11; // cx
  ULONG RequestorProcessId; // eax
  HANDLE CurrentProcessId; // rcx
  GUID *v14; // rbp
  GUID *v15; // rdi
  GUID *v16; // rdi
  GUID *v17; // rcx
  unsigned __int8 *Data4; // rax
  unsigned __int8 *v19; // rax
  unsigned __int8 *v20; // rax
  GUID *v21; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  PDEVICE_OBJECT DeviceObject; // r9
  PFILE_OBJECT FileObject; // rax
  PVPB Vpb; // rcx
  unsigned int LockArray_high; // eax
  __int64 v28; // rdi
  _QWORD *v29; // rax
  LPCGUID ActivityIdThread; // rax
  unsigned int v31; // r8d
  unsigned int v32; // r8d
  UCHAR v33; // al
  char v34; // al
  int v35; // [rsp+60h] [rbp+8h]

  v35 = 0;
  v7 = 0LL;
  if ( !Irp )
  {
    p_Flags = 0LL;
    MajorFunction = 28;
    MinorFunction = 0;
    goto LABEL_3;
  }
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  DeviceObject = CurrentStackLocation->DeviceObject;
  FileObject = CurrentStackLocation->FileObject;
  if ( DeviceObject->Size != 336 )
  {
    p_Flags = &DeviceObject[1].Flags;
    if ( !FileObject )
    {
LABEL_32:
      MajorFunction = CurrentStackLocation->MajorFunction;
      MinorFunction = CurrentStackLocation->MinorFunction;
      goto LABEL_3;
    }
    if ( !CurrentStackLocation->MajorFunction
      || CurrentStackLocation->MajorFunction == 27
      || ((Vpb = FileObject->Vpb) == 0LL || Vpb->DeviceObject == DeviceObject)
      && (!FileObject->FsContext
       || KeGetCurrentIrql() >= 2u
       || *((ULONG **)CurrentStackLocation->FileObject->FsContext + 24) == p_Flags) )
    {
      if ( (CurrentStackLocation->FileObject->Flags & 0x10) != 0
        || CurrentStackLocation->MajorFunction == 4 && (Irp->Flags & 1) != 0 && (CurrentStackLocation->Flags & 4) != 0 )
      {
        v35 = 8;
      }
      goto LABEL_32;
    }
    if ( !a3 )
    {
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225488LL;
      }
      v31 = 2242340;
LABEL_59:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, v31);
      return 3221225488LL;
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_57;
    }
    v32 = 2242338;
    goto LABEL_61;
  }
  if ( FileObject )
  {
    if ( CurrentStackLocation->MajorFunction != 13 || (v33 = CurrentStackLocation->MinorFunction) != 0 && v33 != 4 )
    {
      v34 = NtfsStatusDebugFlags;
      *a4 = 0LL;
      if ( !a3 )
      {
        if ( !v34 )
        {
          return 3221225488LL;
        }
        v31 = 2242277;
        goto LABEL_59;
      }
      if ( !v34 )
      {
LABEL_57:
        ExRaiseStatus(STATUS_INVALID_DEVICE_REQUEST);
      }
      v32 = 2242275;
LABEL_61:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, v32);
      goto LABEL_57;
    }
  }
  MajorFunction = CurrentStackLocation->MajorFunction;
  p_Flags = 0LL;
  MinorFunction = CurrentStackLocation->MinorFunction;
LABEL_3:
  if ( *a4 )
  {
    goto LABEL_4;
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( LockArray_high >= NtfsNumberProcessors )
  {
    LockArray_high %= (unsigned int)NtfsNumberProcessors;
  }
  v28 = LockArray_high;
  v29 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(NtfsIrpContextLookasideList + 96LL * LockArray_high));
  v7 = (GUID *)v29;
  if ( v29 )
  {
    *v29 = v28;
    v7 = (GUID *)(v29 + 1);
  }
  if ( v7 )
  {
    v35 |= 0x80000u;
    *a4 = v7;
    memset(v7, 0, 0x228uLL);
LABEL_4:
    v11 = 656;
    if ( !v7 )
    {
      v11 = 552;
    }
    LOWORD((*a4)->Data1) = 1802;
    HIWORD((*a4)->Data1) = v11;
    *(_QWORD *)&(*a4)[7].Data1 = Irp;
    if ( !Irp || Irp->CurrentLocation > Irp->StackCount || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
    {
      *(_QWORD *)&(*a4)[32].Data1 = PsGetCurrentProcessId();
      v14 = *a4;
      v15 = *a4;
      if ( !Irp )
      {
        ActivityIdThread = IoGetActivityIdThread();
        if ( ActivityIdThread )
        {
          v16 = v15 + 8;
          *v16 = *ActivityIdThread;
        }
        else
        {
          v16 = 0LL;
        }
LABEL_15:
        *(_QWORD *)v14[7].Data4 = v16;
        v17 = *a4;
        *(_QWORD *)(*a4)[6].Data4 = p_Flags;
        if ( p_Flags && (p_Flags[6] & 0x20000) != 0 )
        {
          *(_QWORD *)&v17[1].Data1 |= 0x100000uLL;
        }
        else
        {
          *(_QWORD *)&v17[1].Data1 &= ~0x100000uLL;
        }
        LOBYTE((*a4)[2].Data1) = MajorFunction;
        BYTE1((*a4)[2].Data1) = MinorFunction;
        if ( a2 )
        {
          *(_DWORD *)&(*a4)->Data4[4] |= 1u;
        }
        *(_DWORD *)&(*a4)->Data4[4] |= v35;
        Data4 = (*a4)[10].Data4;
        *((_QWORD *)Data4 + 1) = Data4;
        *(_QWORD *)Data4 = Data4;
        v19 = (*a4)[9].Data4;
        *((_QWORD *)v19 + 1) = v19;
        *(_QWORD *)v19 = v19;
        *(_QWORD *)&(*a4)[9].Data1 = *a4;
        v20 = (*a4)[17].Data4;
        *((_QWORD *)v20 + 1) = v20;
        *(_QWORD *)v20 = v20;
        v21 = *a4 + 29;
        *(_QWORD *)v21->Data4 = v21;
        *(_QWORD *)&v21->Data1 = v21;
        return 0LL;
      }
    }
    else
    {
      RequestorProcessId = IoGetRequestorProcessId(Irp);
      if ( RequestorProcessId )
      {
        CurrentProcessId = (HANDLE)RequestorProcessId;
      }
      else
      {
        CurrentProcessId = PsGetCurrentProcessId();
      }
      *(_QWORD *)&(*a4)[32].Data1 = CurrentProcessId;
      v14 = *a4;
      v15 = *a4;
    }
    v16 = v15 + 8;
    if ( IoGetActivityIdIrp(Irp, v16) < 0 )
    {
      v16 = 0LL;
    }
    goto LABEL_15;
  }
  _InterlockedIncrement(&NtfsFailedIrpContextAllocations);
  if ( a3 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x22375Bu);
    }
    ExRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x22375Du);
  }
  return 3221225626LL;
}
