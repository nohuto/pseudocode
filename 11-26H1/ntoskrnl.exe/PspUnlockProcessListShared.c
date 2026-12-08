/*
 * XREFs of PspUnlockProcessListShared
 * Callers:
 *     PsChangeQuantumTable
 *     PsGetNextProcessEx
 *     PsGetPreviousProcess
 * Callees:
 *     ?KiAbEntryFreeAndEnableInterrupts@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@PEAU_KTHREAD@@PEAXKPEAT_KLOCK_ENTRY_BOOST_BITMAP@@@Z
 *     ?KiAbpEntryUnlink@AutoBoost@@YAXPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpUnboostThread@AutoBoost@@YAXPEAU_KTHREAD@@PEAXT_AB_BOOST_BITMAP@1@PEAU_SINGLE_LIST_ENTRY@@@Z
 *     ExfReleasePushLockShared
 *     KiCheckForKernelApcDelivery
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 */

void __fastcall PspUnlockProcessListShared(struct _KTHREAD *a1)
{
  __int64 v2; // rbx
  ULONG_PTR CurrentThread; // rdx
  __int64 v4; // rcx
  __int64 *v5; // rax
  __int64 v6; // r14
  unsigned int v7; // r8d
  __int64 v8; // rbp
  char v9; // al
  ULONG_PTR *v10; // r9
  __int64 v11; // rdi
  unsigned __int8 CurrentIrql; // r15
  int v13; // r13d
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  signed __int8 v16; // al
  signed __int8 v17; // tt
  signed __int8 v18; // al
  signed __int8 v19; // tt
  char v20; // cl
  struct _KPRCB *v21; // rcx
  signed __int32 *v22; // r8
  struct _KTHREAD *v24; // rbx
  _BYTE *AutoBoostThreadState; // rcx
  unsigned int i; // r9d
  __int64 v27; // rdx
  _RTL_BALANCED_NODE **v28; // r10
  unsigned __int32 v29; // eax
  unsigned __int32 v30; // ett
  signed __int32 v31; // eax
  signed __int32 v32; // ett
  struct _KPRCB *v33; // rcx
  signed __int32 *v34; // r8
  signed __int32 v35; // eax
  signed __int32 v36; // ett

  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PspActiveProcessLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(&PspActiveProcessLock);
  }
  if ( (KiAbpGlobalState & 1) != 0 )
  {
    v2 = 0LL;
    _disable();
    CurrentThread = (ULONG_PTR)KeGetCurrentThread();
    v4 = 0LL;
    v5 = *(__int64 **)(CurrentThread + 1136);
    v6 = *v5;
    v7 = *(unsigned __int8 *)(*v5 + 14);
    while ( 1 )
    {
      if ( (unsigned int)v4 >= v7 )
      {
        v11 = 0LL;
        if ( (*(_DWORD *)(CurrentThread + 120) & 0x10000) == 0 )
        {
          KeBugCheckEx(0x162u, CurrentThread, (ULONG_PTR)&PspActiveProcessLock, 0LL, 0LL);
        }
        goto LABEL_27;
      }
      v8 = 48 * v4;
      v9 = *(_BYTE *)(v6 + 48 * v4 + 49);
      if ( (v9 & 0x10) == 0 )
      {
        v10 = *(ULONG_PTR **)(v6 + v8 + 16);
        if ( (*(_BYTE *)(v6 + v8 + 48) & 2) != 0 )
        {
          v10 = (ULONG_PTR *)v10[3];
        }
        if ( v10 == &PspActiveProcessLock )
        {
          v11 = v8 + v6 + 16;
          if ( (v9 & 2) != 0 )
          {
            break;
          }
        }
      }
      v4 = (unsigned int)(v4 + 1);
    }
    CurrentIrql = -1;
    v13 = 1;
    *(_BYTE *)(v6 + v8 + 49) = v9 & 0xFC | 1;
    if ( (*(_BYTE *)(v6 + v8 + 48) & 2) != 0 )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(CurrentThread) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, CurrentThread);
      }
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v29 = *SchedulerAssist;
        do
        {
          CurrentThread = v29;
          LODWORD(CurrentThread) = v29 & 0xFFDFFFFF;
          v30 = v29;
          v29 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v29 & 0xFFDFFFFF, v29);
        }
        while ( v30 != v29 );
        if ( (v29 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
      _enable();
      v13 = 0;
      _m_prefetchw((const void *)(v6 + v8 + 51));
      v16 = *(_BYTE *)(v6 + v8 + 51);
      do
      {
        v17 = v16;
        v16 = _InterlockedCompareExchange8((volatile signed __int8 *)(v6 + v8 + 51), v16 | 1, v16);
      }
      while ( v17 != v16 );
      if ( (v16 & 1) != 0 )
      {
        do
        {
          while ( (*(_BYTE *)(v6 + v8 + 51) & 1) != 0 )
          {
            _mm_pause();
          }
          _m_prefetchw((const void *)(v6 + v8 + 51));
          v18 = *(_BYTE *)(v6 + v8 + 51);
          do
          {
            v19 = v18;
            v18 = _InterlockedCompareExchange8((volatile signed __int8 *)(v6 + v8 + 51), v18 | 1, v18);
          }
          while ( v19 != v18 );
        }
        while ( (v18 & 1) != 0 );
      }
      AutoBoost::KiAbpEntryUnlink((AutoBoost *)(v8 + v6 + 16), (struct AutoBoost::_AB_THREAD_ENTRY *)CurrentThread);
      _InterlockedAnd8((volatile signed __int8 *)(v6 + v8 + 51), 0xFEu);
    }
    v20 = *(_BYTE *)(v6 + v8 + 52);
    v2 = *(_QWORD *)(v6 + v8 + 56);
    *(_DWORD *)(v6 + v8 + 56) = 0;
    *(_QWORD *)v11 = 0LL;
    *(_WORD *)(v6 + v8 + 48) = 0;
    *(_WORD *)(v11 - 48LL * (v20 & 0x7F) - 8) |= 1 << (v20 & 0x7F);
    if ( v13 )
    {
LABEL_27:
      v21 = KeGetCurrentPrcb();
      v22 = (signed __int32 *)v21->SchedulerAssist;
      if ( v22 )
      {
        _m_prefetchw(v22);
        v31 = *v22;
        do
        {
          v32 = v31;
          v31 = _InterlockedCompareExchange(v22, v31 & 0xFFDFFFFF, v31);
        }
        while ( v32 != v31 );
        if ( (v31 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v21);
        }
      }
      _enable();
      goto LABEL_34;
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
LABEL_34:
    if ( (_DWORD)v2 )
    {
      AutoBoost::KiAbpUnboostThread(
        *(volatile signed __int32 **)(v11 - 48LL * (*(_BYTE *)(v11 + 36) & 0x7F) - 16),
        (__int64)&PspActiveProcessLock,
        v2,
        0LL);
    }
  }
  else
  {
    v24 = KeGetCurrentThread();
    _disable();
    AutoBoostThreadState = v24->AutoBoostThreadState;
    for ( i = 0; i < (unsigned __int8)AutoBoostThreadState[12]; ++i )
    {
      v27 = 88LL * i;
      v28 = (_RTL_BALANCED_NODE **)&AutoBoostThreadState[v27 + 16];
      if ( ((unsigned __int64)*v28 & 0x7FFFFFFFFFFFFFFCLL) == ((unsigned __int64)&PspActiveProcessLock & 0x7FFFFFFFFFFFFFFCLL)
        && AutoBoostThreadState[v27 + 26]
        && ((unsigned __int8)*v28 & 1) == 0 )
      {
        AutoBoostThreadState[v27 + 26] = 0;
        if ( v28 )
        {
          LegacyAutoBoost::KiAbEntryFreeAndEnableInterrupts(
            v28,
            (struct _KLOCK_ENTRY *)v24,
            (struct _KTHREAD *)&PspActiveProcessLock,
            (void *)1,
            0LL);
          goto LABEL_36;
        }
        break;
      }
    }
    if ( (*((_DWORD *)&v24->0 + 1) & 0x10000) == 0 )
    {
      KeBugCheckEx(0x162u, (ULONG_PTR)v24, (ULONG_PTR)&PspActiveProcessLock, 0LL, 0LL);
    }
    v33 = KeGetCurrentPrcb();
    v34 = (signed __int32 *)v33->SchedulerAssist;
    if ( v34 )
    {
      _m_prefetchw(v34);
      v35 = *v34;
      do
      {
        v36 = v35;
        v35 = _InterlockedCompareExchange(v34, v35 & 0xFFDFFFFF, v35);
      }
      while ( v36 != v35 );
      if ( (v35 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v33);
      }
    }
    _enable();
  }
LABEL_36:
  if ( a1->SpecialApcDisable++ == -1
    && ($75CFF6FCE1ED24E07DB953F9BF118585 *)a1->ApcState.ApcListHead[0].Flink != &a1->152 )
  {
    KiCheckForKernelApcDelivery();
  }
}
