/*
 * XREFs of ExReleaseCacheAwarePushLockSharedEx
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

void __fastcall ExReleaseCacheAwarePushLockSharedEx(unsigned __int64 *BugCheckParameter2, ULONG_PTR BugCheckParameter1)
{
  __int64 v2; // rdi
  char v3; // bl
  ULONG_PTR v5; // r15
  ULONG_PTR CurrentThread; // rdx
  unsigned int v7; // ecx
  __int64 *v8; // rax
  __int64 v9; // r14
  unsigned int v10; // r8d
  __int64 v11; // rbp
  char v12; // al
  __int64 v13; // r9
  __int64 v14; // rsi
  unsigned __int8 CurrentIrql; // r12
  int v16; // r8d
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  signed __int8 v19; // al
  signed __int8 v20; // tt
  signed __int8 v21; // al
  signed __int8 v22; // tt
  char v23; // cl
  __int64 v24; // rbx
  struct _KPRCB *v25; // rcx
  signed __int32 *v26; // r8
  struct _KTHREAD *v27; // rbx
  _BYTE *AutoBoostThreadState; // rcx
  unsigned int i; // r9d
  __int64 v30; // rdx
  _RTL_BALANCED_NODE **v31; // r10
  unsigned __int32 v32; // eax
  unsigned __int32 v33; // ett
  signed __int32 v34; // eax
  signed __int32 v35; // ett
  struct _KPRCB *v36; // rcx
  signed __int32 *v37; // r8
  signed __int32 v38; // eax
  signed __int32 v39; // ett

  v2 = 0LL;
  v3 = BugCheckParameter1;
  if ( (BugCheckParameter1 & 0xFFFFFFF8) != 0 )
  {
    KeBugCheckEx(0x152u, (unsigned int)BugCheckParameter1, (ULONG_PTR)BugCheckParameter2, 0LL, 0LL);
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(BugCheckParameter2);
  }
  if ( (v3 & 2) == 0 )
  {
    v5 = BugCheckParameter2[2];
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      _disable();
      CurrentThread = (ULONG_PTR)KeGetCurrentThread();
      v7 = 0;
      v8 = *(__int64 **)(CurrentThread + 1136);
      v9 = *v8;
      v10 = *(unsigned __int8 *)(*v8 + 14);
      while ( 1 )
      {
        if ( v7 >= v10 )
        {
          v14 = 0LL;
          if ( (*(_DWORD *)(CurrentThread + 120) & 0x10000) == 0 )
          {
            KeBugCheckEx(0x162u, CurrentThread, v5, 0LL, 0LL);
          }
          goto LABEL_30;
        }
        v11 = 48LL * v7;
        v12 = *(_BYTE *)(v9 + v11 + 49);
        if ( (v12 & 0x10) == 0 )
        {
          v13 = *(_QWORD *)(v9 + v11 + 16);
          if ( (*(_BYTE *)(v9 + v11 + 48) & 2) != 0 )
          {
            v13 = *(_QWORD *)(v13 + 24);
          }
          if ( v13 == v5 )
          {
            v14 = v11 + v9 + 16;
            if ( (v12 & 2) != 0 )
            {
              break;
            }
          }
        }
        ++v7;
      }
      CurrentIrql = -1;
      *(_BYTE *)(v9 + v11 + 49) = v12 & 0xFC | 1;
      v16 = 1;
      if ( (*(_BYTE *)(v9 + v11 + 48) & 2) != 0 )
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
          v32 = *SchedulerAssist;
          do
          {
            CurrentThread = v32;
            LODWORD(CurrentThread) = v32 & 0xFFDFFFFF;
            v33 = v32;
            v32 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v32 & 0xFFDFFFFF, v32);
          }
          while ( v33 != v32 );
          if ( (v32 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
        _enable();
        _m_prefetchw((const void *)(v9 + v11 + 51));
        v19 = *(_BYTE *)(v9 + v11 + 51);
        do
        {
          v20 = v19;
          v19 = _InterlockedCompareExchange8((volatile signed __int8 *)(v9 + v11 + 51), v19 | 1, v19);
        }
        while ( v20 != v19 );
        if ( (v19 & 1) != 0 )
        {
          do
          {
            while ( (*(_BYTE *)(v9 + v11 + 51) & 1) != 0 )
            {
              _mm_pause();
            }
            _m_prefetchw((const void *)(v9 + v11 + 51));
            v21 = *(_BYTE *)(v9 + v11 + 51);
            do
            {
              v22 = v21;
              v21 = _InterlockedCompareExchange8((volatile signed __int8 *)(v9 + v11 + 51), v21 | 1, v21);
            }
            while ( v22 != v21 );
          }
          while ( (v21 & 1) != 0 );
        }
        AutoBoost::KiAbpEntryUnlink((AutoBoost *)(v11 + v9 + 16), (struct AutoBoost::_AB_THREAD_ENTRY *)CurrentThread);
        _InterlockedAnd8((volatile signed __int8 *)(v9 + v11 + 51), 0xFEu);
        v16 = 0;
      }
      v23 = *(_BYTE *)(v9 + v11 + 52);
      v24 = *(_QWORD *)(v9 + v11 + 56);
      *(_DWORD *)(v9 + v11 + 56) = 0;
      *(_QWORD *)v14 = 0LL;
      *(_WORD *)(v9 + v11 + 48) = 0;
      *(_WORD *)(v14 - 48LL * (v23 & 0x7F) - 8) |= 1 << (v23 & 0x7F);
      v2 = v24;
      if ( v16 )
      {
LABEL_30:
        v25 = KeGetCurrentPrcb();
        v26 = (signed __int32 *)v25->SchedulerAssist;
        if ( v26 )
        {
          _m_prefetchw(v26);
          v34 = *v26;
          do
          {
            v35 = v34;
            v34 = _InterlockedCompareExchange(v26, v34 & 0xFFDFFFFF, v34);
          }
          while ( v35 != v34 );
          if ( (v34 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v25);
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
          *(volatile signed __int32 **)(v14 - 48LL * (*(_BYTE *)(v14 + 36) & 0x7F) - 16),
          v5,
          v2,
          0LL);
      }
    }
    else
    {
      v27 = KeGetCurrentThread();
      _disable();
      AutoBoostThreadState = v27->AutoBoostThreadState;
      for ( i = 0; i < (unsigned __int8)AutoBoostThreadState[12]; ++i )
      {
        v30 = 88LL * i;
        v31 = (_RTL_BALANCED_NODE **)&AutoBoostThreadState[v30 + 16];
        if ( ((unsigned __int64)*v31 & 0x7FFFFFFFFFFFFFFCLL) == (v5 & 0x7FFFFFFFFFFFFFFCLL)
          && AutoBoostThreadState[v30 + 26]
          && ((unsigned __int8)*v31 & 1) == 0 )
        {
          AutoBoostThreadState[v30 + 26] = 0;
          if ( v31 )
          {
            LegacyAutoBoost::KiAbEntryFreeAndEnableInterrupts(
              v31,
              (struct _KLOCK_ENTRY *)v27,
              (struct _KTHREAD *)v5,
              (void *)1,
              0LL);
            return;
          }
          break;
        }
      }
      if ( (*((_DWORD *)&v27->0 + 1) & 0x10000) == 0 )
      {
        KeBugCheckEx(0x162u, (ULONG_PTR)v27, v5, 0LL, 0LL);
      }
      v36 = KeGetCurrentPrcb();
      v37 = (signed __int32 *)v36->SchedulerAssist;
      if ( v37 )
      {
        _m_prefetchw(v37);
        v38 = *v37;
        do
        {
          v39 = v38;
          v38 = _InterlockedCompareExchange(v37, v38 & 0xFFDFFFFF, v38);
        }
        while ( v39 != v38 );
        if ( (v38 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v36);
        }
      }
      _enable();
    }
  }
}
