/*
 * XREFs of KeWaitForAlertByThreadId
 * Callers:
 *     NtWaitForAlertByThreadId
 *     PsDispatchIumService
 *     RtlpRunOnceWaitForInit
 * Callees:
 *     ?KiAbpPostWaitUserMode@AutoBoost@@YAXPEAU_KTHREAD@@PEAX@Z
 *     ?KiAbpUmPostWait@LegacyAutoBoost@@YAXPEAU_KTHREAD@@PEAX@Z
 *     ?KiAbpUmPreWait@LegacyAutoBoost@@YAXPEAU_KTHREAD@@PEAX@Z
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiCommitThreadWait
 *     KiDeliverApc
 *     KiFastExitThreadWait
 *     KiLowerIrqlProcessIrqlFlags
 *     KiPerformWaitDeferredWork
 *     KiProcessDeferredReadyList
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRcuCheckQuiescent
 *     KiRemoveSystemWorkPriorityKick
 */

__int64 __fastcall KeWaitForAlertByThreadId(char a1, __int64 a2, struct _KTHREAD *a3)
{
  struct _KTHREAD *CurrentThread; // rdi
  int v5; // r13d
  _QWORD *SchedulerSharedSystemSlot; // r9
  __int64 i; // rcx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  struct _KTHREAD *v10; // r15
  __int64 v11; // rbp
  unsigned __int64 WaitIrql; // r15
  unsigned int v13; // esi
  unsigned __int8 v14; // cl
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rcx
  unsigned int v17; // eax
  int v18; // edx
  void *v19; // r8
  unsigned int v20; // esi
  __int64 ThreadTimerDelay; // rdx
  unsigned __int8 v23; // si
  unsigned __int8 CurrentIrql; // bp
  signed __int32 v25; // eax
  signed __int32 v26; // ett
  int v27; // eax
  int v28; // [rsp+30h] [rbp-48h]
  struct _SINGLE_LIST_ENTRY v29; // [rsp+38h] [rbp-40h] BYREF
  __int64 v32; // [rsp+98h] [rbp+20h]
  int v33; // [rsp+98h] [rbp+20h]

  CurrentThread = KeGetCurrentThread();
  if ( _interlockedbittestandreset((volatile signed __int32 *)&CurrentThread->116 + 1, 4u) )
  {
    return 257LL;
  }
  if ( a2 && !*(_QWORD *)a2 )
  {
    return 258LL;
  }
  v5 = 1;
  v28 = 0;
  if ( a3 && a1 == 1 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      _disable();
      SchedulerSharedSystemSlot = CurrentThread->SchedulerSharedSystemSlot;
      if ( SchedulerSharedSystemSlot )
      {
        for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
        {
          v32 = SchedulerSharedSystemSlot[i];
          if ( a3 == (struct _KTHREAD *)(v32 & 0x7FFFFFFFFFFFFFFCLL) )
          {
            LOBYTE(v32) = v32 | 1;
            SchedulerSharedSystemSlot[i] = v32;
            break;
          }
        }
      }
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v25 = *SchedulerAssist;
        do
        {
          v26 = v25;
          v25 = _InterlockedCompareExchange(SchedulerAssist, v25 & 0xFFDFFFFF, v25);
        }
        while ( v26 != v25 );
        if ( (v25 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
      _enable();
    }
    else
    {
      LegacyAutoBoost::KiAbpUmPreWait((LegacyAutoBoost *)CurrentThread, a3, a3);
    }
    v28 = 1;
  }
  if ( _bittestandreset((signed __int32 *)&CurrentThread->116, 2u) )
  {
    v33 = (2 * _bittestandreset((signed __int32 *)&CurrentThread->116, 0x10u)) | 1;
  }
  else
  {
    LOBYTE(v33) = 0;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    CurrentThread->WaitIrql = CurrentIrql;
  }
  v10 = CurrentThread;
  KiRcuCheckQuiescent(KeGetCurrentPrcb());
  if ( a2 )
  {
    if ( *(int *)(a2 + 4) < 0 )
    {
      v5 = 2;
      v11 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
          - SharedUserData.InterruptTimeBias
          - CurrentThread->RelativeTimerBias
          - *(_QWORD *)a2;
    }
    else
    {
      v11 = *(_QWORD *)a2;
    }
  }
  else
  {
    v11 = 0LL;
    v5 = 0;
  }
  while ( 1 )
  {
    WaitIrql = v10->WaitIrql;
    v29.Next = 0LL;
    while ( 1 )
    {
      CurrentThread->MiscFlags &= ~0x10u;
      v13 = 0;
      CurrentThread->WaitRegister.Flags = 0;
      CurrentThread->WaitMode = a1;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
      {
        do
        {
          if ( (++v13 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v13);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( CurrentThread->ThreadLock );
      }
      if ( !CurrentThread->ApcState.KernelApcPending || CurrentThread->SpecialApcDisable || (_BYTE)WaitIrql )
      {
        break;
      }
      CurrentThread->ThreadLock = 0LL;
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 1u);
      }
      __writecr8(1uLL);
      KiDeliverApc(0, 0LL, 0LL);
      v14 = KeGetCurrentIrql();
      if ( v14 != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v14, 2);
      }
      CurrentThread->WaitIrql = 0;
    }
    if ( (CurrentThread->ApcState.UserApcPendingAll & 2) != 0 && a1 )
    {
      break;
    }
    CurrentThread->WaitBlockFill6[68] = 5;
    CurrentThread->WaitReason = 37;
    CurrentThread->WaitBlock[2].SpareLong = SharedUserData.TickCount.LowPart;
    CurrentThread->ThreadLock = 0LL;
    if ( _interlockedbittestandreset((volatile signed __int32 *)&CurrentThread->116 + 1, 4u) )
    {
      v20 = 257;
LABEL_79:
      CurrentThread->WaitReason = 0;
      KiFastExitThreadWait(KeGetCurrentPrcb(), (ULONG_PTR)CurrentThread, v33);
      goto LABEL_46;
    }
    if ( v5 == 2 )
    {
      ThreadTimerDelay = CurrentThread->ThreadTimerDelay;
      v16 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
          - CurrentThread->RelativeTimerBias
          - SharedUserData.InterruptTimeBias;
      v15 = v11;
      if ( CurrentThread->WaitMode
        && !CurrentThread->WaitBlock[3].SpareLong
        && !CurrentThread->WaitIrql
        && !CurrentThread->ApcState.InProgressFlags
        && (_DWORD)ThreadTimerDelay )
      {
        v15 = ThreadTimerDelay + v11;
      }
    }
    else
    {
      if ( !v5 )
      {
        goto LABEL_45;
      }
      if ( !v11 )
      {
        goto LABEL_87;
      }
      v15 = v11;
      v16 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    if ( v16 > v15 )
    {
LABEL_87:
      v20 = 258;
      goto LABEL_79;
    }
LABEL_45:
    CurrentThread->WaitBlock[0].Object = a3;
    CurrentThread->WaitBlockFill4[17] = 5;
    CurrentThread->WaitBlockCount = 1;
    v17 = KiCommitThreadWait((ULONG_PTR)CurrentThread, (__int64 *)&CurrentThread->320, v5, v11, v33, 0LL);
    CurrentThread->WaitReason = 0;
    v20 = v17;
    if ( v17 != 256 )
    {
      goto LABEL_46;
    }
    LOBYTE(v33) = 0;
    v23 = KeGetCurrentIrql();
    if ( v23 != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v18) = 2;
      KiRaiseIrqlProcessIrqlFlags(v23, v18);
    }
    v10 = CurrentThread;
    CurrentThread->WaitIrql = v23;
  }
  v29.Next = 0LL;
  v27 = KiPerformWaitDeferredWork((ULONG_PTR)CurrentThread, v33, 1, &v29);
  CurrentThread->ThreadLock = 0LL;
  if ( v27 )
  {
    KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v29, WaitIrql);
    v20 = 192;
  }
  else
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), WaitIrql);
    }
    __writecr8(WaitIrql);
    v20 = 192;
  }
LABEL_46:
  if ( v28 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostWaitUserMode((AutoBoost *)CurrentThread, a3, v19);
    }
    else
    {
      LegacyAutoBoost::KiAbpUmPostWait((struct _KLOCK_ENTRY *)CurrentThread, a3, v19);
    }
  }
  return v20;
}
