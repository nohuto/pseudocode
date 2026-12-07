/*
 * XREFs of ExpDeleteTimer
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeAcquireSpinLockAtDpcLevel
 *     KeAcquireSpinLockRaiseToDpc
 *     KeCancelTimer
 *     KiLeaveCriticalRegionUnsafe
 *     KiLowerIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     KxReleaseSpinLock
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PoDestroyReasonContext
 */

BOOLEAN __fastcall ExpDeleteTimer(PKTIMER a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  char *p_WaitListHead; // rdi
  KIRQL v6; // al
  KSPIN_LOCK *QuadPart; // rbp
  unsigned __int64 v8; // rsi
  struct _LIST_ENTRY *Flink; // rcx
  struct _LIST_ENTRY *v11; // rdx
  struct _KTHREAD *CurrentThread; // r15
  _QWORD *v13; // r14
  AutoBoost *v14; // rax
  signed __int8 v15; // cf
  AutoBoost *v16; // rsi
  struct _LIST_ENTRY *v17; // rax
  struct _LIST_ENTRY *Blink; // rdx
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  p_WaitListHead = (char *)&a1[4].Header.WaitListHead;
  if ( a1[4].Header.WaitListHead.Flink )
  {
    CurrentThread = KeGetCurrentThread();
    v13 = *(_QWORD **)&a1[4].Header.Lock;
    --CurrentThread->KernelApcDisable;
    v14 = (AutoBoost *)KeAbPreAcquire((__int64)&ExpWakeTimerLock, 0LL, 0LL, a4);
    v15 = _interlockedbittestandset64((volatile signed __int32 *)&ExpWakeTimerLock, 0LL);
    v16 = v14;
    if ( v15 )
    {
      ExfAcquirePushLockExclusiveEx(&ExpWakeTimerLock, v14, (struct _KTHREAD *)&ExpWakeTimerLock);
    }
    if ( v16 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        *((_BYTE *)v16 + 33) |= 2u;
      }
      else
      {
        *((_BYTE *)v16 + 10) = 1;
      }
    }
    v17 = *(struct _LIST_ENTRY **)p_WaitListHead;
    if ( *(char **)(*(_QWORD *)p_WaitListHead + 8LL) != p_WaitListHead )
    {
      goto LABEL_16;
    }
    Blink = a1[4].Header.WaitListHead.Blink;
    if ( (char *)Blink->Flink != p_WaitListHead )
    {
      goto LABEL_16;
    }
    Blink->Flink = v17;
    v17->Blink = Blink;
    *(_QWORD *)p_WaitListHead = 0LL;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExpWakeTimerLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&ExpWakeTimerLock);
    }
    KeAbPostRelease((ULONG_PTR)&ExpWakeTimerLock);
    KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
    if ( v13 )
    {
      PoDestroyReasonContext(v13);
    }
  }
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&a1[1]);
  QuadPart = (KSPIN_LOCK *)a1[4].DueTime.QuadPart;
  v8 = v6;
  if ( !QuadPart )
  {
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd64((volatile signed __int64 *)&a1[1].Header.Lock, 0LL);
    }
    else
    {
      KiReleaseSpinLockInstrumented((volatile signed __int64 *)&a1[1].Header.Lock, retaddr);
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v8);
    }
    __writecr8(v8);
    return KeCancelTimer(a1);
  }
  ObfReferenceObjectWithTag((PVOID)a1[4].DueTime.QuadPart, 'TVsP');
  KxReleaseSpinLock((PKSPIN_LOCK)&a1[1]);
  KeAcquireSpinLockAtDpcLevel(QuadPart + 225);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&a1[1]);
  if ( a1[4].DueTime.QuadPart )
  {
    Flink = a1[4].TimerListEntry.Flink;
    if ( Flink->Blink == &a1[4].TimerListEntry )
    {
      v11 = a1[4].TimerListEntry.Blink;
      if ( v11->Flink == &a1[4].TimerListEntry )
      {
        v11->Flink = Flink;
        Flink->Blink = v11;
        ObfDereferenceObjectWithTag(QuadPart, 'TVsP');
        goto LABEL_13;
      }
    }
LABEL_16:
    __fastfail(3u);
  }
LABEL_13:
  KxReleaseSpinLock((PKSPIN_LOCK)&a1[1]);
  KxReleaseSpinLock(QuadPart + 225);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v8);
  }
  __writecr8(v8);
  ObfDereferenceObjectWithTag(QuadPart, 'TVsP');
  return KeCancelTimer(a1);
}
