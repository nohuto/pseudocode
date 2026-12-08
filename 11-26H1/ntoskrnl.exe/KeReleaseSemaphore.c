/*
 * XREFs of KeReleaseSemaphore
 * Callers:
 *     AlpcpDoPortCleanup
 *     AlpcpSignal
 *     AlpcpSignalAndWait
 *     FsRtlDeregisterUncProvider
 *     FsRtlpRegisterUncProvider
 *     IopAllocateBootResources
 *     IopInsertLegacyBusDeviceNode
 *     IopLegacyResourceAllocation
 *     IopUncacheInterfaceInformation
 *     IoRaiseInformationalHardError
 *     NtReleaseKeyedEvent
 *     NtWaitForKeyedEvent
 *     NtWaitForWorkViaWorkerFactory
 *     PnpAllocateResources
 *     PnpDeviceCompletionQueueAddCompletedRequest
 *     PnpProcessRebalance
 *     PnpReallocateResources
 *     PopCompleteDirectedPowerTransitionCallback
 *     PopCompleteNotifyTransitionCommon
 *     PopDispatchQuerySetIrp
 *     PopFxQueueWorkItem
 *     PopIrpWorker
 *     PopPepProcessEvent
 *     PopPepRequestWork
 *     PopSystemIrpCompletion
 *     PpProfileCancelHardwareProfileTransition
 *     PpProfileCancelTransitioningDock
 *     PpProfileCommitTransitioningDock
 *     VslpEnterIumSecureMode
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiExitDispatcher
 *     KiInsertQueueDpc
 *     KiInsertQueueInternal
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSignalThread
 *     KiTryUnwaitThread
 *     RtlRaiseStatus
 */

LONG __stdcall KeReleaseSemaphore(PRKSEMAPHORE Semaphore, KPRIORITY Increment, LONG Adjustment, BOOLEAN Wait)
{
  BOOLEAN v4; // r12
  unsigned __int8 CurrentIrql; // bp
  unsigned int v8; // edi
  LONG SignalState; // r14d
  LONG v10; // eax
  struct _LIST_ENTRY *Flink; // rdi
  struct _LIST_ENTRY *v12; // r15
  struct _LIST_ENTRY *Blink; // rax
  char v14; // al
  __int64 v15; // rsi
  unsigned int v16; // r12d
  char v17; // dl
  LONG v18; // eax
  LONG v20; // eax
  struct _KPRCB *CurrentPrcb; // [rsp+30h] [rbp-58h]
  unsigned __int16 v22; // [rsp+90h] [rbp+8h]
  KPRIORITY v23; // [rsp+98h] [rbp+10h]

  v23 = Increment;
  v4 = Wait;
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
  v8 = 0;
  CurrentPrcb = KeGetCurrentPrcb();
  if ( _interlockedbittestandset(&Semaphore->Header.Lock, 7u) )
  {
    do
    {
      if ( (++v8 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v8);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( (Semaphore->Header.LockNV & 0x80u) != 0 || _interlockedbittestandset(&Semaphore->Header.Lock, 7u) );
  }
  SignalState = Semaphore->Header.SignalState;
  v10 = SignalState + Adjustment;
  if ( SignalState + Adjustment < SignalState || v10 > Semaphore->Limit )
  {
    _InterlockedAnd(&Semaphore->Header.Lock, 0xFFFFFF7F);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    RtlRaiseStatus(STATUS_SEMAPHORE_LIMIT_EXCEEDED);
  }
  Semaphore->Header.SignalState = v10;
  if ( !SignalState )
  {
    Flink = Semaphore->Header.WaitListHead.Flink;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( Flink == &Semaphore->Header.WaitListHead )
        {
LABEL_25:
          v4 = Wait;
          goto LABEL_26;
        }
        v12 = Flink->Flink;
        if ( Flink->Flink->Blink != Flink || (Blink = Flink->Blink, Blink->Flink != Flink) )
        {
          __fastfail(3u);
        }
        Blink->Flink = v12;
        v12->Blink = Blink;
        v14 = (char)Flink[1].Flink;
        if ( v14 != 1 )
        {
          break;
        }
        v15 = (__int64)Flink[1].Blink;
        v16 = 0;
        v22 = WORD1(Flink[1].Flink);
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v15 + 64), 0LL) )
        {
          do
          {
            if ( (++v16 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v16);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(_QWORD *)(v15 + 64) );
        }
        if ( *(_BYTE *)(v15 + 388) == 5 )
        {
          v17 = KiSignalThread((__int64)CurrentPrcb, v15, v22, (__int64)Flink);
        }
        else
        {
          v17 = 0;
        }
        *(_QWORD *)(v15 + 64) = 0LL;
        ++BYTE1(Flink[1].Flink);
        if ( v17 )
        {
          v18 = Semaphore->Header.SignalState - 1;
          Semaphore->Header.SignalState = v18;
          if ( !v18 )
          {
            goto LABEL_25;
          }
        }
LABEL_23:
        Flink = v12;
      }
      if ( v14 == 2 )
      {
        BYTE1(Flink[1].Flink) = 5;
        KiInsertQueueInternal((__int64)Flink[1].Blink, Flink);
        v20 = Semaphore->Header.SignalState - 1;
        Semaphore->Header.SignalState = v20;
        if ( !v20 )
        {
          goto LABEL_25;
        }
        Flink = v12;
      }
      else
      {
        if ( v14 != 4 )
        {
          KiTryUnwaitThread((__int64)CurrentPrcb, (__int64)Flink, 256LL, 0LL);
          goto LABEL_23;
        }
        BYTE1(Flink[1].Flink) = 5;
        Semaphore->Header.SignalState = 0;
        KiInsertQueueDpc((ULONG_PTR)Flink[1].Blink, (__int64)Semaphore, (__int64)Flink, 0LL, 0);
        Flink = v12;
      }
    }
  }
LABEL_26:
  _InterlockedAnd(&Semaphore->Header.Lock, 0xFFFFFF7F);
  KiExitDispatcher(CurrentPrcb, v4 != 0 ? (struct _KTHREAD *)3 : 0, 1, v23, CurrentIrql);
  return SignalState;
}
