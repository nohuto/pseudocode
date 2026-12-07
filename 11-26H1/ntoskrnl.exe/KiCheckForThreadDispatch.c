/*
 * XREFs of KiCheckForThreadDispatch
 * Callers:
 *     ?KiAbpThreadUnboostCpuPriority@AutoBoost@@YAXPEAU_KTHREAD@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     ?KiClearSystemPriority@@YAXPEAU_KTHREAD@@PEAJ@Z
 *     ?KiSetSystemPriorityThread@@YAXPEAU_KTHREAD@@JK@Z
 *     ExpUpdateTimerConfiguration
 *     KeDelayExecutionThread
 *     KeGenericProcessorCallback
 *     KeSetActualBasePriorityThread
 *     KeSetIdealProcessorThreadEx
 *     KeSetPriorityBoost
 *     KiExitThreadWait
 *     KiFastExitThreadWait
 *     KiFastReadyThread
 *     KiFlushQueuedDpcsWorker
 *     KiProcessDeferredReadyList
 *     KiReadyOutSwappedThreads
 *     KiSatisfyThreadWait
 *     PopFxActivateComponent
 *     PspRevertContainerImpersonation
 * Callees:
 *     HalpDisableInterrupts
 *     HalpInterruptSendIpi
 *     KiAbProcessPostContextSwitch
 *     KiAbProcessPreContextSwitch
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiCaptureTotalCyclesCurrentThread
 *     KiDeliverApc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiQueueReadyThread
 *     KiUpdatePriorityMatrixForRunningTransition
 */

void __fastcall KiCheckForThreadDispatch(__int64 a1, struct _KTHREAD *a2)
{
  __int64 v2; // rax
  unsigned __int64 v3; // rbx
  struct _KPRCB *CurrentPrcb; // rsi
  __int64 v5; // rbp
  bool v6; // zf
  __int64 NextThread; // rdi
  struct _KTHREAD *v8; // rdx
  struct LegacyAutoBoost::_KI_AB_TREE_LOCK_HANDLE *v9; // r8
  bool v10; // al
  __int64 v11; // r8
  int v12; // edx
  bool v13; // r9
  int v14; // [rsp+20h] [rbp-38h] BYREF
  __int128 v15; // [rsp+24h] [rbp-34h]
  __int64 v16; // [rsp+70h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  v3 = (unsigned __int8)a2;
  CurrentPrcb = (struct _KPRCB *)a1;
  v16 = 0LL;
  if ( (unsigned __int8)a2 >= 2u )
  {
    if ( v2 && !*(_BYTE *)(a1 + 14650) )
    {
      if ( !a1 )
      {
        CurrentPrcb = KeGetCurrentPrcb();
      }
      if ( CurrentPrcb->NestingLevel )
      {
        CurrentPrcb->InterruptRequest = 1;
      }
      else
      {
        v15 = 0LL;
        if ( (KiTrapFeatures & 0x10) != 0 )
        {
          v10 = HalpDisableInterrupts();
          v12 = *(_DWORD *)(v11 + 168);
          v13 = v10;
          *(_DWORD *)(v11 + 168) = v12 | 4;
          if ( !v12 )
          {
            __writemsr(0xC0010015, __readmsr(0xC0010015) | 0x100000000LL);
          }
          if ( v13 )
          {
            _enable();
          }
        }
        v14 = 5;
        HalpInterruptSendIpi((__int64)&v14, 0x2Fu);
      }
    }
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 8);
    if ( v2 )
    {
      KiAbProcessPreContextSwitch(*(struct _KLOCK_ENTRY **)(a1 + 8), a2);
      KiAcquirePrcbLocksForIsolationUnit((__int64)CurrentPrcb, 0, &v16);
      NextThread = (__int64)CurrentPrcb->NextThread;
      CurrentPrcb->NextThread = 0LL;
      KiCaptureTotalCyclesCurrentThread((__int64)CurrentPrcb, v5);
      KiUpdatePriorityMatrixForRunningTransition((__int64)CurrentPrcb, NextThread);
      *(_BYTE *)(v5 + 643) = 32;
      *(_BYTE *)(v5 + 390) = v3;
      KiQueueReadyThread(CurrentPrcb, &v16, (__int64 *)v5, 0);
      LOBYTE(NextThread) = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))KiSwapContext)(
                             v5,
                             NextThread,
                             (unsigned __int8)v3);
      KiAbProcessPostContextSwitch(v5, v8, v9);
      v6 = (_BYTE)NextThread == 0;
    }
    else
    {
      v6 = (*(_DWORD *)(v5 + 116) & 0x40) == 0;
    }
    if ( !v6 )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(a2) = 1;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
      }
      __writecr8(1uLL);
      *(_DWORD *)(v5 + 116) &= ~0x40u;
      KiDeliverApc(0LL, 0LL, 0LL);
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v3);
    }
    __writecr8(v3);
  }
}
