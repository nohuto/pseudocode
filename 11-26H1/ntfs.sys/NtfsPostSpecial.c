/*
 * XREFs of NtfsPostSpecial
 * Callers:
 *     NtfsCheckpointAllVolumesWorker
 *     NtfsCheckSecurityFragmentation
 *     NtfsCommonCleanup
 *     NtfsCommonFileSystemControl
 *     NtfsDeleteObjectIdInternal
 *     NtfsDeleteUsnJournal
 *     NtfsFreeRecentlyDeallocated
 *     NtfsLogEvent
 *     NtfsLogTornWrite
 *     NtfsMountVolume
 *     NtfsOnDiskFull
 *     NtfsOnFsLimitation
 *     NtfsPnpCallbackRoutine
 *     NtfsPostCorruptionWorkItem
 *     NtfsPostFrsConsolidation
 *     NtfsPostRepairQuotaIndex
 *     NtfsPostScanBitmapEvent
 *     NtfsPostUserLimit
 *     NtfsSetEndOfFileInfo
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer
 *     NtfsInitializeIrpContextExtension
 *     NtfsInitializeIrpContextInternal
 *     NtfsSetIrpContextVcb
 */

void __fastcall NtfsPostSpecial(__int64 a1, __int64 a2, __int64 (__fastcall *a3)(int), _QWORD *a4, int a5)
{
  GUID *v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // r9
  int v12; // r14d
  unsigned __int8 *Data4; // rbx
  GUID *v14; // rax
  LPCGUID ActivityIdThread; // rax
  _FAST_MUTEX *v16; // rcx
  unsigned __int8 **v17; // rax
  GUID v18; // xmm0
  unsigned __int8 **v19; // rax
  __int64 v20; // [rsp+20h] [rbp-28h]
  GUID *v21; // [rsp+50h] [rbp+8h] BYREF

  v21 = 0LL;
  NtfsInitializeIrpContextInternal(0LL, 1, 1, &v21);
  v9 = v21;
  NtfsSetIrpContextVcb((__int64)v21, a2);
  v12 = a5;
  *(_QWORD *)&v9[13].Data1 = a3;
  *(_QWORD *)&v9[7].Data1 = a4;
  *(_DWORD *)v9[24].Data4 = v12;
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 284));
  Data4 = v9[9].Data4;
  *(_QWORD *)&v9[10].Data1 = 0LL;
  *(_QWORD *)v9[10].Data4 = NtfsSpecialDispatch;
  *(_QWORD *)&v9[11].Data1 = v9;
  *(_QWORD *)v9[9].Data4 = 0LL;
  if ( a1 && (v14 = *(GUID **)(a1 + 120)) != 0LL )
  {
    v9[8] = *v14;
    *(_QWORD *)v9[7].Data4 = v9 + 8;
  }
  else
  {
    ActivityIdThread = IoGetActivityIdThread();
    if ( ActivityIdThread )
    {
      v18 = *ActivityIdThread;
      v10 = (__int64)&v9[8];
      *(_QWORD *)v9[7].Data4 = v9 + 8;
      v9[8] = v18;
    }
    else
    {
      *(_QWORD *)v9[7].Data4 = 0LL;
    }
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
  {
    LODWORD(v20) = v12;
    McTemplateK0pq_EtwWriteTransfer(v10, &WORKITEM_QUEUE, *(const GUID **)v9[7].Data4, v11, v20);
  }
  if ( (char *)a3 == (char *)NtfsConsolidateAllFileRecords )
  {
    NtfsInitializeIrpContextExtension((__int64)v9);
    **(_QWORD **)&v9[30].Data1 = *a4;
    KeAcquireGuardedMutex(&stru_140099A38);
    if ( dword_140099AA0 >= (unsigned int)dword_140099AA4 )
    {
      v19 = (unsigned __int8 **)qword_140099A78;
      if ( *(__int64 **)qword_140099A78 != &qword_140099A70 )
      {
        goto LABEL_13;
      }
      *(_QWORD *)Data4 = &qword_140099A70;
      *(_QWORD *)&v9[10].Data1 = v19;
      *v19 = Data4;
      ++dword_140099AA8;
      qword_140099A78 = (__int64)v9[9].Data4;
    }
    else
    {
      ++dword_140099AA0;
      ExQueueWorkItem((PWORK_QUEUE_ITEM)v9[9].Data4, DelayedWorkQueue);
    }
    v16 = &stru_140099A38;
    goto LABEL_11;
  }
  KeAcquireGuardedMutex(&NtfsScavengerLock);
  if ( NtfsScavengerRunning )
  {
    v17 = (unsigned __int8 **)qword_140099208;
    if ( *(__int64 **)qword_140099208 == &NtfsScavengerWorkList )
    {
      *(_QWORD *)Data4 = &NtfsScavengerWorkList;
      *(_QWORD *)&v9[10].Data1 = v17;
      *v17 = Data4;
      qword_140099208 = (__int64)v9[9].Data4;
      goto LABEL_10;
    }
LABEL_13:
    __fastfail(3u);
  }
  ExQueueWorkItem((PWORK_QUEUE_ITEM)v9[9].Data4, DelayedWorkQueue);
  NtfsScavengerRunning = 1;
LABEL_10:
  v16 = &NtfsScavengerLock;
LABEL_11:
  KeReleaseGuardedMutex(v16);
}
