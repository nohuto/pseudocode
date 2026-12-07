/*
 * XREFs of EmpRuleUpdateWorkerThread
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     EmpUpdateRuleState
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall EmpRuleUpdateWorkerThread(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  AutoBoost *v4; // rax
  volatile unsigned __int8 *v5; // rdx
  signed __int8 v6; // cf
  AutoBoost *v7; // rbx
  __int64 *i; // rbx
  struct _KLOCK_ENTRIES *v9; // r9
  AutoBoost *v10; // rax
  volatile unsigned __int8 *v11; // rdx
  AutoBoost *v12; // rsi
  struct _KLOCK_ENTRIES *v13; // r9
  AutoBoost *v14; // rax
  volatile unsigned __int8 *v15; // rdx
  AutoBoost *v16; // rbx

  v4 = (AutoBoost *)KeAbPreAcquire((__int64)&EmpEvaluationQueueLock, 0LL, 0LL, a4);
  v6 = _interlockedbittestandset64((volatile signed __int32 *)&EmpEvaluationQueueLock, 0LL);
  v7 = v4;
  if ( v6 )
  {
    ExfAcquirePushLockExclusiveEx(&EmpEvaluationQueueLock, v4, (struct _KTHREAD *)&EmpEvaluationQueueLock);
  }
  if ( v7 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      LOBYTE(v5) = 2;
      AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v7 + 33), v5, 1);
    }
    else
    {
      *((_BYTE *)v7 + 10) = 1;
    }
  }
  for ( i = (__int64 *)EmpRuleUpdateQueue; EmpRuleUpdateQueue; i = (__int64 *)EmpRuleUpdateQueue )
  {
    EmpRuleUpdateQueue = *i;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&EmpEvaluationQueueLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&EmpEvaluationQueueLock);
    }
    KeAbPostRelease((ULONG_PTR)&EmpEvaluationQueueLock);
    v10 = (AutoBoost *)KeAbPreAcquire((__int64)&EmpDatabaseLock, 0LL, 0LL, v9);
    v6 = _interlockedbittestandset64((volatile signed __int32 *)&EmpDatabaseLock, 0LL);
    v12 = v10;
    if ( v6 )
    {
      ExfAcquirePushLockExclusiveEx(&EmpDatabaseLock, v10, (struct _KTHREAD *)&EmpDatabaseLock);
    }
    if ( v12 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        LOBYTE(v11) = 2;
        AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v12 + 33), v11, 1);
      }
      else
      {
        *((_BYTE *)v12 + 10) = 1;
      }
    }
    EmpUpdateRuleState(*(i - 1), i[1]);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&EmpDatabaseLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&EmpDatabaseLock);
    }
    KeAbPostRelease((ULONG_PTR)&EmpDatabaseLock);
    ExFreePoolWithTag(i - 1, 'uqME');
    v14 = (AutoBoost *)KeAbPreAcquire((__int64)&EmpEvaluationQueueLock, 0LL, 0LL, v13);
    v6 = _interlockedbittestandset64((volatile signed __int32 *)&EmpEvaluationQueueLock, 0LL);
    v16 = v14;
    if ( v6 )
    {
      ExfAcquirePushLockExclusiveEx(&EmpEvaluationQueueLock, v14, (struct _KTHREAD *)&EmpEvaluationQueueLock);
    }
    if ( v16 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        LOBYTE(v15) = 2;
        AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v16 + 33), v15, 1);
      }
      else
      {
        *((_BYTE *)v16 + 10) = 1;
      }
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&EmpEvaluationQueueLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&EmpEvaluationQueueLock);
  }
  KeAbPostRelease((ULONG_PTR)&EmpEvaluationQueueLock);
  return (unsigned int)_InterlockedExchange(&EmpWorkerBusy, 0);
}
