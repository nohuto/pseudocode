/*
 * XREFs of NtfsPostSpecial @ 0x1C012CB58
 * Callers:
 *     NtfsLogEvent @ 0x1C0049DEC (NtfsLogEvent.c)
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00EABF0 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C0101AFC (NtfsDeleteObjectIdInternal.c)
 *     NtfsCheckSecurityFragmentation @ 0x1C0108750 (NtfsCheckSecurityFragmentation.c)
 *     NtfsMountVolume @ 0x1C010A078 (NtfsMountVolume.c)
 *     NtfsDeleteUsnJournal @ 0x1C012D3C8 (NtfsDeleteUsnJournal.c)
 *     NtfsPnpCallbackRoutine @ 0x1C012E280 (NtfsPnpCallbackRoutine.c)
 *     NtfsOnDiskFull @ 0x1C015B68C (NtfsOnDiskFull.c)
 *     NtfsPostFrsConsolidation @ 0x1C0160320 (NtfsPostFrsConsolidation.c)
 *     NtfsPostCorruptionWorkItem @ 0x1C016F26C (NtfsPostCorruptionWorkItem.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C0193384 (NtfsPostRepairQuotaIndex.c)
 *     NtfsPostUserLimit @ 0x1C01934C4 (NtfsPostUserLimit.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C000485C (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContext @ 0x1C000E260 (NtfsInitializeIrpContext.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     Template_pq @ 0x1C00339CC (Template_pq.c)
 *     NtfsInitializeIrpContextExtension @ 0x1C003F96C (NtfsInitializeIrpContextExtension.c)
 */

void __fastcall NtfsPostSpecial(__int64 a1, __int64 a2, __int64 (__fastcall *a3)(int), _QWORD *a4, int a5)
{
  int v9; // r14d
  __int64 v10; // rcx
  char *v11; // rdi
  struct _WORK_QUEUE_ITEM *v12; // rbx
  __int128 *v13; // rcx
  __int64 v14; // r9
  __int128 v15; // xmm0
  __int64 **v16; // rax
  __int128 *ActivityIdThread; // rax
  __int128 v18; // xmm0
  __int64 **v19; // rax
  __int64 v20; // [rsp+20h] [rbp-28h]
  char *v21; // [rsp+50h] [rbp+8h] BYREF

  v21 = 0LL;
  NtfsInitializeIrpContext(0LL, 1, 1, (void **)&v21);
  NtfsSetIrpContextVcb((__int64)v21, a2);
  v9 = a5;
  *(_QWORD *)(v10 + 168) = a3;
  *(_QWORD *)(v10 + 72) = a4;
  *(_DWORD *)(v10 + 352) = v9;
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 264));
  v11 = v21;
  v12 = (struct _WORK_QUEUE_ITEM *)(v21 + 112);
  memset(v21 + 112, 0, 0x20uLL);
  v12->List.Flink = 0LL;
  v12->WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsSpecialDispatch;
  v12->Parameter = v11;
  if ( a1 && (v13 = *(__int128 **)(a1 + 80)) != 0LL )
  {
    v15 = *v13;
    *((_QWORD *)v11 + 10) = v11 + 88;
    *(_OWORD *)(v11 + 88) = v15;
  }
  else
  {
    ActivityIdThread = (__int128 *)IoGetActivityIdThread(v13);
    if ( ActivityIdThread )
    {
      v18 = *ActivityIdThread;
      v13 = (__int128 *)(v11 + 88);
      *((_QWORD *)v11 + 10) = v11 + 88;
      *(_OWORD *)(v11 + 88) = v18;
    }
    else
    {
      *((_QWORD *)v11 + 10) = 0LL;
    }
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
  {
    LODWORD(v20) = v9;
    Template_pq((__int64)v13, &WORKITEM_QUEUE, *((const GUID **)v11 + 10), v14, v20);
  }
  if ( a3 == NtfsConsolidateAllFileRecords )
  {
    NtfsInitializeIrpContextExtension((__int64)v11);
    **((_QWORD **)v11 + 55) = *a4;
    KeAcquireGuardedMutex(&stru_1C00710B0);
    if ( dword_1C0071118 >= (unsigned int)dword_1C007111C )
    {
      v19 = (__int64 **)qword_1C00710F0;
      v12->List.Flink = (_LIST_ENTRY *)&qword_1C00710E8;
      v12->List.Blink = (_LIST_ENTRY *)v19;
      if ( *v19 != &qword_1C00710E8 )
        __fastfail(3u);
      *v19 = (__int64 *)v12;
      ++dword_1C0071120;
      qword_1C00710F0 = (__int64)v12;
    }
    else
    {
      ++dword_1C0071118;
      ExQueueWorkItem(v12, DelayedWorkQueue);
    }
    KeReleaseGuardedMutex(&stru_1C00710B0);
  }
  else
  {
    KeAcquireGuardedMutex(&NtfsScavengerLock);
    if ( NtfsScavengerRunning )
    {
      v16 = (__int64 **)qword_1C00709C8;
      v12->List.Flink = (_LIST_ENTRY *)&NtfsScavengerWorkList;
      v12->List.Blink = (_LIST_ENTRY *)v16;
      if ( *v16 != &NtfsScavengerWorkList )
        __fastfail(3u);
      *v16 = (__int64 *)v12;
      qword_1C00709C8 = (__int64)v12;
    }
    else
    {
      ExQueueWorkItem(v12, DelayedWorkQueue);
      NtfsScavengerRunning = 1;
    }
    KeReleaseGuardedMutex(&NtfsScavengerLock);
  }
}
