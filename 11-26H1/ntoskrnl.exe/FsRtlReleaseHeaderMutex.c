/*
 * XREFs of FsRtlReleaseHeaderMutex
 * Callers:
 *     FsRtlpWaitForIoAtEof
 *     FsRtlReleaseEofLock
 * Callees:
 *     ?KiAbEntryFreeAndEnableInterrupts@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@PEAU_KTHREAD@@PEAXKPEAT_KLOCK_ENTRY_BOOST_BITMAP@@@Z
 *     ?KiAbpEntryUnlink@AutoBoost@@YAXPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpUnboostThread@AutoBoost@@YAXPEAU_KTHREAD@@PEAXT_AB_BOOST_BITMAP@1@PEAU_SINGLE_LIST_ENTRY@@@Z
 *     HvlNotifyLongSpinWait
 *     KeAbPreWakeupThread
 *     KiAcquireKobjectLockSafe
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiExitDispatcher
 *     KiInsertQueueDpc
 *     KiInsertQueueInternal
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     KiSignalThread
 *     KiTryUnwaitThread
 *     KiWaitSatisfyMutant
 */

void __fastcall FsRtlReleaseHeaderMutex(__int64 a1, volatile signed __int32 *a2)
{
  ULONG_PTR v2; // r15
  unsigned __int64 v3; // r12
  signed __int32 v4; // eax
  int v5; // edx
  int v6; // r8d
  signed __int32 v7; // ett
  volatile signed __int32 *v8; // rbp
  unsigned __int8 CurrentIrql; // si
  struct _KPRCB *CurrentPrcb; // rdi
  void *v11; // r8
  ULONG_PTR v12; // rax
  __int64 v13; // rbx
  __int64 v14; // r14
  __int64 *v15; // rax
  char v16; // al
  char v17; // r13
  __int64 v18; // rdi
  unsigned int v19; // r15d
  int v20; // eax
  __int64 v21; // rbx
  ULONG_PTR CurrentThread; // rdx
  __int64 v23; // rcx
  __int64 v24; // rbp
  __int64 v25; // rsi
  char v26; // al
  __int64 v27; // r9
  __int64 v28; // rdi
  unsigned __int8 v29; // r12
  int v30; // r13d
  struct _KPRCB *v31; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  signed __int8 v33; // al
  signed __int8 v34; // tt
  signed __int8 v35; // al
  signed __int8 v36; // tt
  char v37; // cl
  struct _KPRCB *v38; // rcx
  signed __int32 *v39; // r8
  int *v40; // rcx
  struct _KTHREAD *v41; // rbx
  _BYTE *AutoBoostThreadState; // rcx
  unsigned int i; // r9d
  __int64 v44; // rdx
  _RTL_BALANCED_NODE **v45; // r10
  struct _SINGLE_LIST_ENTRY *Next; // rcx
  unsigned __int32 v47; // eax
  unsigned __int32 v48; // ett
  signed __int32 v49; // eax
  signed __int32 v50; // ett
  struct _KPRCB *v51; // rcx
  signed __int32 *v52; // r8
  signed __int32 v53; // eax
  signed __int32 v54; // ett
  ULONG_PTR v55; // [rsp+30h] [rbp-58h]
  unsigned __int16 v56; // [rsp+90h] [rbp+8h]
  char Priority; // [rsp+98h] [rbp+10h]
  struct _KPRCB *v58; // [rsp+A0h] [rbp+18h]
  ULONG_PTR v59; // [rsp+A8h] [rbp+20h]

  if ( a2 )
  {
    _InterlockedIncrement(a2);
  }
  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 48LL);
  v59 = v2;
  v3 = *(unsigned __int8 *)(v2 + 48);
  *(_QWORD *)(v2 + 8) = 0LL;
  v4 = _InterlockedCompareExchange((volatile signed __int32 *)v2, 1, 0);
  if ( v4 )
  {
    do
    {
      v5 = -1;
      v6 = v4 & 2;
      if ( (v4 & 2) != 0 )
      {
        v5 = 1;
      }
      v7 = v4;
      v4 = _InterlockedCompareExchange((volatile signed __int32 *)v2, v4 + v5, v4);
    }
    while ( v7 != v4 );
    if ( !v6 )
    {
      v8 = (volatile signed __int32 *)(v2 + 24);
      Priority = KeGetCurrentThread()->Priority;
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      }
      CurrentPrcb = KeGetCurrentPrcb();
      v58 = CurrentPrcb;
      KiAcquireKobjectLockSafe((volatile signed __int32 *)(v2 + 24));
      v12 = v2 + 32;
      *(_DWORD *)(v2 + 28) = 1;
      v13 = *(_QWORD *)(v2 + 32);
      v55 = v2 + 32;
      while ( 1 )
      {
        if ( v13 == v12 )
        {
LABEL_29:
          _InterlockedAnd(v8, 0xFFFFFF7F);
          if ( Priority )
          {
            Next = CurrentPrcb->DeferredReadyListHead.Next;
            if ( Next )
            {
              KeAbPreWakeupThread((AutoBoost *)&Next[-27], (struct _KTHREAD *)v2, v11);
            }
          }
          KiExitDispatcher(CurrentPrcb, 0LL, 1, 1u, CurrentIrql);
          goto LABEL_31;
        }
        v14 = *(_QWORD *)v13;
        if ( *(_QWORD *)(*(_QWORD *)v13 + 8LL) != v13 || (v15 = *(__int64 **)(v13 + 8), *v15 != v13) )
        {
          __fastfail(3u);
        }
        *v15 = v14;
        *(_QWORD *)(v14 + 8) = v15;
        v16 = *(_BYTE *)(v13 + 16);
        if ( v16 == 1 )
        {
          break;
        }
        if ( v16 == 2 )
        {
          *(_BYTE *)(v13 + 17) = 5;
          KiInsertQueueInternal(*(_QWORD *)(v13 + 24), (LIST_ENTRY *)v13);
LABEL_28:
          v20 = *(_DWORD *)(v2 + 28) - 1;
          *(_DWORD *)(v2 + 28) = v20;
          if ( !v20 )
          {
            goto LABEL_29;
          }
LABEL_25:
          v12 = v55;
          v13 = v14;
        }
        else
        {
          if ( v16 != 4 )
          {
            KiTryUnwaitThread((__int64)CurrentPrcb, v13, 256LL, 0LL);
            goto LABEL_25;
          }
          *(_BYTE *)(v13 + 17) = 5;
          *(_DWORD *)(v2 + 28) = 0;
          KiInsertQueueDpc(*(_QWORD *)(v13 + 24), (__int64)v8, v13, 0LL, 0);
          v12 = v55;
          v13 = v14;
        }
      }
      v17 = 0;
      v18 = *(_QWORD *)(v13 + 24);
      v19 = 0;
      v56 = *(_WORD *)(v13 + 18);
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v18 + 64), 0LL) )
      {
        do
        {
          if ( (++v19 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v19);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(_QWORD *)(v18 + 64) );
      }
      if ( *(_BYTE *)(v18 + 388) == 5 )
      {
        v17 = KiSignalThread((__int64)v58, v18, v56, v13);
        if ( v17 )
        {
          v40 = *(int **)(v13 + 32);
          if ( (*(_BYTE *)v40 & 0x7F) == 2 )
          {
            KiWaitSatisfyMutant(v40, (struct _KTHREAD *)v18, v58);
          }
        }
      }
      v2 = v59;
      *(_QWORD *)(v18 + 64) = 0LL;
      CurrentPrcb = v58;
      ++*(_BYTE *)(v13 + 17);
      if ( !v17 )
      {
        goto LABEL_25;
      }
      goto LABEL_28;
    }
  }
LABEL_31:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v3);
  }
  __writecr8(v3);
  if ( (KiAbpGlobalState & 1) != 0 )
  {
    v21 = 0LL;
    _disable();
    CurrentThread = (ULONG_PTR)KeGetCurrentThread();
    v23 = 0LL;
    v24 = **(_QWORD **)(CurrentThread + 1136);
    while ( 1 )
    {
      if ( (unsigned int)v23 >= *(unsigned __int8 *)(v24 + 14) )
      {
        v28 = 0LL;
        if ( (*(_DWORD *)(CurrentThread + 120) & 0x10000) == 0 )
        {
          KeBugCheckEx(0x162u, CurrentThread, v2, 0LL, 0LL);
        }
        goto LABEL_57;
      }
      v25 = 48 * v23;
      v26 = *(_BYTE *)(48 * v23 + v24 + 49);
      if ( (v26 & 0x10) == 0 )
      {
        v27 = *(_QWORD *)(v25 + v24 + 16);
        if ( (*(_BYTE *)(v25 + v24 + 48) & 2) != 0 )
        {
          v27 = *(_QWORD *)(v27 + 24);
        }
        if ( v27 == v2 )
        {
          v28 = v25 + v24 + 16;
          if ( (v26 & 2) != 0 )
          {
            break;
          }
        }
      }
      v23 = (unsigned int)(v23 + 1);
    }
    v29 = -1;
    v30 = 1;
    *(_BYTE *)(v25 + v24 + 49) = v26 & 0xFC | 1;
    if ( (*(_BYTE *)(v25 + v24 + 48) & 2) != 0 )
    {
      v29 = KeGetCurrentIrql();
      if ( v29 != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(CurrentThread) = 2;
        KiRaiseIrqlProcessIrqlFlags(v29, CurrentThread);
      }
      v31 = KeGetCurrentPrcb();
      SchedulerAssist = (unsigned __int32 *)v31->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v47 = *SchedulerAssist;
        do
        {
          CurrentThread = v47;
          LODWORD(CurrentThread) = v47 & 0xFFDFFFFF;
          v48 = v47;
          v47 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v47 & 0xFFDFFFFF, v47);
        }
        while ( v48 != v47 );
        if ( (v47 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v31);
        }
      }
      _enable();
      v30 = 0;
      _m_prefetchw((const void *)(v25 + v24 + 51));
      v33 = *(_BYTE *)(v25 + v24 + 51);
      do
      {
        v34 = v33;
        v33 = _InterlockedCompareExchange8((volatile signed __int8 *)(v25 + v24 + 51), v33 | 1, v33);
      }
      while ( v34 != v33 );
      if ( (v33 & 1) != 0 )
      {
        do
        {
          while ( (*(_BYTE *)(v25 + v24 + 51) & 1) != 0 )
          {
            _mm_pause();
          }
          _m_prefetchw((const void *)(v25 + v24 + 51));
          v35 = *(_BYTE *)(v25 + v24 + 51);
          do
          {
            v36 = v35;
            v35 = _InterlockedCompareExchange8((volatile signed __int8 *)(v25 + v24 + 51), v35 | 1, v35);
          }
          while ( v36 != v35 );
        }
        while ( (v35 & 1) != 0 );
      }
      AutoBoost::KiAbpEntryUnlink((AutoBoost *)(v25 + v24 + 16), (struct AutoBoost::_AB_THREAD_ENTRY *)CurrentThread);
      _InterlockedAnd8((volatile signed __int8 *)(v25 + v24 + 51), 0xFEu);
    }
    v37 = *(_BYTE *)(v25 + v24 + 52);
    v21 = *(_QWORD *)(v25 + v24 + 56);
    *(_DWORD *)(v25 + v24 + 56) = 0;
    *(_QWORD *)v28 = 0LL;
    *(_WORD *)(v25 + v24 + 48) = 0;
    *(_WORD *)(v28 - 48LL * (v37 & 0x7F) - 8) |= 1 << (v37 & 0x7F);
    if ( v30 )
    {
LABEL_57:
      v38 = KeGetCurrentPrcb();
      v39 = (signed __int32 *)v38->SchedulerAssist;
      if ( v39 )
      {
        _m_prefetchw(v39);
        v49 = *v39;
        do
        {
          v50 = v49;
          v49 = _InterlockedCompareExchange(v39, v49 & 0xFFDFFFFF, v49);
        }
        while ( v50 != v49 );
        if ( (v49 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v38);
        }
      }
      _enable();
      goto LABEL_64;
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v29);
    }
    __writecr8(v29);
LABEL_64:
    if ( (_DWORD)v21 )
    {
      AutoBoost::KiAbpUnboostThread(
        *(volatile signed __int32 **)(v28 - 48LL * (*(_BYTE *)(v28 + 36) & 0x7F) - 16),
        v2,
        v21,
        0LL);
    }
  }
  else
  {
    v41 = KeGetCurrentThread();
    _disable();
    AutoBoostThreadState = v41->AutoBoostThreadState;
    for ( i = 0; i < (unsigned __int8)AutoBoostThreadState[12]; ++i )
    {
      v44 = 88LL * i;
      v45 = (_RTL_BALANCED_NODE **)&AutoBoostThreadState[v44 + 16];
      if ( ((unsigned __int64)*v45 & 0x7FFFFFFFFFFFFFFCLL) == (v2 & 0x7FFFFFFFFFFFFFFCLL)
        && AutoBoostThreadState[v44 + 26]
        && ((unsigned __int8)*v45 & 1) == 0 )
      {
        AutoBoostThreadState[v44 + 26] = 0;
        if ( v45 )
        {
          LegacyAutoBoost::KiAbEntryFreeAndEnableInterrupts(
            v45,
            (struct _KLOCK_ENTRY *)v41,
            (struct _KTHREAD *)v2,
            (void *)1,
            0LL);
          return;
        }
        break;
      }
    }
    if ( (*((_DWORD *)&v41->0 + 1) & 0x10000) == 0 )
    {
      KeBugCheckEx(0x162u, (ULONG_PTR)v41, v2, 0LL, 0LL);
    }
    v51 = KeGetCurrentPrcb();
    v52 = (signed __int32 *)v51->SchedulerAssist;
    if ( v52 )
    {
      _m_prefetchw(v52);
      v53 = *v52;
      do
      {
        v54 = v53;
        v53 = _InterlockedCompareExchange(v52, v53 & 0xFFDFFFFF, v53);
      }
      while ( v54 != v53 );
      if ( (v53 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v51);
      }
    }
    _enable();
  }
}
