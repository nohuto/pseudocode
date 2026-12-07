/*
 * XREFs of EmpQueueRuleUpdateState
 * Callers:
 *     EmpClientRuleRegisterNotification
 *     EmpProviderDeregisterEntry
 *     EmpProviderRegister
 *     EmProviderDeregister
 *     EmProviderRegisterEntry
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExQueueWorkItem
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

void __fastcall EmpQueueRuleUpdateState(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  AutoBoost *v6; // rax
  volatile unsigned __int8 *v7; // rdx
  signed __int8 v8; // cf
  AutoBoost *v9; // rbx
  _QWORD *i; // rax
  _QWORD *Pool2; // rax

  v6 = (AutoBoost *)KeAbPreAcquire((__int64)&EmpEvaluationQueueLock, 0LL, 0LL, a4);
  v8 = _interlockedbittestandset64((volatile signed __int32 *)&EmpEvaluationQueueLock, 0LL);
  v9 = v6;
  if ( v8 )
  {
    ExfAcquirePushLockExclusiveEx(&EmpEvaluationQueueLock, v6, (struct _KTHREAD *)&EmpEvaluationQueueLock);
  }
  if ( v9 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      LOBYTE(v7) = 2;
      AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v9 + 33), v7, 1);
    }
    else
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  for ( i = (_QWORD *)EmpRuleUpdateQueue; i; i = (_QWORD *)*i )
  {
    if ( *(i - 1) == a1 )
    {
      if ( i != (_QWORD *)8 )
      {
        i[1] = 0LL;
        goto LABEL_16;
      }
      break;
    }
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'uqME');
  if ( Pool2 )
  {
    *Pool2 = a1;
    Pool2[2] = a2;
    Pool2[1] = EmpRuleUpdateQueue;
    EmpRuleUpdateQueue = (__int64)(Pool2 + 1);
    if ( !EmpWorkerBusy )
    {
      _InterlockedExchange(&EmpWorkerBusy, 1);
      ExQueueWorkItem(&EmpRuleUpdateWorker, DelayedWorkQueue);
    }
  }
LABEL_16:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&EmpEvaluationQueueLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&EmpEvaluationQueueLock);
  }
  KeAbPostRelease((ULONG_PTR)&EmpEvaluationQueueLock);
}
