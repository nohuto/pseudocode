/*
 * XREFs of PspUnlockProcessShared
 * Callers:
 *     DbgkForwardException
 *     IopCancelIrpsInThreadListForCurrentProcess
 *     NtQueryInformationProcess
 *     NtSetInformationThread
 *     PfpPrivSourceEnum
 *     PsCaptureExceptionPort
 *     PsGetProcessDeepFreezeStats
 *     PspApplyCoreIsolationPolicy
 *     PspAssignCpuPartitionsToProcessByHandle
 *     PspAssignPrimaryToken
 *     PspChargeProcessWakeCounter
 *     PspGetPreviousProcessThread
 *     PspInheritSyscallProvider
 * Callees:
 *     ?KiAbEntryFreeAndEnableInterrupts@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@PEAU_KTHREAD@@PEAXKPEAT_KLOCK_ENTRY_BOOST_BITMAP@@@Z
 *     ?KiAbpEntryUnlink@AutoBoost@@YAXPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpUnboostThread@AutoBoost@@YAXPEAU_KTHREAD@@PEAXT_AB_BOOST_BITMAP@1@PEAU_SINGLE_LIST_ENTRY@@@Z
 *     ExfReleasePushLockShared
 *     KeLeaveCriticalRegionThread
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 */

_QWORD *__fastcall PspUnlockProcessShared(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // r14
  __int64 v4; // rbx
  ULONG_PTR CurrentThread; // rdx
  __int64 v6; // rcx
  __int64 v7; // rbp
  __int64 v8; // rsi
  char v9; // al
  __int64 v10; // r9
  __int64 v11; // rdi
  unsigned __int8 CurrentIrql; // r12
  int v13; // r8d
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
  LegacyAutoBoost *v28; // r10
  unsigned __int32 v29; // eax
  unsigned __int32 v30; // ett
  signed __int32 v31; // eax
  signed __int32 v32; // ett
  struct _KPRCB *v33; // rcx
  signed __int32 *v34; // r8
  signed __int32 v35; // eax
  signed __int32 v36; // ett
  union _KLOCK_ENTRY_BOOST_BITMAP *v37; // [rsp+28h] [rbp-30h]

  v2 = a1 + 456;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 456), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v2);
  }
  if ( (KiAbpGlobalState & 1) != 0 )
  {
    v4 = 0LL;
    _disable();
    CurrentThread = (ULONG_PTR)KeGetCurrentThread();
    v6 = 0LL;
    v7 = **(_QWORD **)(CurrentThread + 1136);
    while ( 1 )
    {
      if ( (unsigned int)v6 >= *(unsigned __int8 *)(v7 + 14) )
      {
        v11 = 0LL;
        if ( (*(_DWORD *)(CurrentThread + 120) & 0x10000) == 0 )
        {
          KeBugCheckEx(0x162u, CurrentThread, v2, 0LL, 0LL);
        }
        goto LABEL_27;
      }
      v8 = 48 * v6;
      v9 = *(_BYTE *)(48 * v6 + v7 + 49);
      if ( (v9 & 0x10) == 0 )
      {
        v10 = *(_QWORD *)(v8 + v7 + 16);
        if ( (*(_BYTE *)(v8 + v7 + 48) & 2) != 0 )
        {
          v10 = *(_QWORD *)(v10 + 24);
        }
        if ( v10 == v2 )
        {
          v11 = v8 + v7 + 16;
          if ( (v9 & 2) != 0 )
          {
            break;
          }
        }
      }
      v6 = (unsigned int)(v6 + 1);
    }
    CurrentIrql = -1;
    *(_BYTE *)(v8 + v7 + 49) = v9 & 0xFC | 1;
    v13 = 1;
    if ( (*(_BYTE *)(v8 + v7 + 48) & 2) != 0 )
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
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
      _enable();
      _m_prefetchw((const void *)(v8 + v7 + 51));
      v16 = *(_BYTE *)(v8 + v7 + 51);
      do
      {
        v17 = v16;
        v16 = _InterlockedCompareExchange8((volatile signed __int8 *)(v8 + v7 + 51), v16 | 1, v16);
      }
      while ( v17 != v16 );
      if ( (v16 & 1) != 0 )
      {
        do
        {
          while ( (*(_BYTE *)(v8 + v7 + 51) & 1) != 0 )
          {
            _mm_pause();
          }
          _m_prefetchw((const void *)(v8 + v7 + 51));
          v18 = *(_BYTE *)(v8 + v7 + 51);
          do
          {
            v19 = v18;
            v18 = _InterlockedCompareExchange8((volatile signed __int8 *)(v8 + v7 + 51), v18 | 1, v18);
          }
          while ( v19 != v18 );
        }
        while ( (v18 & 1) != 0 );
      }
      AutoBoost::KiAbpEntryUnlink((AutoBoost *)(v8 + v7 + 16), (struct AutoBoost::_AB_THREAD_ENTRY *)CurrentThread);
      _InterlockedAnd8((volatile signed __int8 *)(v8 + v7 + 51), 0xFEu);
      v13 = 0;
    }
    v20 = *(_BYTE *)(v8 + v7 + 52);
    v4 = *(_QWORD *)(v8 + v7 + 56);
    *(_DWORD *)(v8 + v7 + 56) = 0;
    *(_QWORD *)v11 = 0LL;
    *(_WORD *)(v8 + v7 + 48) = 0;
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
          KiRemoveSystemWorkPriorityKick(v21);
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
    if ( (_DWORD)v4 )
    {
      AutoBoost::KiAbpUnboostThread(*(_QWORD *)(v11 - 48LL * (*(_BYTE *)(v11 + 36) & 0x7F) - 16), v2, v4);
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
      v28 = (LegacyAutoBoost *)&AutoBoostThreadState[v27 + 16];
      if ( (*(_QWORD *)v28 & 0x7FFFFFFFFFFFFFFCLL) == (v2 & 0x7FFFFFFFFFFFFFFCLL)
        && AutoBoostThreadState[v27 + 26]
        && (*(_QWORD *)v28 & 1) == 0 )
      {
        AutoBoostThreadState[v27 + 26] = 0;
        if ( v28 )
        {
          LegacyAutoBoost::KiAbEntryFreeAndEnableInterrupts(
            v28,
            (struct _KLOCK_ENTRY *)v24,
            (struct _KTHREAD *)v2,
            (void *)1,
            0,
            v37);
          return KeLeaveCriticalRegionThread(a2);
        }
        break;
      }
    }
    if ( (*((_DWORD *)&v24->0 + 1) & 0x10000) == 0 )
    {
      KeBugCheckEx(0x162u, (ULONG_PTR)v24, v2, 0LL, 0LL);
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
        KiRemoveSystemWorkPriorityKick(v33);
      }
    }
    _enable();
  }
  return KeLeaveCriticalRegionThread(a2);
}
