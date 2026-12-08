/*
 * XREFs of KiActivateWaiterQueueWithNoLocks
 * Callers:
 *     KeRemovePriQueue
 *     KeRemoveQueueEx
 *     KeTerminateThread
 *     KiPriQueueThreadPriorityChanged
 * Callees:
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     KeYieldProcessorEx
 *     KiAcquireKobjectLockSafe
 *     KiActivateWaiterKQueue
 *     KiAttemptFastRemovePriQueue
 *     KiWakePriQueueWaiter
 */

unsigned __int64 __fastcall KiActivateWaiterQueueWithNoLocks(struct _KTHREAD *a1, unsigned __int64 a2, _QWORD *a3)
{
  LONG *v5; // rbx
  unsigned __int64 result; // rax
  int v7; // ett
  _DISPATCHER_HEADER *volatile Queue; // rdi
  _QWORD *v9; // rax
  _QWORD **v10; // rcx
  __int64 Value; // rsi
  unsigned __int64 *v12; // rcx
  _QWORD *v13; // rbx
  __int64 QueuePriority; // rcx
  __int64 retaddr; // [rsp+48h] [rbp+0h]
  _KSCHEDULING_GROUP_POLICY v16; // [rsp+50h] [rbp+8h] BYREF

  v5 = &KiObjectRundownLocks[16 * ((a2 >> 4) & 0x3F)];
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    _m_prefetchw(v5);
    LODWORD(result) = *v5 & 0x7FFFFFFF;
    while ( 1 )
    {
      v7 = result;
      result = (unsigned int)_InterlockedCompareExchange(v5, result + 1, result);
      if ( v7 == (_DWORD)result )
      {
        break;
      }
      if ( (result & 0x80000000) != 0LL )
      {
        result = ExpWaitForSpinLockSharedAndAcquire(v5, 0xFFu);
        break;
      }
    }
  }
  else
  {
    result = ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v5, 0xFFu);
  }
  Queue = a1->Queue;
  if ( Queue )
  {
    KiAcquireKobjectLockSafe(&a1->Queue->Lock);
    result = (unsigned __int64)a1->Queue;
    if ( !result )
    {
      _InterlockedAnd(&Queue->Lock, 0xFFFFFF7F);
      Queue = 0LL;
    }
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0
    || (result = (unsigned int)PopHibernateInProgress, PopHibernateInProgress) )
  {
    _InterlockedAnd(v5, 0xBFFFFFFF);
    _InterlockedDecrement(v5);
  }
  else
  {
    ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v5, retaddr);
  }
  if ( Queue )
  {
    if ( a3 )
    {
      if ( (Queue->Type & 0x7F) == 0x15 )
      {
        v16.Value = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->ThreadLock, 0LL) )
        {
          do
          {
            KeYieldProcessorEx(&v16);
          }
          while ( a1->ThreadLock );
        }
        QueuePriority = (unsigned __int8)a1->QueuePriority;
        a1->QueuePriority = (unsigned __int8)a1->QueuePriority | 0x100;
        _InterlockedDecrement((volatile signed __int32 *)&Queue[22].WaitListHead + QueuePriority);
        a1->ThreadLock = 0LL;
      }
      else
      {
        _InterlockedDecrement((volatile signed __int32 *)&Queue[1].WaitListHead.Blink);
      }
      v9 = (_QWORD *)*a3;
      if ( *(_QWORD **)(*a3 + 8LL) != a3 || (v10 = (_QWORD **)a3[1], *v10 != a3) )
      {
LABEL_28:
        __fastfail(3u);
      }
      *v10 = v9;
      v9[1] = v10;
      a1->Queue = 0LL;
    }
    if ( (Queue->Type & 0x7F) == 0x15 )
    {
      result = (unsigned __int64)&Queue->WaitListHead;
      v16.Value = 0;
      if ( *(_QWORD *)result != result )
      {
        if ( Queue->SignalState )
        {
          result = (unsigned __int64)KiAttemptFastRemovePriQueue((ULONG_PTR)Queue, (unsigned int *)&v16, -1);
          v13 = (_QWORD *)result;
          if ( result )
          {
            Value = (int)v16.Value;
            result = KiWakePriQueueWaiter(KeGetCurrentPrcb(), (__int64)Queue, result, v16.Value);
            if ( !(_BYTE)result )
            {
              ++Queue->SignalState;
              v12 = (unsigned __int64 *)((char *)&Queue[1] + 16 * Value);
              result = *v12;
              if ( *(unsigned __int64 **)(*v12 + 8) != v12 )
              {
                goto LABEL_28;
              }
              *v13 = result;
              v13[1] = v12;
              *(_QWORD *)(result + 8) = v13;
              *v12 = (unsigned __int64)v13;
            }
          }
        }
      }
      _InterlockedAnd(&Queue->Lock, 0xFFFFFF7F);
    }
    else
    {
      return KiActivateWaiterKQueue((__int64)Queue);
    }
  }
  return result;
}
