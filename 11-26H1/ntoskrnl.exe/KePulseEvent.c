/*
 * XREFs of KePulseEvent
 * Callers:
 *     DifKePulseEventWrapper
 *     KeBalanceSetManager
 *     MiNotifyMemoryChange
 *     MiPulseCommitSignal
 *     MiPulseLowAvailableEvent
 *     MmResourcesAvailable
 *     NtPulseEvent
 * Callees:
 *     KiAcquireKobjectLockSafe
 *     KiExitDispatcher
 *     KiInsertQueueDpc
 *     KiInsertQueueInternal
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiTryUnwaitThread
 */

LONG __stdcall KePulseEvent(PRKEVENT Event, KPRIORITY Increment, BOOLEAN Wait)
{
  UCHAR Type; // si
  KPRIORITY v5; // r13d
  unsigned __int8 CurrentIrql; // bp
  struct _KPRCB *CurrentPrcb; // r14
  LONG SignalState; // r15d
  LIST_ENTRY *p_WaitListHead; // rdi
  LIST_ENTRY *Flink; // rsi
  LIST_ENTRY *v12; // rcx
  __int64 v13; // rdx
  char v14; // al
  __int64 v15; // r8
  LIST_ENTRY *i; // rax
  struct _LIST_ENTRY *v18; // rsi
  struct _LIST_ENTRY *Blink; // rcx
  char v20; // cl
  LONG v21; // eax

  Type = Event->Header.Type;
  v5 = Increment;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(Increment) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, Increment);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  KiAcquireKobjectLockSafe(&Event->Header.Lock);
  SignalState = Event->Header.SignalState;
  if ( !SignalState )
  {
    Event->Header.SignalState = 1;
    p_WaitListHead = &Event->Header.WaitListHead;
    if ( (Type & 0x7F) == 0 )
    {
      Flink = p_WaitListHead->Flink;
      while ( 1 )
      {
        if ( Flink == p_WaitListHead )
        {
          Event->Header.WaitListHead.Blink = p_WaitListHead;
          p_WaitListHead->Flink = p_WaitListHead;
          goto LABEL_13;
        }
        v12 = Flink;
        v13 = (__int64)Flink;
        Flink = Flink->Flink;
        v14 = (char)v12[1].Flink;
        if ( v14 == 1 )
        {
          break;
        }
        if ( v14 == 2 )
        {
          *(_BYTE *)(v13 + 17) = 5;
          KiInsertQueueInternal((__int64)v12[1].Blink, (LIST_ENTRY *)v13);
        }
        else if ( v14 == 4 )
        {
          *(_BYTE *)(v13 + 17) = 5;
          Event->Header.SignalState = 0;
          KiInsertQueueDpc((ULONG_PTR)v12[1].Blink, (__int64)Event, v13, 0LL, 0);
        }
        else
        {
          v15 = 256LL;
LABEL_11:
          KiTryUnwaitThread((__int64)CurrentPrcb, v13, v15, 0LL);
        }
      }
      v15 = WORD1(v12[1].Flink);
      goto LABEL_11;
    }
    for ( i = p_WaitListHead->Flink; i != p_WaitListHead; i = v18 )
    {
      v18 = i->Flink;
      if ( i->Flink->Blink != i || (Blink = i->Blink, Blink->Flink != i) )
      {
        __fastfail(3u);
      }
      Blink->Flink = v18;
      v18->Blink = Blink;
      v20 = (char)i[1].Flink;
      if ( v20 == 1 )
      {
        if ( !KiTryUnwaitThread((__int64)CurrentPrcb, (__int64)i, WORD1(i[1].Flink), 0LL) )
        {
          continue;
        }
      }
      else
      {
        if ( v20 != 2 )
        {
          if ( v20 == 4 )
          {
            BYTE1(i[1].Flink) = 5;
            Event->Header.SignalState = 0;
            KiInsertQueueDpc((ULONG_PTR)i[1].Blink, (__int64)Event, (__int64)i, 0LL, 0);
          }
          else
          {
            KiTryUnwaitThread((__int64)CurrentPrcb, (__int64)i, 256LL, 0LL);
          }
          continue;
        }
        BYTE1(i[1].Flink) = 5;
        KiInsertQueueInternal((__int64)i[1].Blink, i);
      }
      v21 = Event->Header.SignalState - 1;
      Event->Header.SignalState = v21;
      if ( !v21 )
      {
        break;
      }
    }
  }
LABEL_13:
  Event->Header.SignalState = 0;
  _InterlockedAnd(&Event->Header.Lock, 0xFFFFFF7F);
  KiExitDispatcher(CurrentPrcb, Wait != 0 ? (struct _KTHREAD *)3 : 0, 1, v5, CurrentIrql);
  return SignalState;
}
