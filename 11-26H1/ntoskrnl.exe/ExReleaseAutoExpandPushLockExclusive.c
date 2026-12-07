/*
 * XREFs of ExReleaseAutoExpandPushLockExclusive
 * Callers:
 *     MiUnlockAwePagesExclusive
 *     MiUnlockAweVadsExclusive
 *     MiUnlockLoaderEntry
 * Callees:
 *     ?KiAbEntryFreeAndEnableInterrupts@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@PEAU_KTHREAD@@PEAXKPEAT_KLOCK_ENTRY_BOOST_BITMAP@@@Z
 *     ?KiAbpEntryUnlink@AutoBoost@@YAXPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpUnboostThread@AutoBoost@@YAXPEAU_KTHREAD@@PEAXT_AB_BOOST_BITMAP@1@PEAU_SINGLE_LIST_ENTRY@@@Z
 *     ExfReleasePushLock
 *     ExpReleaseFannedOutPushLockExclusive
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 */

void __fastcall ExReleaseAutoExpandPushLockExclusive(unsigned __int64 a1, ULONG_PTR BugCheckParameter1)
{
  char v2; // bl
  int v4; // ecx
  signed __int64 v5; // rax
  __int64 v6; // rdi
  signed __int64 v7; // rdx
  signed __int64 v8; // rtt
  ULONG_PTR CurrentThread; // rdx
  unsigned int v10; // ecx
  __int64 *v11; // rax
  __int64 v12; // r15
  unsigned int v13; // r8d
  __int64 v14; // rbp
  char v15; // al
  struct _KTHREAD *v16; // r9
  __int64 v17; // rsi
  unsigned __int8 CurrentIrql; // r12
  int v19; // r8d
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  signed __int8 v22; // al
  signed __int8 v23; // tt
  signed __int8 v24; // al
  signed __int8 v25; // tt
  char v26; // cl
  __int64 v27; // rbx
  struct _KPRCB *v28; // rcx
  signed __int32 *v29; // r8
  struct _KTHREAD *v30; // rbx
  _BYTE *AutoBoostThreadState; // rcx
  unsigned int i; // r9d
  __int64 v33; // rdx
  LegacyAutoBoost *v34; // r10
  unsigned __int32 v35; // eax
  unsigned __int32 v36; // ett
  signed __int32 v37; // eax
  signed __int32 v38; // ett
  struct _KPRCB *v39; // rcx
  signed __int32 *v40; // r8
  signed __int32 v41; // eax
  signed __int32 v42; // ett
  union _KLOCK_ENTRY_BOOST_BITMAP *v43; // [rsp+28h] [rbp-40h]

  v2 = BugCheckParameter1;
  if ( (BugCheckParameter1 & 0xFFFFFFF8) != 0 )
  {
    KeBugCheckEx(0x152u, (unsigned int)BugCheckParameter1, a1, 0LL, 0LL);
  }
  v4 = *(_DWORD *)(a1 + 8);
  if ( (v4 & 1) != 0 )
  {
    ExpReleaseFannedOutPushLockExclusive(v4 & 0xFFFFFFF8);
  }
  else if ( (*(_DWORD *)(a1 + 12) & 0xF0000u) < 0xF0000 )
  {
    *(_DWORD *)(a1 + 12) += 0x10000;
  }
  _m_prefetchw((const void *)a1);
  v5 = *(_QWORD *)a1;
  v6 = 0LL;
  v7 = *(_QWORD *)a1 - 16LL;
  if ( *(_QWORD *)a1 >> 4 <= 1uLL )
  {
    v7 = 0LL;
  }
  if ( (v5 & 2) != 0 || (v8 = *(_QWORD *)a1, v8 != _InterlockedCompareExchange64((volatile signed __int64 *)a1, v7, v5)) )
  {
    ExfReleasePushLock((_QWORD *)a1);
  }
  if ( (v2 & 2) == 0 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      _disable();
      CurrentThread = (ULONG_PTR)KeGetCurrentThread();
      v10 = 0;
      v11 = *(__int64 **)(CurrentThread + 1136);
      v12 = *v11;
      v13 = *(unsigned __int8 *)(*v11 + 14);
      while ( 1 )
      {
        if ( v10 >= v13 )
        {
          v17 = 0LL;
          if ( (*(_DWORD *)(CurrentThread + 120) & 0x10000) == 0 )
          {
            KeBugCheckEx(0x162u, CurrentThread, a1, 0LL, 0LL);
          }
          goto LABEL_35;
        }
        v14 = 48LL * v10;
        v15 = *(_BYTE *)(v12 + v14 + 49);
        if ( (v15 & 0x10) == 0 )
        {
          v16 = *(struct _KTHREAD **)(v12 + v14 + 16);
          if ( (*(_BYTE *)(v12 + v14 + 48) & 2) != 0 )
          {
            v16 = (struct _KTHREAD *)v16->SListFaultAddress;
          }
          if ( v16 == (struct _KTHREAD *)a1 )
          {
            v17 = v14 + v12 + 16;
            if ( (v15 & 2) != 0 )
            {
              break;
            }
          }
        }
        ++v10;
      }
      CurrentIrql = -1;
      *(_BYTE *)(v12 + v14 + 49) = v15 & 0xFC | 1;
      v19 = 1;
      if ( (*(_BYTE *)(v12 + v14 + 48) & 2) != 0 )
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
          v35 = *SchedulerAssist;
          do
          {
            CurrentThread = v35;
            LODWORD(CurrentThread) = v35 & 0xFFDFFFFF;
            v36 = v35;
            v35 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v35 & 0xFFDFFFFF, v35);
          }
          while ( v36 != v35 );
          if ( (v35 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
        _enable();
        _m_prefetchw((const void *)(v12 + v14 + 51));
        v22 = *(_BYTE *)(v12 + v14 + 51);
        do
        {
          v23 = v22;
          v22 = _InterlockedCompareExchange8((volatile signed __int8 *)(v12 + v14 + 51), v22 | 1, v22);
        }
        while ( v23 != v22 );
        if ( (v22 & 1) != 0 )
        {
          do
          {
            while ( (*(_BYTE *)(v12 + v14 + 51) & 1) != 0 )
            {
              _mm_pause();
            }
            _m_prefetchw((const void *)(v12 + v14 + 51));
            v24 = *(_BYTE *)(v12 + v14 + 51);
            do
            {
              v25 = v24;
              v24 = _InterlockedCompareExchange8((volatile signed __int8 *)(v12 + v14 + 51), v24 | 1, v24);
            }
            while ( v25 != v24 );
          }
          while ( (v24 & 1) != 0 );
        }
        AutoBoost::KiAbpEntryUnlink((AutoBoost *)(v14 + v12 + 16), (struct AutoBoost::_AB_THREAD_ENTRY *)CurrentThread);
        _InterlockedAnd8((volatile signed __int8 *)(v12 + v14 + 51), 0xFEu);
        v19 = 0;
      }
      v26 = *(_BYTE *)(v12 + v14 + 52);
      v27 = *(_QWORD *)(v12 + v14 + 56);
      *(_DWORD *)(v12 + v14 + 56) = 0;
      *(_QWORD *)v17 = 0LL;
      *(_WORD *)(v12 + v14 + 48) = 0;
      *(_WORD *)(v17 - 48LL * (v26 & 0x7F) - 8) |= 1 << (v26 & 0x7F);
      v6 = v27;
      if ( v19 )
      {
LABEL_35:
        v28 = KeGetCurrentPrcb();
        v29 = (signed __int32 *)v28->SchedulerAssist;
        if ( v29 )
        {
          _m_prefetchw(v29);
          v37 = *v29;
          do
          {
            v38 = v37;
            v37 = _InterlockedCompareExchange(v29, v37 & 0xFFDFFFFF, v37);
          }
          while ( v38 != v37 );
          if ( (v37 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(v28);
          }
        }
        _enable();
        goto LABEL_42;
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
LABEL_42:
      if ( (_DWORD)v6 )
      {
        AutoBoost::KiAbpUnboostThread(*(_QWORD *)(v17 - 48LL * (*(_BYTE *)(v17 + 36) & 0x7F) - 16), a1, v6);
      }
    }
    else
    {
      v30 = KeGetCurrentThread();
      _disable();
      AutoBoostThreadState = v30->AutoBoostThreadState;
      for ( i = 0; i < (unsigned __int8)AutoBoostThreadState[12]; ++i )
      {
        v33 = 88LL * i;
        v34 = (LegacyAutoBoost *)&AutoBoostThreadState[v33 + 16];
        if ( (*(_QWORD *)v34 & 0x7FFFFFFFFFFFFFFCLL) == (a1 & 0x7FFFFFFFFFFFFFFCLL)
          && AutoBoostThreadState[v33 + 26]
          && (*(_QWORD *)v34 & 1) == 0 )
        {
          AutoBoostThreadState[v33 + 26] = 0;
          if ( v34 )
          {
            LegacyAutoBoost::KiAbEntryFreeAndEnableInterrupts(
              v34,
              (struct _KLOCK_ENTRY *)v30,
              (struct _KTHREAD *)a1,
              (void *)1,
              0,
              v43);
            return;
          }
          break;
        }
      }
      if ( (*((_DWORD *)&v30->0 + 1) & 0x10000) == 0 )
      {
        KeBugCheckEx(0x162u, (ULONG_PTR)v30, a1, 0LL, 0LL);
      }
      v39 = KeGetCurrentPrcb();
      v40 = (signed __int32 *)v39->SchedulerAssist;
      if ( v40 )
      {
        _m_prefetchw(v40);
        v41 = *v40;
        do
        {
          v42 = v41;
          v41 = _InterlockedCompareExchange(v40, v41 & 0xFFDFFFFF, v41);
        }
        while ( v42 != v41 );
        if ( (v41 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(v39);
        }
      }
      _enable();
    }
  }
}
