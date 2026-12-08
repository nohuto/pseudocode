/*
 * XREFs of KeReleaseSemaphoreEx
 * Callers:
 *     AlpcpCancelMessage
 *     AlpcpCancelMessagesByRequestor
 *     AlpcpCompleteDispatchMessage
 *     AlpcpDispatchReplyToWaitingThread
 *     AlpcpDoPortCleanup
 *     AlpcpReplyLegacySynchronousRequest
 *     AlpcpSignal
 *     AlpcpSignalAndWait
 *     AlpcpSignalPortAndUnlock
 *     NtReleaseSemaphore
 *     NtSignalAndWaitForSingleObject
 *     NtWaitForWorkViaWorkerFactory
 *     PopFxRequestWorkerInternal
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiCompleteDirectSwitchThread
 *     KiExitDispatcher
 *     KiInsertQueueDpc
 *     KiInsertQueueInternal
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSignalThread
 *     KiTryUnwaitThread
 *     RtlRaiseStatus
 */

__int64 __fastcall KeReleaseSemaphoreEx(_KSEMAPHORE *a1, int a2, int a3, __int64 a4, char a5, _DWORD *a6)
{
  unsigned int v7; // r15d
  unsigned __int8 CurrentIrql; // bp
  struct _KPRCB *CurrentPrcb; // rsi
  unsigned int v11; // r12d
  signed __int8 v12; // cf
  LONG SignalState; // r14d
  LONG v14; // eax
  struct _LIST_ENTRY *Flink; // rdi
  struct _LIST_ENTRY *v16; // r15
  struct _LIST_ENTRY *Blink; // rax
  char v18; // al
  __int64 v19; // rsi
  char Value; // dl
  LONG v21; // eax
  char v22; // bl
  __int64 v23; // rdx
  LONG v25; // eax
  __int64 v26; // [rsp+80h] [rbp+8h]
  int v27; // [rsp+88h] [rbp+10h]
  _KSCHEDULING_GROUP_POLICY v28; // [rsp+90h] [rbp+18h] BYREF
  __int64 v29; // [rsp+98h] [rbp+20h]

  v29 = a4;
  v27 = a2;
  v7 = a2;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v11 = 0;
  v12 = _interlockedbittestandset(&a1->Header.Lock, 7u);
  v26 = (__int64)CurrentPrcb;
  v28.Value = 0;
  if ( v12 )
  {
    do
    {
      do
      {
        KeYieldProcessorEx(&v28);
      }
      while ( (a1->Header.LockNV & 0x80u) != 0 );
    }
    while ( _interlockedbittestandset(&a1->Header.Lock, 7u) );
  }
  SignalState = a1->Header.SignalState;
  v14 = SignalState + a3;
  if ( SignalState + a3 < SignalState || v14 > a1->Limit )
  {
    _InterlockedAnd(&a1->Header.Lock, 0xFFFFFF7F);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    if ( (a5 & 8) != 0 )
    {
      RtlRaiseStatus(STATUS_SEMAPHORE_LIMIT_EXCEEDED);
    }
    return 3221225543LL;
  }
  a1->Header.SignalState = v14;
  if ( SignalState )
  {
    goto LABEL_26;
  }
  Flink = a1->Header.WaitListHead.Flink;
  while ( Flink != &a1->Header.WaitListHead )
  {
    v16 = Flink->Flink;
    if ( Flink->Flink->Blink != Flink || (Blink = Flink->Blink, Blink->Flink != Flink) )
    {
      __fastfail(3u);
    }
    Blink->Flink = v16;
    v16->Blink = Blink;
    v18 = (char)Flink[1].Flink;
    switch ( v18 )
    {
      case 1:
        v19 = (__int64)Flink[1].Blink;
        LOWORD(v29) = WORD1(Flink[1].Flink);
        LOBYTE(v28.Value) = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v19 + 64), 0LL) )
        {
          do
          {
            if ( (++v11 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v11);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(_QWORD *)(v19 + 64) );
        }
        if ( *(_BYTE *)(v19 + 388) == 5 )
        {
          Value = KiSignalThread(v26, v19, (unsigned __int16)v29, (__int64)Flink);
        }
        else
        {
          Value = v28.Value;
        }
        v11 = 0;
        *(_QWORD *)(v19 + 64) = 0LL;
        CurrentPrcb = (struct _KPRCB *)v26;
        ++BYTE1(Flink[1].Flink);
        if ( Value )
        {
          v21 = a1->Header.SignalState - 1;
          a1->Header.SignalState = v21;
          if ( !v21 )
          {
            goto LABEL_25;
          }
        }
LABEL_23:
        Flink = v16;
        break;
      case 2:
        BYTE1(Flink[1].Flink) = 5;
        KiInsertQueueInternal((__int64)Flink[1].Blink, Flink);
        v25 = a1->Header.SignalState - 1;
        a1->Header.SignalState = v25;
        if ( !v25 )
        {
          goto LABEL_25;
        }
        Flink = v16;
        break;
      case 4:
        BYTE1(Flink[1].Flink) = 5;
        a1->Header.SignalState = 0;
        KiInsertQueueDpc((ULONG_PTR)Flink[1].Blink, (__int64)a1, (__int64)Flink, 0LL, 0);
        Flink = v16;
        break;
      default:
        KiTryUnwaitThread((__int64)CurrentPrcb, (__int64)Flink, 256LL, 0LL);
        goto LABEL_23;
    }
  }
LABEL_25:
  v7 = v27;
LABEL_26:
  _InterlockedAnd(&a1->Header.Lock, 0xFFFFFF7F);
  v22 = a5;
  if ( (a5 & 1) != 0 )
  {
    v23 = 1LL;
    if ( (a5 & 4) == 0 )
    {
      v23 = 3LL;
    }
  }
  else
  {
    v23 = 0LL;
    if ( (a5 & 2) != 0 )
    {
      KiCompleteDirectSwitchThread(CurrentPrcb, CurrentPrcb->CurrentThread);
      v23 = 6LL;
      if ( (v22 & 4) != 0 )
      {
        v23 = 4LL;
      }
    }
  }
  KiExitDispatcher(CurrentPrcb, (struct _KTHREAD *)v23, 1, v7, CurrentIrql);
  if ( a6 )
  {
    *a6 = SignalState;
  }
  return 0LL;
}
