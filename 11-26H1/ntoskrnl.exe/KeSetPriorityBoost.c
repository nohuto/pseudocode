/*
 * XREFs of KeSetPriorityBoost
 * Callers:
 *     ExpApplyPriorityBoost
 *     ExpUpdateTimerConfiguration
 *     FsRtlpDoBoost
 *     FsRtlpWaitForIoAtEof
 *     KeGenericProcessorCallback
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckForThreadDispatch
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiDeferredReadySingleThread
 *     KiFlushSoftwareInterruptBatch
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetPriorityThread
 */

__int64 __fastcall KeSetPriorityBoost(struct _KTHREAD *a1, int a2)
{
  __int64 result; // rax
  int v3; // edi
  unsigned __int8 CurrentIrql; // bp
  struct _KPRCB *CurrentPrcb; // r14
  int Priority; // eax
  unsigned int v8; // esi
  char v9; // r12
  volatile unsigned __int64 CycleTime; // r15
  unsigned __int64 v11; // rsi
  unsigned __int64 QuantumTarget; // rcx
  struct _SINGLE_LIST_ENTRY *Next; // rbx
  char v14; // di
  struct _SINGLE_LIST_ENTRY v15; // [rsp+50h] [rbp+8h] BYREF

  result = (__int64)&unk_140FCAF40;
  v3 = a2;
  if ( a1->Process != (_KPROCESS *)&unk_140FCAF40 )
  {
    v15.Next = 0LL;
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
    Priority = a1->Priority;
    if ( (char)Priority <= 0 || Priority >= v3 )
    {
      goto LABEL_34;
    }
    v8 = 0;
    v9 = 0;
    CycleTime = a1->CycleTime;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->ThreadLock, 0LL) )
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
      while ( a1->ThreadLock );
    }
    if ( a1->Priority > 0 && a1->Priority < v3 )
    {
      v9 = 1;
      v11 = (unsigned int)KiLockQuantumTarget;
      if ( (unsigned __int8)((unsigned __int16)a1->PriorityDecrement >> 4) < (char)v3 )
      {
        a1->PriorityDecrement ^= ((16 * (char)v3) ^ a1->PriorityDecrement) & 0xFF0;
      }
      KiSetPriorityThread(a1, &v15, (char)v3);
      QuantumTarget = a1->QuantumTarget;
      if ( CycleTime > QuantumTarget || QuantumTarget - CycleTime < v11 )
      {
        a1->QuantumTarget = CycleTime + v11;
      }
    }
    a1->ThreadLock = 0LL;
    if ( v9 )
    {
      Next = v15.Next;
      if ( v15.Next )
      {
        v14 = 0;
        v15.Next = v15.Next->Next;
        do
        {
          KiDeferredReadySingleThread(CurrentPrcb, Next - 27, &v15, 0LL);
          Next = v15.Next;
          ++v14;
          if ( v15.Next )
          {
            v15.Next = v15.Next->Next;
          }
          if ( (v14 & 0xF) == 0 )
          {
            KiFlushSoftwareInterruptBatch(&CurrentPrcb->DeferredDispatchInterrupts);
          }
        }
        while ( Next );
      }
      KiFlushSoftwareInterruptBatch(&CurrentPrcb->DeferredDispatchInterrupts);
      KiCheckForThreadDispatch((__int64)CurrentPrcb, (struct _KTHREAD *)CurrentIrql);
    }
    else
    {
LABEL_34:
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      result = CurrentIrql;
      __writecr8(CurrentIrql);
    }
  }
  return result;
}
