/*
 * XREFs of NtfsPostSpecial @ 0x140259264
 * Callers:
 *     NtfsLogEvent @ 0x140055DFC (NtfsLogEvent.c)
 *     NtfsOnFsLimitation @ 0x1400BC7E8 (NtfsOnFsLimitation.c)
 *     NtfsPostFrsConsolidation @ 0x1400C0D98 (NtfsPostFrsConsolidation.c)
 *     NtfsPostCorruptionWorkItem @ 0x1400CAC90 (NtfsPostCorruptionWorkItem.c)
 *     NtfsLogTornWrite @ 0x1400CF854 (NtfsLogTornWrite.c)
 *     NtfsPostUserLimit @ 0x1400E7148 (NtfsPostUserLimit.c)
 *     NtfsSetEndOfFileInfo @ 0x14012A604 (NtfsSetEndOfFileInfo.c)
 *     NtfsDeleteObjectIdInternal @ 0x1401899E0 (NtfsDeleteObjectIdInternal.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1401C1FF0 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     NtfsCommonFileSystemControl @ 0x1401DA1F0 (NtfsCommonFileSystemControl.c)
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 *     NtfsFreeRecentlyDeallocated @ 0x14020D260 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsPostScanBitmapEvent @ 0x140259124 (NtfsPostScanBitmapEvent.c)
 *     NtfsDeleteUsnJournal @ 0x1402653B8 (NtfsDeleteUsnJournal.c)
 *     NtfsPnpCallbackRoutine @ 0x140270AE0 (NtfsPnpCallbackRoutine.c)
 *     NtfsPostRepairQuotaIndex @ 0x14027E224 (NtfsPostRepairQuotaIndex.c)
 *     NtfsCheckSecurityFragmentation @ 0x14028BD00 (NtfsCheckSecurityFragmentation.c)
 *     NtfsOnDiskFull @ 0x140292B48 (NtfsOnDiskFull.c)
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer @ 0x14000A3DC (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsSetIrpContextVcb @ 0x140016250 (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeIrpContextExtension @ 0x140050450 (NtfsInitializeIrpContextExtension.c)
 */

void __fastcall NtfsPostSpecial(__int64 a1, __int64 a2, __int64 (__fastcall *a3)(__int64 a1), _QWORD *a4, int a5)
{
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // r9
  int v12; // r14d
  _QWORD *v13; // rbx
  _OWORD *v14; // rax
  __int128 *ActivityIdThread; // rax
  struct _FAST_MUTEX *v16; // rcx
  _QWORD *v17; // rax
  __int128 v18; // xmm0
  _QWORD *v19; // rax
  __int64 v20; // [rsp+20h] [rbp-28h]
  __int64 v21; // [rsp+50h] [rbp+8h] BYREF

  v21 = 0LL;
  NtfsInitializeIrpContextInternal(0LL, 1, 1, &v21);
  v9 = v21;
  NtfsSetIrpContextVcb(v21, a2);
  v12 = a5;
  *(_QWORD *)(v9 + 208) = a3;
  *(_QWORD *)(v9 + 112) = a4;
  *(_DWORD *)(v9 + 392) = v12;
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 284));
  v13 = (_QWORD *)(v9 + 152);
  *(_QWORD *)(v9 + 160) = 0LL;
  *(_QWORD *)(v9 + 168) = NtfsSpecialDispatch;
  *(_QWORD *)(v9 + 176) = v9;
  *(_QWORD *)(v9 + 152) = 0LL;
  if ( a1 && (v14 = *(_OWORD **)(a1 + 120)) != 0LL )
  {
    *(_OWORD *)(v9 + 128) = *v14;
    *(_QWORD *)(v9 + 120) = v9 + 128;
  }
  else
  {
    ActivityIdThread = (__int128 *)IoGetActivityIdThread(v10);
    if ( ActivityIdThread )
    {
      v18 = *ActivityIdThread;
      v10 = v9 + 128;
      *(_QWORD *)(v9 + 120) = v9 + 128;
      *(_OWORD *)(v9 + 128) = v18;
    }
    else
    {
      *(_QWORD *)(v9 + 120) = 0LL;
    }
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
  {
    LODWORD(v20) = v12;
    McTemplateK0pq_EtwWriteTransfer(v10, (__int64)&WORKITEM_QUEUE, *(_QWORD *)(v9 + 120), v11, v20);
  }
  if ( a3 == NtfsConsolidateAllFileRecords )
  {
    NtfsInitializeIrpContextExtension(v9);
    **(_QWORD **)(v9 + 480) = *a4;
    KeAcquireGuardedMutex(&stru_140099A38);
    if ( dword_140099AA0 >= (unsigned int)dword_140099AA4 )
    {
      v19 = (_QWORD *)qword_140099A78;
      if ( *(__int64 **)qword_140099A78 != &qword_140099A70 )
        goto LABEL_13;
      *v13 = &qword_140099A70;
      *(_QWORD *)(v9 + 160) = v19;
      *v19 = v13;
      ++dword_140099AA8;
      qword_140099A78 = v9 + 152;
    }
    else
    {
      ++dword_140099AA0;
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(v9 + 152), DelayedWorkQueue);
    }
    v16 = &stru_140099A38;
    goto LABEL_11;
  }
  KeAcquireGuardedMutex(&NtfsScavengerLock);
  if ( NtfsScavengerRunning )
  {
    v17 = (_QWORD *)qword_140099208;
    if ( *(__int64 **)qword_140099208 == &NtfsScavengerWorkList )
    {
      *v13 = &NtfsScavengerWorkList;
      *(_QWORD *)(v9 + 160) = v17;
      *v17 = v13;
      qword_140099208 = v9 + 152;
      goto LABEL_10;
    }
LABEL_13:
    __fastfail(3u);
  }
  ExQueueWorkItem((PWORK_QUEUE_ITEM)(v9 + 152), DelayedWorkQueue);
  NtfsScavengerRunning = 1;
LABEL_10:
  v16 = &NtfsScavengerLock;
LABEL_11:
  KeReleaseGuardedMutex(v16);
}
