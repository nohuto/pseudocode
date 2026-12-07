/*
 * XREFs of ExReleaseAutoExpandPushLockShared
 * Callers:
 *     FsRtlLookupPerFileObjectContext
 *     FsRtlLookupPerStreamContextInternal
 *     FsRtlReleaseAutoExpandPushLockShared
 *     MiUnlockAweVadsShared
 *     MiUnlockLoaderEntry
 * Callees:
 *     ?KiAbEntryFreeAndEnableInterrupts@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@PEAU_KTHREAD@@PEAXKPEAT_KLOCK_ENTRY_BOOST_BITMAP@@@Z
 *     ?KiAbpEntryUnlink@AutoBoost@@YAXPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpUnboostThread@AutoBoost@@YAXPEAU_KTHREAD@@PEAXT_AB_BOOST_BITMAP@1@PEAU_SINGLE_LIST_ENTRY@@@Z
 *     ExfReleasePushLockShared
 *     ExfReleasePushLockSharedEx
 *     ExpTryExpandAutoExpandPushLock
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 */

void __fastcall ExReleaseAutoExpandPushLockShared(ULONG_PTR BugCheckParameter2, ULONG_PTR BugCheckParameter1)
{
  char v2; // bl
  unsigned __int8 CurrentIrql; // r15
  ULONG_PTR CurrentThread; // rdx
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  int v7; // r13d
  signed __int8 v8; // al
  signed __int8 v9; // tt
  signed __int8 v10; // al
  signed __int8 v11; // tt
  char v12; // cl
  __int64 v13; // rbx
  struct _KPRCB *v14; // rcx
  signed __int32 *v15; // r8
  unsigned __int32 v16; // eax
  unsigned __int32 v17; // ett
  signed __int32 v18; // eax
  signed __int32 v19; // ett
  unsigned int v20; // eax
  unsigned int v21; // ecx
  __int64 *v22; // rax
  __int64 v23; // r14
  unsigned int v24; // r8d
  __int64 v25; // rbp
  char v26; // al
  struct _KTHREAD *v27; // r9
  __int64 v28; // rdi
  struct _KTHREAD *v29; // rbx
  _BYTE *AutoBoostThreadState; // rcx
  unsigned int i; // r9d
  __int64 v32; // rdx
  LegacyAutoBoost *v33; // r10
  unsigned __int64 v34; // rsi
  unsigned int v35; // edi
  unsigned int v36; // eax
  unsigned int v37; // edx
  unsigned __int64 v38; // rax
  struct _KPRCB *v39; // rcx
  signed __int32 *v40; // r8
  signed __int32 v41; // eax
  signed __int32 v42; // ett
  union _KLOCK_ENTRY_BOOST_BITMAP *v43; // [rsp+28h] [rbp-30h]
  unsigned __int64 v44; // [rsp+70h] [rbp+18h] BYREF

  v2 = BugCheckParameter1;
  v44 = 0LL;
  if ( (BugCheckParameter1 & 0xFFFFFFF8) != 0 || (BugCheckParameter2 & 2) != 0 && (BugCheckParameter1 & 2) != 0 )
  {
    KeBugCheckEx(0x152u, (unsigned int)BugCheckParameter1, BugCheckParameter2, 0LL, 0LL);
  }
  v34 = BugCheckParameter2 & 0xFFFFFFFFFFFFFFFCuLL;
  if ( (BugCheckParameter2 & 1) == 0 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v34, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v34);
    }
    v34 = *(_QWORD *)(v34 + 8);
    goto LABEL_38;
  }
  _m_prefetchw((const void *)(v34 + 12));
  v35 = *(_DWORD *)(v34 + 12);
  if ( v35 >= 0x80000000 && (*(_DWORD *)(v34 + 8) & 3) == 0 )
  {
    if ( (unsigned __int16)v35 < (unsigned int)ExpAeCycleCountThreshold
      || (v35 & 0xF0000) >= 0xF0000
      || KeGetCurrentIrql() >= 2u )
    {
      v35 = (v35 >> 2) & 0x3FF33FFF;
      *(_DWORD *)(v34 + 12) = v35;
    }
    else
    {
      ExpTryExpandAutoExpandPushLock(BugCheckParameter2 & 0xFFFFFFFFFFFFFFFCuLL);
    }
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v34, 0LL, 17LL) == 17 )
  {
LABEL_35:
    if ( v35 >= 0x80000000 )
    {
      goto LABEL_38;
    }
    v20 = v35 + 0x100000;
    goto LABEL_37;
  }
  if ( (v35 & ExpAeSamplingPeriodMask) == 0 )
  {
    ExfReleasePushLockSharedEx((unsigned __int64 *)v34, &v44);
    if ( !v44 )
    {
      goto LABEL_38;
    }
    v37 = *(_DWORD *)(v34 + 12);
    if ( v37 >= 0x80000000 )
    {
      goto LABEL_38;
    }
    v38 = v44 >> ExpAeCycleCountScaler;
    if ( v44 >> ExpAeCycleCountScaler > 0x1FF )
    {
      LODWORD(v38) = 511;
    }
    v35 = v38 + v37;
    goto LABEL_35;
  }
  ExfReleasePushLockSharedEx((unsigned __int64 *)v34, 0LL);
  v36 = *(_DWORD *)(v34 + 12);
  if ( v36 < 0x80000000 )
  {
    v20 = v36 + 0x100000;
LABEL_37:
    *(_DWORD *)(v34 + 12) = v20;
  }
LABEL_38:
  if ( (v2 & 2) == 0 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      v13 = 0LL;
      _disable();
      CurrentThread = (ULONG_PTR)KeGetCurrentThread();
      v21 = 0;
      v22 = *(__int64 **)(CurrentThread + 1136);
      v23 = *v22;
      v24 = *(unsigned __int8 *)(*v22 + 14);
      while ( 1 )
      {
        if ( v21 >= v24 )
        {
          v28 = 0LL;
          if ( (*(_DWORD *)(CurrentThread + 120) & 0x10000) == 0 )
          {
            KeBugCheckEx(0x162u, CurrentThread, v34, 0LL, 0LL);
          }
          goto LABEL_17;
        }
        v25 = 48LL * v21;
        v26 = *(_BYTE *)(v23 + v25 + 49);
        if ( (v26 & 0x10) == 0 )
        {
          v27 = *(struct _KTHREAD **)(v23 + v25 + 16);
          if ( (*(_BYTE *)(v23 + v25 + 48) & 2) != 0 )
          {
            v27 = (struct _KTHREAD *)v27->SListFaultAddress;
          }
          if ( v27 == (struct _KTHREAD *)v34 )
          {
            v28 = v25 + v23 + 16;
            if ( (v26 & 2) != 0 )
            {
              break;
            }
          }
        }
        ++v21;
      }
      CurrentIrql = -1;
      v7 = 1;
      *(_BYTE *)(v23 + v25 + 49) = v26 & 0xFC | 1;
      if ( (*(_BYTE *)(v23 + v25 + 48) & 2) != 0 )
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
          v16 = *SchedulerAssist;
          do
          {
            CurrentThread = v16;
            LODWORD(CurrentThread) = v16 & 0xFFDFFFFF;
            v17 = v16;
            v16 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v16 & 0xFFDFFFFF, v16);
          }
          while ( v17 != v16 );
          if ( (v16 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
        _enable();
        v7 = 0;
        _m_prefetchw((const void *)(v23 + v25 + 51));
        v8 = *(_BYTE *)(v23 + v25 + 51);
        do
        {
          v9 = v8;
          v8 = _InterlockedCompareExchange8((volatile signed __int8 *)(v23 + v25 + 51), v8 | 1, v8);
        }
        while ( v9 != v8 );
        if ( (v8 & 1) != 0 )
        {
          do
          {
            while ( (*(_BYTE *)(v23 + v25 + 51) & 1) != 0 )
            {
              _mm_pause();
            }
            _m_prefetchw((const void *)(v23 + v25 + 51));
            v10 = *(_BYTE *)(v23 + v25 + 51);
            do
            {
              v11 = v10;
              v10 = _InterlockedCompareExchange8((volatile signed __int8 *)(v23 + v25 + 51), v10 | 1, v10);
            }
            while ( v11 != v10 );
          }
          while ( (v10 & 1) != 0 );
        }
        AutoBoost::KiAbpEntryUnlink((AutoBoost *)(v25 + v23 + 16), (struct AutoBoost::_AB_THREAD_ENTRY *)CurrentThread);
        _InterlockedAnd8((volatile signed __int8 *)(v23 + v25 + 51), 0xFEu);
      }
      v12 = *(_BYTE *)(v23 + v25 + 52);
      v13 = *(_QWORD *)(v23 + v25 + 56);
      *(_DWORD *)(v23 + v25 + 56) = 0;
      *(_QWORD *)v28 = 0LL;
      *(_WORD *)(v23 + v25 + 48) = 0;
      *(_WORD *)(v28 - 48LL * (v12 & 0x7F) - 8) |= 1 << (v12 & 0x7F);
      if ( v7 )
      {
LABEL_17:
        v14 = KeGetCurrentPrcb();
        v15 = (signed __int32 *)v14->SchedulerAssist;
        if ( v15 )
        {
          _m_prefetchw(v15);
          v18 = *v15;
          do
          {
            v19 = v18;
            v18 = _InterlockedCompareExchange(v15, v18 & 0xFFDFFFFF, v18);
          }
          while ( v19 != v18 );
          if ( (v18 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(v14);
          }
        }
        _enable();
        goto LABEL_24;
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
LABEL_24:
      if ( (_DWORD)v13 )
      {
        AutoBoost::KiAbpUnboostThread(*(_QWORD *)(v28 - 48LL * (*(_BYTE *)(v28 + 36) & 0x7F) - 16), v34, v13);
      }
    }
    else
    {
      v29 = KeGetCurrentThread();
      _disable();
      AutoBoostThreadState = v29->AutoBoostThreadState;
      for ( i = 0; i < (unsigned __int8)AutoBoostThreadState[12]; ++i )
      {
        v32 = 88LL * i;
        v33 = (LegacyAutoBoost *)&AutoBoostThreadState[v32 + 16];
        if ( (*(_QWORD *)v33 & 0x7FFFFFFFFFFFFFFCLL) == (v34 & 0x7FFFFFFFFFFFFFFCLL)
          && AutoBoostThreadState[v32 + 26]
          && (*(_QWORD *)v33 & 1) == 0 )
        {
          AutoBoostThreadState[v32 + 26] = 0;
          if ( v33 )
          {
            LegacyAutoBoost::KiAbEntryFreeAndEnableInterrupts(
              v33,
              (struct _KLOCK_ENTRY *)v29,
              (struct _KTHREAD *)v34,
              (void *)1,
              0,
              v43);
            return;
          }
          break;
        }
      }
      if ( (*((_DWORD *)&v29->0 + 1) & 0x10000) == 0 )
      {
        KeBugCheckEx(0x162u, (ULONG_PTR)v29, v34, 0LL, 0LL);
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
