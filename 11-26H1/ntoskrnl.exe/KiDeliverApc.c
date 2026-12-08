/*
 * XREFs of KiDeliverApc
 * Callers:
 *     KeDelayExecutionThread
 *     KeRemovePriQueue
 *     KeRemoveQueueEx
 *     KeWaitForAlertByThreadId
 *     KeWaitForSingleObject
 *     KiApcInterruptDispatchTrap
 *     KiBeginThreadWait
 *     KiCheckForKernelApcDelivery
 *     KiCheckForThreadDispatch
 *     KiContinueEx
 *     KiExitDispatcher
 *     KiExitThreadWait
 *     KiFastExitThreadWait
 *     KiHandleDeferredPreemption
 *     KiSatisfyThreadWait
 *     KiSwapThread
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HvlNotifyLongSpinWait
 *     KeTestAlertThread
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiInitializeUserApc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall KiDeliverApc(char a1, __int64 (__fastcall *Flink)(int, int, int, int, __int64), __int64 a3)
{
  __int16 v5; // r9
  unsigned __int64 v6; // rax
  struct _KTHREAD *CurrentThread; // rbx
  bool v8; // zf
  _KTRAP_FRAME *TrapFrame; // r14
  ULONG_PTR Process; // r8
  __int64 (__fastcall **v11)(int, int, int, int, __int64); // r14
  unsigned __int8 CurrentIrql; // cl
  unsigned int v13; // esi
  char *v14; // rsi
  __int64 v15; // rcx
  __int64 (__fastcall **v16)(int, int, int, int, __int64); // rax
  unsigned __int8 v17; // cl
  ULONG_PTR v18; // r8
  __int64 v19; // rcx
  __int64 (__fastcall **v20)(int, int, int, int, __int64); // rax
  _LIST_ENTRY *v21; // r14
  unsigned int v22; // r12d
  unsigned __int8 v23; // cl
  unsigned int v24; // esi
  unsigned __int8 UserApcPendingAll; // al
  char v26; // r15
  _LIST_ENTRY *i; // rcx
  __int64 v28; // rsi
  __int64 (__fastcall *v29)(__int64, __int64 *, __int64 *, __int64 *, __int64 *); // rdx
  struct _LIST_ENTRY *v30; // rax
  struct _LIST_ENTRY *v31; // r8
  unsigned __int8 v32; // al
  unsigned __int8 v33; // al
  struct _LIST_ENTRY *j; // rcx
  signed __int32 v35[8]; // [rsp+0h] [rbp-70h] BYREF
  struct _LIST_ENTRY *v36; // [rsp+40h] [rbp-30h] BYREF
  struct _LIST_ENTRY *Blink; // [rsp+48h] [rbp-28h] BYREF
  _KTRAP_FRAME *v38; // [rsp+50h] [rbp-20h]
  ULONG_PTR BugCheckParameter1; // [rsp+58h] [rbp-18h]
  __int64 (__fastcall *v40)(int, int, int, int, __int64); // [rsp+A8h] [rbp+38h]
  struct _LIST_ENTRY *v41; // [rsp+B0h] [rbp+40h] BYREF
  struct _LIST_ENTRY *v42; // [rsp+B8h] [rbp+48h] BYREF

  v40 = Flink;
  Blink = 0LL;
  v41 = 0LL;
  v36 = 0LL;
  v42 = 0LL;
  if ( a3 )
  {
    v5 = *(_WORD *)(a3 + 368);
    v6 = *(_QWORD *)(a3 + 360);
    if ( v5 == 51 )
    {
      if ( v6 > qword_140FC25B8 && v6 <= qword_140FC25A8 )
      {
        *(_QWORD *)(a3 + 360) = qword_140FC25B8;
      }
    }
    else if ( v5 == 16
           && v6 > (unsigned __int64)ExpInterlockedPopEntrySListResume
           && v6 <= (unsigned __int64)&ExpInterlockedPopEntrySListEnd )
    {
      *(_QWORD *)(a3 + 48) |= 0x10000uLL;
    }
  }
  CurrentThread = KeGetCurrentThread();
  v8 = CurrentThread->SpecialApcDisable == 0;
  TrapFrame = CurrentThread->TrapFrame;
  Process = (ULONG_PTR)CurrentThread->ApcState.Process;
  v38 = TrapFrame;
  BugCheckParameter1 = Process;
  CurrentThread->TrapFrame = (_KTRAP_FRAME *)a3;
  CurrentThread->ApcState.KernelApcPending = 0;
  if ( v8 )
  {
    _InterlockedOr(v35, 0);
    v11 = (__int64 (__fastcall **)(int, int, int, int, __int64))&CurrentThread->152;
    while ( 1 )
    {
      if ( (char *)*v11 == (char *)v11 )
      {
        goto LABEL_36;
      }
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(Flink) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)Flink);
      }
      v13 = 0;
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
      Flink = *v11;
      if ( (char *)*v11 == (char *)v11 )
      {
        break;
      }
      CurrentThread->ApcState.KernelApcPending = 0;
      v14 = (char *)Flink - 16;
      _m_prefetchw((char *)Flink - 16);
      v41 = (struct _LIST_ENTRY *)*((_QWORD *)Flink + 4);
      Blink = (struct _LIST_ENTRY *)*((_QWORD *)Flink + 5);
      v36 = (struct _LIST_ENTRY *)*((_QWORD *)Flink + 6);
      v42 = (struct _LIST_ENTRY *)*((_QWORD *)Flink + 7);
      if ( v41 )
      {
        if ( CurrentThread->ApcState.InProgressFlags || CurrentThread->KernelApcDisable )
        {
          CurrentThread->ThreadLock = 0LL;
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 1u);
          }
          __writecr8(1uLL);
          goto LABEL_37;
        }
        v15 = *(_QWORD *)Flink;
        if ( *(__int64 (__fastcall **)(int, int, int, int, __int64))(*(_QWORD *)Flink + 8LL) != Flink )
        {
          goto LABEL_52;
        }
        v16 = (__int64 (__fastcall **)(int, int, int, int, __int64))*((_QWORD *)Flink + 1);
        if ( *v16 != Flink )
        {
          goto LABEL_52;
        }
        *v16 = (__int64 (__fastcall *)(int, int, int, int, __int64))v15;
        *(_QWORD *)(v15 + 8) = v16;
        *((_BYTE *)Flink + 66) = 0;
        CurrentThread->ThreadLock = 0LL;
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 1u);
        }
        __writecr8(1uLL);
        CurrentThread->ApcState.InProgressFlags = 1;
        guard_dispatch_icall_no_overrides((__int64)v14, &v41, &Blink, &v36, &v42);
        if ( v41 )
        {
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 0);
          }
          __writecr8(0LL);
          guard_dispatch_icall_no_overrides((__int64)Blink, v36, v42);
          v17 = KeGetCurrentIrql();
          if ( v17 != 1 )
          {
            __writecr8(1uLL);
          }
          if ( KiIrqlFlags )
          {
            KiRaiseIrqlProcessIrqlFlags(v17, 1);
          }
        }
        CurrentThread->ApcState.InProgressFlags = 0;
      }
      else
      {
        v19 = *(_QWORD *)Flink;
        if ( *(__int64 (__fastcall **)(int, int, int, int, __int64))(*(_QWORD *)Flink + 8LL) != Flink )
        {
          goto LABEL_52;
        }
        v20 = (__int64 (__fastcall **)(int, int, int, int, __int64))*((_QWORD *)Flink + 1);
        if ( *v20 != Flink )
        {
          goto LABEL_52;
        }
        *v20 = (__int64 (__fastcall *)(int, int, int, int, __int64))v19;
        *(_QWORD *)(v19 + 8) = v20;
        *((_BYTE *)Flink + 66) = 0;
        CurrentThread->ThreadLock = 0LL;
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 1u);
        }
        __writecr8(1uLL);
        CurrentThread->ApcState.InProgressFlags |= 2u;
        guard_dispatch_icall_no_overrides((__int64)v14, &v41, &Blink, &v36, &v42);
        CurrentThread->ApcState.InProgressFlags &= ~2u;
      }
    }
    CurrentThread->ThreadLock = 0LL;
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 1u);
    }
    __writecr8(1uLL);
LABEL_36:
    if ( a1 == 1 )
    {
      v21 = &CurrentThread->ApcState.ApcListHead[1];
      if ( v21->Flink != v21 )
      {
        v41 = 0LL;
        Blink = 0LL;
        v22 = 0;
        v36 = 0LL;
        v42 = 0LL;
        v23 = KeGetCurrentIrql();
        if ( v23 != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(Flink) = 2;
          KiRaiseIrqlProcessIrqlFlags(v23, (int)Flink);
        }
        v24 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
        {
          do
          {
            if ( (++v24 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v24);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( CurrentThread->ThreadLock );
        }
        UserApcPendingAll = CurrentThread->ApcState.UserApcPendingAll;
        v26 = UserApcPendingAll & 2;
        CurrentThread->ApcState.UserApcPendingAll = UserApcPendingAll & 0xFD;
        for ( i = v21->Flink; ; i = i->Flink )
        {
          v28 = 0LL;
          if ( i == v21 )
          {
            goto LABEL_75;
          }
          v28 = (__int64)&i[-1];
          _m_prefetchw(&i[-1]);
          v29 = (__int64 (__fastcall *)(__int64, __int64 *, __int64 *, __int64 *, __int64 *))i[1].Flink;
          if ( v29 == KeSpecialUserApcKernelRoutine || v26 )
          {
            break;
          }
        }
        v22 = 2;
        if ( v29 != KeSpecialUserApcKernelRoutine )
        {
          v22 = 0;
        }
        if ( (BYTE1(i[-1].Flink) & 1) != 0 )
        {
          v22 = 6;
          if ( v29 != KeSpecialUserApcKernelRoutine )
          {
            v22 = 4;
          }
        }
        v41 = i[2].Flink;
        Blink = i[2].Blink;
        v36 = i[3].Flink;
        v42 = i[3].Blink;
        v30 = i->Flink;
        if ( i->Flink->Blink != i || (v31 = i->Blink, v31->Flink != i) )
        {
LABEL_52:
          __fastfail(3u);
        }
        v31->Flink = v30;
        v30->Blink = v31;
        BYTE2(i[4].Flink) = 0;
        if ( i != (_LIST_ENTRY *)16 )
        {
          v32 = CurrentThread->ApcState.UserApcPendingAll;
          if ( (v32 & 1) != 0 )
          {
            v33 = v32 & 0xFE;
            CurrentThread->ApcState.UserApcPendingAll = v33;
            for ( j = v21->Flink; j != v21; j = j->Flink )
            {
              if ( (__int64 (__fastcall *)(__int64, __int64 *, __int64 *, __int64 *, __int64 *))j[1].Flink == KeSpecialUserApcKernelRoutine )
              {
                CurrentThread->ApcState.UserApcPendingAll = v33 | 1;
                break;
              }
            }
          }
        }
LABEL_75:
        CurrentThread->ThreadLock = 0LL;
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 1u);
        }
        __writecr8(1uLL);
        if ( v28 )
        {
          guard_dispatch_icall_no_overrides(v28, &v41, &Blink, &v36, &v42);
          if ( v26 )
          {
            if ( !v41 )
            {
              KeTestAlertThread(1);
              goto LABEL_37;
            }
            v22 |= 1u;
          }
          KiInitializeUserApc((__int64)v40, a3, (__int64)v41, (__int64)Blink, (__int64)v36, (__int64)v42, v22);
        }
      }
    }
LABEL_37:
    TrapFrame = v38;
  }
  v18 = (ULONG_PTR)CurrentThread->ApcState.Process;
  if ( v18 != BugCheckParameter1 )
  {
    KeBugCheckEx(
      5u,
      BugCheckParameter1,
      v18,
      CurrentThread->ApcStateIndex,
      KeGetPcr()->Prcb.DpcRequestSummary & 0x10001);
  }
  CurrentThread->TrapFrame = TrapFrame;
}
