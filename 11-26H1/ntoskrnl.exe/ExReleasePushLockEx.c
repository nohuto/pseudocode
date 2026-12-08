/*
 * XREFs of ExReleasePushLockEx
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbEntryFreeAndEnableInterrupts@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@PEAU_KTHREAD@@PEAXKPEAT_KLOCK_ENTRY_BOOST_BITMAP@@@Z
 *     ?KiAbpEntryUnlink@AutoBoost@@YAXPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpUnboostThread@AutoBoost@@YAXPEAU_KTHREAD@@PEAXT_AB_BOOST_BITMAP@1@PEAU_SINGLE_LIST_ENTRY@@@Z
 *     ExfReleasePushLock
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 */

void __fastcall ExReleasePushLockEx(ULONG_PTR BugCheckParameter2, ULONG_PTR BugCheckParameter1)
{
  __int64 v2; // rdi
  char v3; // bl
  signed __int64 v5; // rax
  signed __int64 v6; // rdx
  ULONG_PTR CurrentThread; // rdx
  unsigned int v8; // ecx
  __int64 *v9; // rax
  __int64 v10; // r15
  unsigned int v11; // r8d
  __int64 v12; // rbp
  char v13; // al
  __int64 v14; // r9
  __int64 v15; // rsi
  unsigned __int8 CurrentIrql; // r12
  int v17; // r8d
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  signed __int8 v20; // al
  signed __int8 v21; // tt
  signed __int8 v22; // al
  signed __int8 v23; // tt
  char v24; // cl
  __int64 v25; // rbx
  struct _KPRCB *v26; // rcx
  signed __int32 *v27; // r8
  struct _KTHREAD *v28; // rbx
  _BYTE *AutoBoostThreadState; // rcx
  unsigned int i; // r9d
  __int64 v31; // rdx
  _RTL_BALANCED_NODE **v32; // r10
  unsigned __int32 v33; // eax
  unsigned __int32 v34; // ett
  signed __int32 v35; // eax
  signed __int32 v36; // ett
  struct _KPRCB *v37; // rcx
  signed __int32 *v38; // r8
  signed __int32 v39; // eax
  signed __int32 v40; // ett

  v2 = 0LL;
  v3 = BugCheckParameter1;
  if ( (BugCheckParameter1 & 0xFFFFFFF8) != 0 )
  {
    KeBugCheckEx(0x152u, (unsigned int)BugCheckParameter1, BugCheckParameter2, 0LL, 0LL);
  }
  _m_prefetchw((const void *)BugCheckParameter2);
  v5 = *(_QWORD *)BugCheckParameter2;
  v6 = *(_QWORD *)BugCheckParameter2 - 16LL;
  if ( *(_QWORD *)BugCheckParameter2 >> 4 <= 1uLL )
  {
    v6 = 0LL;
  }
  if ( (v5 & 2) != 0 || v5 != _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, v6, v5) )
  {
    ExfReleasePushLock((struct _LIST_ENTRY *)BugCheckParameter2);
  }
  if ( (v3 & 2) == 0 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      _disable();
      CurrentThread = (ULONG_PTR)KeGetCurrentThread();
      v8 = 0;
      v9 = *(__int64 **)(CurrentThread + 1136);
      v10 = *v9;
      v11 = *(unsigned __int8 *)(*v9 + 14);
      while ( 1 )
      {
        if ( v8 >= v11 )
        {
          v15 = 0LL;
          if ( (*(_DWORD *)(CurrentThread + 120) & 0x10000) == 0 )
          {
            KeBugCheckEx(0x162u, CurrentThread, BugCheckParameter2, 0LL, 0LL);
          }
          goto LABEL_32;
        }
        v12 = 48LL * v8;
        v13 = *(_BYTE *)(v10 + v12 + 49);
        if ( (v13 & 0x10) == 0 )
        {
          v14 = *(_QWORD *)(v10 + v12 + 16);
          if ( (*(_BYTE *)(v10 + v12 + 48) & 2) != 0 )
          {
            v14 = *(_QWORD *)(v14 + 24);
          }
          if ( v14 == BugCheckParameter2 )
          {
            v15 = v12 + v10 + 16;
            if ( (v13 & 2) != 0 )
            {
              break;
            }
          }
        }
        ++v8;
      }
      CurrentIrql = -1;
      *(_BYTE *)(v10 + v12 + 49) = v13 & 0xFC | 1;
      v17 = 1;
      if ( (*(_BYTE *)(v10 + v12 + 48) & 2) != 0 )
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
          v33 = *SchedulerAssist;
          do
          {
            CurrentThread = v33;
            LODWORD(CurrentThread) = v33 & 0xFFDFFFFF;
            v34 = v33;
            v33 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v33 & 0xFFDFFFFF, v33);
          }
          while ( v34 != v33 );
          if ( (v33 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
        _enable();
        _m_prefetchw((const void *)(v10 + v12 + 51));
        v20 = *(_BYTE *)(v10 + v12 + 51);
        do
        {
          v21 = v20;
          v20 = _InterlockedCompareExchange8((volatile signed __int8 *)(v10 + v12 + 51), v20 | 1, v20);
        }
        while ( v21 != v20 );
        if ( (v20 & 1) != 0 )
        {
          do
          {
            while ( (*(_BYTE *)(v10 + v12 + 51) & 1) != 0 )
            {
              _mm_pause();
            }
            _m_prefetchw((const void *)(v10 + v12 + 51));
            v22 = *(_BYTE *)(v10 + v12 + 51);
            do
            {
              v23 = v22;
              v22 = _InterlockedCompareExchange8((volatile signed __int8 *)(v10 + v12 + 51), v22 | 1, v22);
            }
            while ( v23 != v22 );
          }
          while ( (v22 & 1) != 0 );
        }
        AutoBoost::KiAbpEntryUnlink((AutoBoost *)(v12 + v10 + 16), (struct AutoBoost::_AB_THREAD_ENTRY *)CurrentThread);
        _InterlockedAnd8((volatile signed __int8 *)(v10 + v12 + 51), 0xFEu);
        v17 = 0;
      }
      v24 = *(_BYTE *)(v10 + v12 + 52);
      v25 = *(_QWORD *)(v10 + v12 + 56);
      *(_DWORD *)(v10 + v12 + 56) = 0;
      *(_QWORD *)v15 = 0LL;
      *(_WORD *)(v10 + v12 + 48) = 0;
      *(_WORD *)(v15 - 48LL * (v24 & 0x7F) - 8) |= 1 << (v24 & 0x7F);
      v2 = v25;
      if ( v17 )
      {
LABEL_32:
        v26 = KeGetCurrentPrcb();
        v27 = (signed __int32 *)v26->SchedulerAssist;
        if ( v27 )
        {
          _m_prefetchw(v27);
          v35 = *v27;
          do
          {
            v36 = v35;
            v35 = _InterlockedCompareExchange(v27, v35 & 0xFFDFFFFF, v35);
          }
          while ( v36 != v35 );
          if ( (v35 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v26);
          }
        }
        _enable();
        goto LABEL_39;
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
LABEL_39:
      if ( (_DWORD)v2 )
      {
        AutoBoost::KiAbpUnboostThread(
          *(volatile signed __int32 **)(v15 - 48LL * (*(_BYTE *)(v15 + 36) & 0x7F) - 16),
          BugCheckParameter2,
          v2,
          0LL);
      }
    }
    else
    {
      v28 = KeGetCurrentThread();
      _disable();
      AutoBoostThreadState = v28->AutoBoostThreadState;
      for ( i = 0; i < (unsigned __int8)AutoBoostThreadState[12]; ++i )
      {
        v31 = 88LL * i;
        v32 = (_RTL_BALANCED_NODE **)&AutoBoostThreadState[v31 + 16];
        if ( ((unsigned __int64)*v32 & 0x7FFFFFFFFFFFFFFCLL) == (BugCheckParameter2 & 0x7FFFFFFFFFFFFFFCLL)
          && AutoBoostThreadState[v31 + 26]
          && ((unsigned __int8)*v32 & 1) == 0 )
        {
          AutoBoostThreadState[v31 + 26] = 0;
          if ( v32 )
          {
            LegacyAutoBoost::KiAbEntryFreeAndEnableInterrupts(
              v32,
              (struct _KLOCK_ENTRY *)v28,
              (struct _KTHREAD *)BugCheckParameter2,
              (void *)1,
              0LL);
            return;
          }
          break;
        }
      }
      if ( (*((_DWORD *)&v28->0 + 1) & 0x10000) == 0 )
      {
        KeBugCheckEx(0x162u, (ULONG_PTR)v28, BugCheckParameter2, 0LL, 0LL);
      }
      v37 = KeGetCurrentPrcb();
      v38 = (signed __int32 *)v37->SchedulerAssist;
      if ( v38 )
      {
        _m_prefetchw(v38);
        v39 = *v38;
        do
        {
          v40 = v39;
          v39 = _InterlockedCompareExchange(v38, v39 & 0xFFDFFFFF, v39);
        }
        while ( v40 != v39 );
        if ( (v39 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v37);
        }
      }
      _enable();
    }
  }
}
