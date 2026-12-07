/*
 * XREFs of ExpCancelTimer
 * Callers:
 *     ExpSetTimerObject
 *     ExTimerRundown
 *     NtCancelTimer
 * Callees:
 *     Feature_2969981242__private_IsEnabledDeviceUsageNoInline
 *     KeAcquireSpinLockAtDpcLevel
 *     KeCancelTimer
 *     KeRemoveQueueApc
 *     KeRemoveQueueDpcEx
 *     KxReleaseSpinLock
 */

void __fastcall ExpCancelTimer(PKTIMER a1, _WORD *a2, _DWORD *a3)
{
  struct _LIST_ENTRY *Blink; // r14
  struct _LIST_ENTRY *Flink; // r8
  struct _LIST_ENTRY *v8; // rdx
  struct _LIST_ENTRY *v9; // r8
  struct _LIST_ENTRY *v10; // rax

  *a3 = 0;
  *a2 = 0;
  if ( ((__int64)a1[4].Dpc & 1) == 0 )
  {
    KeCancelTimer(a1);
    goto LABEL_19;
  }
  Blink = a1[1].Header.WaitListHead.Blink;
  if ( !(unsigned int)Feature_2969981242__private_IsEnabledDeviceUsageNoInline() )
  {
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&Blink[79]);
    Flink = a1[3].TimerListEntry.Flink;
    if ( Flink->Blink != &a1[3].TimerListEntry )
    {
      goto LABEL_17;
    }
    v8 = a1[3].TimerListEntry.Blink;
    if ( v8->Flink != &a1[3].TimerListEntry )
    {
      goto LABEL_17;
    }
    v8->Flink = Flink;
    Flink->Blink = v8;
    KxReleaseSpinLock((PKSPIN_LOCK)&Blink[79]);
    LOBYTE(a1[4].Dpc) &= ~1u;
  }
  if ( ((__int64)a1[4].Dpc & 2) != 0 && LOBYTE(a1[3].Processor)
    || KeCancelTimer(a1)
    || KeRemoveQueueDpcEx((PRKDPC)&a1[2].TimerListEntry, 0) )
  {
    ++*a2;
  }
  if ( (unsigned __int8)KeRemoveQueueApc(&a1[1].Header.WaitListHead) )
  {
    ++*a3;
  }
  if ( (unsigned int)Feature_2969981242__private_IsEnabledDeviceUsageNoInline() )
  {
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&Blink[79]);
    v9 = a1[3].TimerListEntry.Flink;
    if ( v9->Blink == &a1[3].TimerListEntry )
    {
      v10 = a1[3].TimerListEntry.Blink;
      if ( v10->Flink == &a1[3].TimerListEntry )
      {
        v10->Flink = v9;
        v9->Blink = v10;
        KxReleaseSpinLock((PKSPIN_LOCK)&Blink[79]);
        LOBYTE(a1[4].Dpc) &= ~1u;
        goto LABEL_19;
      }
    }
LABEL_17:
    __fastfail(3u);
  }
LABEL_19:
  LOBYTE(a1[3].Processor) = 0;
}
