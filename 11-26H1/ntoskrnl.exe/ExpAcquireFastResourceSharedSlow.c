/*
 * XREFs of ExpAcquireFastResourceSharedSlow
 * Callers:
 *     ExAcquireFastResourceShared
 *     ExAcquireFastResourceSharedStarveExclusive
 *     ExAcquireFastResourceWithFlags
 *     ExAcquireResourceSharedLite
 * Callees:
 *     ?KiAbMarkCrossThreadReleasable@LegacyAutoBoost@@YAXPEAX0@Z
 *     ?KiAbpMarkCrossThreadReleasable@AutoBoost@@YAXPEAX0@Z
 *     ExpWaitForFastResource
 *     KeAbEncodeLockHandle
 *     KeAbMarkCrossThreadReleasable
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeAbPreWait
 *     KeAcquireSpinLockAtDpcLevel
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     KxWaitForLockOwnerShip
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall ExpAcquireFastResourceSharedSlow(
        struct _KTHREAD *CurrentPrcb,
        struct _KTHREAD *a2,
        struct _KTHREAD *RelativeTimerBias,
        __int64 a4,
        char a5)
{
  unsigned __int64 v7; // r14
  struct _KTHREAD *v8; // r12
  struct _KTHREAD *v9; // rbx
  __int64 v10; // r9
  unsigned __int64 *p_ThreadLock; // rax
  unsigned __int8 CurrentIrql; // r13
  char v13; // di
  unsigned __int8 v14; // di
  unsigned __int8 v15; // di
  struct _KPRCB *v16; // rcx
  signed __int32 *SchedulerAssist; // r8
  _QWORD *v18; // rdx
  signed __int64 v19; // rax
  int v20; // r9d
  int v21; // r15d
  unsigned __int64 v22; // rcx
  __int64 v23; // rdx
  signed __int64 v24; // rcx
  signed __int64 v25; // rtt
  struct _LIST_ENTRY *Flink; // rax
  char v27; // r15
  __int64 v28; // rcx
  char v29; // cl
  struct _KTHREAD **v30; // rax
  __int64 v31; // rcx
  char v32; // r15
  char v33; // si
  struct _LIST_ENTRY *Blink; // rcx
  signed __int32 LockNV; // eax
  signed __int32 v36; // ett
  signed __int32 v37; // eax
  signed __int32 v38; // ett
  char v39; // r15
  __int64 v40; // rcx
  char v41; // al
  struct _LIST_ENTRY *v42; // rax
  signed __int32 v44; // eax
  signed __int32 v45; // ett
  struct _KTHREAD **v46; // rax
  KSPIN_LOCK *v47; // r12
  struct _KTHREAD **v48; // rax
  __int64 v49; // rcx
  signed __int32 v50; // eax
  signed __int32 v51; // ett
  KSPIN_LOCK *v52; // r12
  struct _KTHREAD **v53; // rax
  __int64 v54; // rdx
  int v55; // [rsp+20h] [rbp-60h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-58h] BYREF
  __int128 v57; // [rsp+40h] [rbp-40h] BYREF
  __int128 v58; // [rsp+50h] [rbp-30h]
  __int128 v59; // [rsp+60h] [rbp-20h] BYREF
  __int128 v60; // [rsp+70h] [rbp-10h]
  char v61; // [rsp+C0h] [rbp+40h]
  struct _KTHREAD *v62; // [rsp+C8h] [rbp+48h]
  char v64; // [rsp+E0h] [rbp+60h]

  v62 = a2;
  v7 = (unsigned __int64)RelativeTimerBias;
  v8 = a2;
  v55 = a5 & 0x10;
  v9 = CurrentPrcb;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v57 = 0LL;
  v58 = 0LL;
  v59 = 0LL;
  v60 = 0LL;
  _disable();
  v10 = 2LL;
  if ( (*(_QWORD *)&CurrentPrcb->Header.Lock & 1LL) != 0 && *(_QWORD *)&CurrentPrcb->CurrentRunTime == a4 )
  {
    p_ThreadLock = &CurrentPrcb->ThreadLock;
  }
  else
  {
    a2 = (struct _KTHREAD *)(a4 + 1720);
    RelativeTimerBias = 0LL;
    CurrentPrcb = *(struct _KTHREAD **)(a4 + 1720);
    p_ThreadLock = 0LL;
    while ( CurrentPrcb != a2 )
    {
      if ( (CurrentPrcb->QuantumTarget & 0x20000000000LL) == 0 && CurrentPrcb->SListFaultAddress == v9 )
      {
        p_ThreadLock = (unsigned __int64 *)CurrentPrcb;
        break;
      }
      RelativeTimerBias = (struct _KTHREAD *)((char *)RelativeTimerBias + 1);
      if ( (unsigned __int64)RelativeTimerBias > 6 )
      {
        goto LABEL_5;
      }
      CurrentPrcb = *(struct _KTHREAD **)&CurrentPrcb->Header.Lock;
    }
  }
  if ( p_ThreadLock == (unsigned __int64 *)1 )
  {
LABEL_5:
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    CurrentPrcb = (struct _KTHREAD *)KeGetCurrentPrcb();
    RelativeTimerBias = (struct _KTHREAD *)CurrentPrcb[30].RelativeTimerBias;
    if ( RelativeTimerBias )
    {
      _m_prefetchw(RelativeTimerBias);
      LockNV = RelativeTimerBias->Header.LockNV;
      do
      {
        LODWORD(a2) = LockNV & 0xFFDFFFFF;
        v36 = LockNV;
        LockNV = _InterlockedCompareExchange(&RelativeTimerBias->Header.Lock, LockNV & 0xFFDFFFFF, LockNV);
      }
      while ( v36 != LockNV );
      if ( (LockNV & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
    _enable();
    LOBYTE(RelativeTimerBias) = 0;
    v13 = 1;
    v64 = 1;
    v61 = 0;
    if ( (*(_QWORD *)&v9->Header.Lock & 1LL) != 0 && *(_QWORD *)&v9->CurrentRunTime == a4 )
    {
      p_ThreadLock = &v9->ThreadLock;
    }
    else
    {
      a2 = (struct _KTHREAD *)(a4 + 1720);
      p_ThreadLock = 0LL;
      for ( CurrentPrcb = *(struct _KTHREAD **)(a4 + 1720);
            CurrentPrcb != a2;
            CurrentPrcb = *(struct _KTHREAD **)&CurrentPrcb->Header.Lock )
      {
        if ( (CurrentPrcb->QuantumTarget & 0x20000000000LL) == 0 && CurrentPrcb->SListFaultAddress == v9 )
        {
          p_ThreadLock = (unsigned __int64 *)CurrentPrcb;
          break;
        }
      }
    }
    v10 = 2LL;
  }
  else
  {
    CurrentIrql = 0;
    LOBYTE(RelativeTimerBias) = 1;
    v13 = 0;
    v61 = 1;
    v64 = 0;
  }
  if ( p_ThreadLock && (*((_BYTE *)p_ThreadLock + 37) & 4) == 0 )
  {
    CurrentPrcb = (struct _KTHREAD *)&v9->ThreadLock;
    if ( p_ThreadLock == &v9->ThreadLock )
    {
      ++*((_DWORD *)p_ThreadLock + 8);
LABEL_96:
      if ( (_BYTE)RelativeTimerBias )
      {
        CurrentPrcb = (struct _KTHREAD *)KeGetCurrentPrcb();
        RelativeTimerBias = (struct _KTHREAD *)CurrentPrcb[30].RelativeTimerBias;
        if ( RelativeTimerBias )
        {
          _m_prefetchw(RelativeTimerBias);
          v50 = RelativeTimerBias->Header.LockNV;
          do
          {
            v51 = v50;
            v50 = _InterlockedCompareExchange(&RelativeTimerBias->Header.Lock, v50 & 0xFFDFFFFF, v50);
          }
          while ( v51 != v50 );
          if ( (v50 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
        _enable();
        v32 = 0;
      }
      else
      {
        v32 = v61;
      }
      if ( v13 )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
        v64 = 0;
      }
      if ( v7 )
      {
        KeAbPostReleaseEx(v9, v7);
        v7 = 0LL;
      }
      v33 = v64;
      v14 = 1;
      goto LABEL_114;
    }
    _InterlockedAdd64((volatile signed __int64 *)&v9->Header.Lock, 4uLL);
    if ( v8 != CurrentPrcb )
    {
      v8->SListFaultAddress = v9;
    }
    v8->Header.WaitListHead.Blink = (struct _LIST_ENTRY *)a4;
    v46 = (struct _KTHREAD **)(a4 + 1720);
    LODWORD(v8->QuantumTarget) = 1;
    CurrentPrcb = *(struct _KTHREAD **)(a4 + 1720);
    if ( CurrentPrcb->Header.WaitListHead.Flink == (struct _LIST_ENTRY *)(a4 + 1720) )
    {
      *(_QWORD *)&v8->Header.Lock = CurrentPrcb;
      v8->Header.WaitListHead.Flink = (struct _LIST_ENTRY *)v46;
      CurrentPrcb->Header.WaitListHead.Flink = (struct _LIST_ENTRY *)v8;
      *v46 = v8;
      goto LABEL_96;
    }
LABEL_49:
    __fastfail(3u);
  }
  v14 = 0;
  if ( (a5 & 8) == 0 )
  {
LABEL_69:
    v32 = v61;
    v33 = v64;
    goto LABEL_114;
  }
  if ( (_BYTE)RelativeTimerBias )
  {
    v15 = KeGetCurrentIrql();
    if ( v15 != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = 2;
      KiRaiseIrqlProcessIrqlFlags(v15, (int)a2);
    }
    v16 = KeGetCurrentPrcb();
    CurrentIrql = v15;
    SchedulerAssist = (signed __int32 *)v16->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v37 = *SchedulerAssist;
      do
      {
        v38 = v37;
        v37 = _InterlockedCompareExchange(SchedulerAssist, v37 & 0xFFDFFFFF, v37);
      }
      while ( v38 != v37 );
      if ( (v37 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(v16);
      }
    }
    _enable();
    v64 = 1;
    v61 = 0;
  }
  LockHandle.LockQueue.Next = 0LL;
  LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)&v9->StackLimit;
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    v18 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)&v9->StackLimit, (__int64)&LockHandle);
    if ( v18 )
    {
      KxWaitForLockOwnerShip((__int64)&LockHandle, v18);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)&v9->StackLimit);
  }
  _m_prefetchw(v9);
  v19 = *(_QWORD *)&v9->Header.Lock;
  v20 = a5 & 2;
  v21 = a5 & 4;
  do
  {
    if ( v9->Header.WaitListHead.Blink || LODWORD(v9->StackBase) )
    {
      v22 = v19 | 2;
    }
    else
    {
      v22 = v19 & 0xFFFFFFFFFFFFFFFDuLL;
    }
    v23 = (__int64)(v22 << 62) >> 63;
    if ( ((v22 & 2) != 0 || !v20) && !v21 || (v23 = (__int64)(v22 << 63) >> 63, (v22 & 1) != 0) )
    {
      LOBYTE(v23) = 0;
      v24 = v22 | 2;
    }
    else
    {
      v23 = v19 + 4;
      LOBYTE(v23) = 1;
      v24 = ((v19 + 4) ^ v22) & 0xFFFFFFFFFFFFFFFCuLL ^ v22;
    }
    if ( v24 == v19 )
    {
      break;
    }
    v25 = v19;
    v19 = _InterlockedCompareExchange64((volatile signed __int64 *)&v9->Header.Lock, v24, v19);
  }
  while ( v25 != v19 );
  if ( (_BYTE)v23 )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v39 = 1;
    if ( v55 )
    {
      v39 = 13;
    }
    if ( v8 != (struct _KTHREAD *)&v9->ThreadLock )
    {
      v8->SListFaultAddress = v9;
    }
    v40 = a4;
    v8->Header.WaitListHead.Blink = (struct _LIST_ENTRY *)(a4 | ((v39 & 4) != 0));
    LODWORD(v8->QuantumTarget) = 1;
    if ( v7 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        *(_BYTE *)(v7 + 33) |= 2u;
      }
      else
      {
        *(_BYTE *)(v7 + 10) = 1;
      }
      v41 = KeAbEncodeLockHandle(v7);
      v40 = a4;
      BYTE4(v8->QuantumTarget) = v41;
    }
    if ( (v39 & 4) != 0 )
    {
      v52 = (KSPIN_LOCK *)(v40 + 1736);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v40 + 1736));
      v53 = (struct _KTHREAD **)(a4 + 1744);
      v54 = *(_QWORD *)(a4 + 1744);
      if ( *(_QWORD *)(v54 + 8) != a4 + 1744 )
      {
        goto LABEL_49;
      }
      *(_QWORD *)&v62->Header.Lock = v54;
      v62->Header.WaitListHead.Flink = (struct _LIST_ENTRY *)v53;
      *(_QWORD *)(v54 + 8) = v62;
      *v53 = v62;
      KxReleaseSpinLock(v52);
    }
    else
    {
      v42 = (struct _LIST_ENTRY *)(v40 + 1720);
      CurrentPrcb = *(struct _KTHREAD **)(v40 + 1720);
      if ( CurrentPrcb->Header.WaitListHead.Flink != v42 )
      {
        goto LABEL_49;
      }
      *(_QWORD *)&v8->Header.Lock = CurrentPrcb;
      v8->Header.WaitListHead.Flink = v42;
      CurrentPrcb->Header.WaitListHead.Flink = (struct _LIST_ENTRY *)v8;
      v42->Flink = (struct _LIST_ENTRY *)v8;
    }
    if ( (v39 & 4) != 0 )
    {
      if ( (v39 & 8) != 0 && v7 )
      {
        KeAbMarkCrossThreadReleasable(
          (AutoBoost *)CurrentPrcb,
          (struct _KTHREAD *)v7,
          RelativeTimerBias,
          (struct AutoBoost::_AB_BOOST_CONTEXT *)v10);
      }
      ObfReferenceObjectWithTag((PVOID)a4, 'tlfD');
    }
    v7 = 0LL;
    v14 = 1;
    goto LABEL_69;
  }
  ++LODWORD(v9->StackBase);
  if ( v7 )
  {
    KeAbPreWait((AutoBoost *)v7, (struct AutoBoost::_AB_THREAD_ENTRY *)v23);
  }
  v57 = 0uLL;
  *((_QWORD *)&v59 + 1) = &v59;
  *(_QWORD *)&v59 = &v59;
  Flink = v9->Header.WaitListHead.Flink;
  *((_QWORD *)&v58 + 1) = 393217LL;
  *(_QWORD *)&v58 = a4;
  *(_QWORD *)&v60 = v7;
  if ( Flink )
  {
    Blink = Flink->Blink;
    if ( Blink->Flink != Flink )
    {
      goto LABEL_49;
    }
    *((_QWORD *)&v57 + 1) = Flink->Blink;
    *(_QWORD *)&v57 = Flink;
    Blink->Flink = (struct _LIST_ENTRY *)&v57;
    Flink->Blink = (struct _LIST_ENTRY *)&v57;
  }
  else
  {
    *((_QWORD *)&v57 + 1) = &v57;
    *(_QWORD *)&v57 = &v57;
  }
  v9->Header.WaitListHead.Flink = (struct _LIST_ENTRY *)&v57;
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v27 = 0;
  if ( v55 )
  {
    v27 = 4;
  }
  if ( v8 != (struct _KTHREAD *)&v9->ThreadLock )
  {
    v8->SListFaultAddress = v9;
  }
  v28 = a4;
  v8->Header.WaitListHead.Blink = (struct _LIST_ENTRY *)(a4 | ((v27 & 4) != 0));
  LODWORD(v8->QuantumTarget) = 1;
  if ( v7 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      v29 = (16 * *(_BYTE *)(v7 + 36)) | (4 * *(_BYTE *)(v7 - 48LL * (*(_BYTE *)(v7 + 36) & 0x7F) - 1)) & 0xC | 3;
    }
    else
    {
      v29 = (2 * (*(_BYTE *)(v7 + 8) & 0x3F)) | 1;
    }
    BYTE4(v8->QuantumTarget) = v29;
    v28 = a4;
  }
  if ( (v27 & 4) != 0 )
  {
    v47 = (KSPIN_LOCK *)(v28 + 1736);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v28 + 1736));
    v48 = (struct _KTHREAD **)(a4 + 1744);
    v49 = *(_QWORD *)(a4 + 1744);
    if ( *(_QWORD *)(v49 + 8) != a4 + 1744 )
    {
      goto LABEL_49;
    }
    *(_QWORD *)&v62->Header.Lock = v49;
    v62->Header.WaitListHead.Flink = (struct _LIST_ENTRY *)v48;
    *(_QWORD *)(v49 + 8) = v62;
    *v48 = v62;
    KxReleaseSpinLock(v47);
    v8 = v62;
  }
  else
  {
    v30 = (struct _KTHREAD **)(v28 + 1720);
    v31 = *(_QWORD *)(v28 + 1720);
    if ( *(struct _KTHREAD ***)(v31 + 8) != v30 )
    {
      goto LABEL_49;
    }
    *(_QWORD *)&v8->Header.Lock = v31;
    v8->Header.WaitListHead.Flink = (struct _LIST_ENTRY *)v30;
    *(_QWORD *)(v31 + 8) = v8;
    *v30 = v8;
  }
  if ( (v27 & 4) != 0 )
  {
    ObfReferenceObjectWithTag((PVOID)a4, 'tlfD');
  }
  BYTE5(v8->QuantumTarget) |= 4u;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  v33 = 0;
  ExpWaitForFastResource((__int64)v9, (__int64)&v57, 0x10244u);
  BYTE5(v8->QuantumTarget) &= ~4u;
  if ( v7 )
  {
    KeAbPreAcquire(v9, (LegacyAutoBoost *)v7);
  }
  v32 = v61;
  v14 = 1;
LABEL_114:
  if ( v32 )
  {
    CurrentPrcb = (struct _KTHREAD *)KeGetCurrentPrcb();
    RelativeTimerBias = (struct _KTHREAD *)CurrentPrcb[30].RelativeTimerBias;
    if ( RelativeTimerBias )
    {
      _m_prefetchw(RelativeTimerBias);
      v44 = RelativeTimerBias->Header.LockNV;
      do
      {
        v45 = v44;
        v44 = _InterlockedCompareExchange(&RelativeTimerBias->Header.Lock, v44 & 0xFFDFFFFF, v44);
      }
      while ( v45 != v44 );
      if ( (v44 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
    _enable();
  }
  if ( v33 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  if ( v7 )
  {
    if ( v14 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        *(_BYTE *)(v7 + 33) |= 2u;
      }
      else
      {
        *(_BYTE *)(v7 + 10) = 1;
      }
    }
    else
    {
      KeAbPostReleaseEx(v9, v7);
    }
    if ( v55 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpMarkCrossThreadReleasable(
          (AutoBoost *)CurrentPrcb,
          (struct _KTHREAD *)v7,
          RelativeTimerBias,
          (struct AutoBoost::_AB_BOOST_CONTEXT *)v10);
      }
      else
      {
        LegacyAutoBoost::KiAbMarkCrossThreadReleasable(
          (LegacyAutoBoost *)CurrentPrcb,
          (struct _KLOCK_ENTRY *)v7,
          RelativeTimerBias,
          (struct _KLOCK_QUEUE_HANDLE *)v10);
      }
    }
  }
  return v14;
}
