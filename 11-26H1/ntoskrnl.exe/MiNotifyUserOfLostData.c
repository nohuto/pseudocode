/*
 * XREFs of MiNotifyUserOfLostData
 * Callers:
 *     MiDeleteCachedSubsection
 *     MiWriteComplete
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAllocatePoolMm
 *     ExQueueWorkItem
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     Feature_1522951482__private_IsEnabledDeviceUsageNoInline
 *     MiReferenceControlAreaFileWithTag
 *     ObFastReferenceObjectLocked
 */

__int64 __fastcall MiNotifyUserOfLostData(__int64 a1, int a2)
{
  LONG *v2; // rbx
  int v5; // esi
  KIRQL v6; // al
  int v7; // r8d
  _WORK_QUEUE_ITEM *PoolMm; // rax
  _WORK_QUEUE_ITEM *v9; // rbx
  ULONG_PTR v10; // rax

  v2 = (LONG *)(a1 + 72);
  v5 = 0;
  v6 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
  v7 = *(_DWORD *)(a1 + 56);
  if ( (v7 & 0x800) == 0 )
  {
    v5 = 1;
    *(_DWORD *)(a1 + 56) = v7 | 0x800;
  }
  if ( v6 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v2);
  }
  else
  {
    ExReleaseSpinLockExclusive(v2, v6);
  }
  if ( !v5 )
  {
    return 0LL;
  }
  PoolMm = (_WORK_QUEUE_ITEM *)ExAllocatePoolMm(
                                 64LL,
                                 56LL,
                                 1885629773LL,
                                 KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
  v9 = PoolMm;
  if ( !PoolMm )
  {
    return 0LL;
  }
  LODWORD(PoolMm[1].List.Blink) = a2;
  if ( (unsigned int)Feature_1522951482__private_IsEnabledDeviceUsageNoInline() )
  {
    v10 = MiReferenceControlAreaFileWithTag(a1, 0x63536D4Du, 0);
  }
  else
  {
    v10 = ObFastReferenceObjectLocked((_QWORD *)(a1 + 64), 0x63536D4Du);
  }
  v9[1].List.Flink = (struct _LIST_ENTRY *)v10;
  v9->WorkerRoutine = (void (__fastcall *)(void *))MiLdwPopupWorker;
  LOBYTE(v9[1].WorkerRoutine) = 1;
  v9->Parameter = v9;
  v9->List.Flink = 0LL;
  ExQueueWorkItem(v9, DelayedWorkQueue);
  return 1LL;
}
