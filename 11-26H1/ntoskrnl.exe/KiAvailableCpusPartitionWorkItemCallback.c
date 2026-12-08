/*
 * XREFs of KiAvailableCpusPartitionWorkItemCallback
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KiAcquireCpuPartitionAssignmentLock
 *     KiAvailableCpusSubscriptionQueueWorkItem
 *     KiNotifyAvailableCpusChangeProcess
 *     KiReleaseCpuPartitionAssignmentLock
 *     KiUpdateProcessAvailableCpuState
 *     PsGetNextProcess
 */

void __fastcall KiAvailableCpusPartitionWorkItemCallback(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  volatile unsigned __int8 *v6; // rdx
  _BYTE *v7; // rbx
  __int64 i; // rbx
  _QWORD *j; // rcx
  _KPROCESS *NextProcess; // rax
  __int64 v11; // rbx
  _QWORD **v12; // rdi
  _QWORD *k; // rbx
  unsigned __int8 v14; // [rsp+40h] [rbp+8h] BYREF

  v14 = 0;
  if ( a1 == KiSystemCpuPartition )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v7 = (_BYTE *)KeAbPreAcquire((__int64)&KiSystemAvailableCpusSubscriptionLock, 0LL, 0LL, a4);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&KiSystemAvailableCpusSubscriptionLock, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(
        &KiSystemAvailableCpusSubscriptionLock,
        0,
        (AutoBoost *)v7,
        (struct _KLOCK_ENTRIES *)&KiSystemAvailableCpusSubscriptionLock);
    }
    if ( v7 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        LOBYTE(v6) = 2;
        AutoBoost::KiAbpSetEntryValue((AutoBoost *)(v7 + 33), v6, 1);
      }
      else
      {
        v7[10] = 1;
      }
    }
    for ( i = KiSystemAvailableCpusSubscriptionList;
          (__int64 *)i != &KiSystemAvailableCpusSubscriptionList;
          i = *(_QWORD *)i )
    {
      KiAvailableCpusSubscriptionQueueWorkItem((PWORK_QUEUE_ITEM)(i + 16));
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&KiSystemAvailableCpusSubscriptionLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(&KiSystemAvailableCpusSubscriptionLock);
    }
    KeAbPostRelease((ULONG_PTR)&KiSystemAvailableCpusSubscriptionLock);
    KeLeaveCriticalRegion();
    for ( j = 0LL; ; j = (_QWORD *)v11 )
    {
      NextProcess = (_KPROCESS *)PsGetNextProcess(j);
      v11 = (__int64)NextProcess;
      if ( !NextProcess )
      {
        break;
      }
      if ( NextProcess->CpuPartitionList.Flink == &NextProcess->CpuPartitionList )
      {
        KiUpdateProcessAvailableCpuState(NextProcess, 0);
        KiNotifyAvailableCpusChangeProcess(v11);
      }
    }
  }
  KiAcquireCpuPartitionAssignmentLock(&v14);
  v12 = (_QWORD **)(a1 + 16);
  for ( k = *v12; k != v12; k = (_QWORD *)*k )
  {
    KiUpdateProcessAvailableCpuState((_KPROCESS *)*(k - 2), 1);
    KiNotifyAvailableCpusChangeProcess(*(k - 2));
  }
  KiReleaseCpuPartitionAssignmentLock(v14);
}
