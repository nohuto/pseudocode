/*
 * XREFs of ExReleasePushLockSharedEx
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbEntryFreeAndEnableInterrupts@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@PEAU_KTHREAD@@PEAXKPEAT_KLOCK_ENTRY_BOOST_BITMAP@@@Z
 *     ?KiAbpEntryUnlink@AutoBoost@@YAXPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpUnboostThread@AutoBoost@@YAXPEAU_KTHREAD@@PEAXT_AB_BOOST_BITMAP@1@PEAU_SINGLE_LIST_ENTRY@@@Z
 *     ExfReleasePushLockShared
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 */

void ExReleasePushLockSharedEx(PULONG_PTR PushLock, ULONG Flags)
{
  __int64 v2; // rdi
  char v3; // bl
  ULONG_PTR CurrentThread; // rdx
  unsigned int v6; // ecx
  __int64 *v7; // rax
  __int64 v8; // r15
  unsigned int v9; // r8d
  __int64 v10; // r14
  char v11; // al
  unsigned __int64 *v12; // r9
  __int64 v13; // rsi
  unsigned __int8 CurrentIrql; // r12
  int v15; // r8d
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  signed __int8 v18; // al
  signed __int8 v19; // tt
  signed __int8 v20; // al
  signed __int8 v21; // tt
  char v22; // cl
  __int64 v23; // rbx
  struct _KPRCB *v24; // rcx
  signed __int32 *v25; // r8
  struct _KTHREAD *v26; // rbx
  _BYTE *AutoBoostThreadState; // rcx
  unsigned int i; // r9d
  __int64 v29; // rdx
  _RTL_BALANCED_NODE **v30; // r10
  unsigned __int32 v31; // eax
  unsigned __int32 v32; // ett
  signed __int32 v33; // eax
  signed __int32 v34; // ett
  struct _KPRCB *v35; // rcx
  signed __int32 *v36; // r8
  signed __int32 v37; // eax
  signed __int32 v38; // ett

  v2 = 0LL;
  v3 = Flags;
  if ( (Flags & 0xFFFFFFF8) != 0 )
  {
    KeBugCheckEx(0x152u, Flags, (ULONG_PTR)PushLock, 0LL, 0LL);
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)PushLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(PushLock);
  }
  if ( (v3 & 2) == 0 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      _disable();
      CurrentThread = (ULONG_PTR)KeGetCurrentThread();
      v6 = 0;
      v7 = *(__int64 **)(CurrentThread + 1136);
      v8 = *v7;
      v9 = *(unsigned __int8 *)(*v7 + 14);
      while ( 1 )
      {
        if ( v6 >= v9 )
        {
          v13 = 0LL;
          if ( (*(_DWORD *)(CurrentThread + 120) & 0x10000) == 0 )
          {
            KeBugCheckEx(0x162u, CurrentThread, (ULONG_PTR)PushLock, 0LL, 0LL);
          }
          goto LABEL_30;
        }
        v10 = 48LL * v6;
        v11 = *(_BYTE *)(v8 + v10 + 49);
        if ( (v11 & 0x10) == 0 )
        {
          v12 = *(unsigned __int64 **)(v8 + v10 + 16);
          if ( (*(_BYTE *)(v8 + v10 + 48) & 2) != 0 )
          {
            v12 = (unsigned __int64 *)v12[3];
          }
          if ( v12 == PushLock )
          {
            v13 = v10 + v8 + 16;
            if ( (v11 & 2) != 0 )
            {
              break;
            }
          }
        }
        ++v6;
      }
      CurrentIrql = -1;
      v15 = 1;
      *(_BYTE *)(v10 + v8 + 49) = *(_BYTE *)(v10 + v8 + 49) & 0xFC | 1;
      if ( (*(_BYTE *)(v10 + v8 + 48) & 2) != 0 )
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
          v31 = *SchedulerAssist;
          do
          {
            CurrentThread = v31;
            LODWORD(CurrentThread) = v31 & 0xFFDFFFFF;
            v32 = v31;
            v31 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v31 & 0xFFDFFFFF, v31);
          }
          while ( v32 != v31 );
          if ( (v31 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
        _enable();
        _m_prefetchw((const void *)(v10 + v8 + 51));
        v18 = *(_BYTE *)(v10 + v8 + 51);
        do
        {
          v19 = v18;
          v18 = _InterlockedCompareExchange8((volatile signed __int8 *)(v10 + v8 + 51), v18 | 1, v18);
        }
        while ( v19 != v18 );
        if ( (v18 & 1) != 0 )
        {
          do
          {
            while ( (*(_BYTE *)(v10 + v8 + 51) & 1) != 0 )
            {
              _mm_pause();
            }
            _m_prefetchw((const void *)(v10 + v8 + 51));
            v20 = *(_BYTE *)(v10 + v8 + 51);
            do
            {
              v21 = v20;
              v20 = _InterlockedCompareExchange8((volatile signed __int8 *)(v10 + v8 + 51), v20 | 1, v20);
            }
            while ( v21 != v20 );
          }
          while ( (v20 & 1) != 0 );
        }
        AutoBoost::KiAbpEntryUnlink((AutoBoost *)(v10 + v8 + 16), (struct AutoBoost::_AB_THREAD_ENTRY *)CurrentThread);
        _InterlockedAnd8((volatile signed __int8 *)(v10 + v8 + 51), 0xFEu);
        v15 = 0;
      }
      v22 = *(_BYTE *)(v10 + v8 + 52);
      v23 = *(_QWORD *)(v10 + v8 + 56);
      *(_DWORD *)(v10 + v8 + 56) = 0;
      *(_QWORD *)v13 = 0LL;
      *(_WORD *)(v10 + v8 + 48) = 0;
      *(_WORD *)(v13 - 48LL * (v22 & 0x7F) - 8) |= 1 << (v22 & 0x7F);
      v2 = v23;
      if ( v15 )
      {
LABEL_30:
        v24 = KeGetCurrentPrcb();
        v25 = (signed __int32 *)v24->SchedulerAssist;
        if ( v25 )
        {
          _m_prefetchw(v25);
          v33 = *v25;
          do
          {
            v34 = v33;
            v33 = _InterlockedCompareExchange(v25, v33 & 0xFFDFFFFF, v33);
          }
          while ( v34 != v33 );
          if ( (v33 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v24);
          }
        }
        _enable();
        goto LABEL_37;
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
LABEL_37:
      if ( (_DWORD)v2 )
      {
        AutoBoost::KiAbpUnboostThread(
          *(volatile signed __int32 **)(v13 - 48LL * (*(_BYTE *)(v13 + 36) & 0x7F) - 16),
          (__int64)PushLock,
          v2,
          0LL);
      }
    }
    else
    {
      v26 = KeGetCurrentThread();
      _disable();
      AutoBoostThreadState = v26->AutoBoostThreadState;
      for ( i = 0; i < (unsigned __int8)AutoBoostThreadState[12]; ++i )
      {
        v29 = 88LL * i;
        v30 = (_RTL_BALANCED_NODE **)&AutoBoostThreadState[v29 + 16];
        if ( ((unsigned __int64)*v30 & 0x7FFFFFFFFFFFFFFCLL) == ((unsigned __int64)PushLock & 0x7FFFFFFFFFFFFFFCLL)
          && AutoBoostThreadState[v29 + 26]
          && ((unsigned __int8)*v30 & 1) == 0 )
        {
          AutoBoostThreadState[v29 + 26] = 0;
          if ( v30 )
          {
            LegacyAutoBoost::KiAbEntryFreeAndEnableInterrupts(
              v30,
              (struct _KLOCK_ENTRY *)v26,
              (struct _KTHREAD *)PushLock,
              (void *)1,
              0LL);
            return;
          }
          break;
        }
      }
      if ( (*((_DWORD *)&v26->0 + 1) & 0x10000) == 0 )
      {
        KeBugCheckEx(0x162u, (ULONG_PTR)v26, (ULONG_PTR)PushLock, 0LL, 0LL);
      }
      v35 = KeGetCurrentPrcb();
      v36 = (signed __int32 *)v35->SchedulerAssist;
      if ( v36 )
      {
        _m_prefetchw(v36);
        v37 = *v36;
        do
        {
          v38 = v37;
          v37 = _InterlockedCompareExchange(v36, v37 & 0xFFDFFFFF, v37);
        }
        while ( v38 != v37 );
        if ( (v37 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v35);
        }
      }
      _enable();
    }
  }
}
