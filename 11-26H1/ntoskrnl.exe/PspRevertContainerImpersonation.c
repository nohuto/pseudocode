/*
 * XREFs of PspRevertContainerImpersonation
 * Callers:
 *     IopProcessWorkItem
 *     NtRevertContainerImpersonation
 *     NtWaitForWorkViaWorkerFactory
 *     PspExitThread
 * Callees:
 *     __security_check_cookie
 *     EtwWriteEx
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline
 *     HvlNotifyLongSpinWait
 *     KiAcquireThreadStateLockForWrite
 *     KiCheckForThreadDispatch
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiDeferredReadySingleThread
 *     KiFlushSoftwareInterruptBatch
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReadyDeferredReadyList
 *     KiReleaseThreadStateLock
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetPriorityThread
 *     KiUpdateTotalCyclesCurrentThread
 *     ObpDeferObjectDeletion
 *     ObpPushStackInfo
 */

__int64 __fastcall PspRevertContainerImpersonation(ULONG_PTR BugCheckParameter1)
{
  ULONG_PTR v1; // rdi
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  unsigned __int8 v6; // si
  unsigned int v7; // r14d
  LONG i; // edx
  volatile signed __int64 *v9; // rsi
  signed __int64 v10; // rbx
  bool v11; // cc
  signed __int64 BugCheckParameter4; // rbx
  unsigned __int8 v13; // r12
  unsigned int v14; // r14d
  ULONG_PTR v15; // rdx
  char v16; // al
  unsigned __int8 CurrentIrql; // si
  struct _KPRCB *CurrentPrcb; // r15
  struct _KPRCB *v19; // r8
  signed __int32 *SchedulerAssist; // rdx
  unsigned int v21; // r14d
  unsigned __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  signed __int32 v25; // eax
  signed __int32 v26; // ett
  char v27; // al
  char v28; // cl
  unsigned int v29; // edx
  int IsEnabledNoReportingNoInline; // eax
  int v31; // ecx
  int v32; // r9d
  unsigned int v33; // r8d
  char v34; // al
  int v35; // edx
  signed int v36; // eax
  struct _KPRCB *v37; // r15
  struct _SINGLE_LIST_ENTRY *Next; // rbx
  char v39; // r14
  unsigned int v40; // r8d
  int v41; // edx
  struct _SINGLE_LIST_ENTRY v42; // [rsp+40h] [rbp-9h] BYREF
  int v43; // [rsp+48h] [rbp-1h] BYREF
  int v44; // [rsp+4Ch] [rbp+3h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp+7h] BYREF
  __int128 v46; // [rsp+60h] [rbp+17h]
  __int64 v47; // [rsp+70h] [rbp+27h]
  __int64 retaddr; // [rsp+A8h] [rbp+5Fh]

  v1 = *(_QWORD *)(BugCheckParameter1 + 1616);
  if ( !v1 )
  {
    return 3221225473LL;
  }
  _m_prefetchw((const void *)(BugCheckParameter1 + 1440));
  v4 = *(_DWORD *)(BugCheckParameter1 + 1440);
  do
  {
    v5 = v4;
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)(BugCheckParameter1 + 1440), v4 & 0xFEFFFFFF, v4);
  }
  while ( v5 != v4 );
  if ( (v4 & 0x1000000) != 0 )
  {
    v42.Next = 0LL;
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
    _disable();
    KiUpdateTotalCyclesCurrentThread(CurrentPrcb, BugCheckParameter1, 0LL);
    v19 = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)v19->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v25 = *SchedulerAssist;
      do
      {
        v26 = v25;
        v25 = _InterlockedCompareExchange(SchedulerAssist, v25 & 0xFFDFFFFF, v25);
      }
      while ( v26 != v25 );
      if ( (v25 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v19);
      }
    }
    _enable();
    v21 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 64), 0LL) )
    {
      do
      {
        if ( (++v21 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v21);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(_QWORD *)(BugCheckParameter1 + 64) );
    }
    if ( (*(_DWORD *)(BugCheckParameter1 + 120) & 0x200) != 0 )
    {
      UserData = 0LL;
      v47 = 0LL;
      v46 = 0LL;
      KiAcquireThreadStateLockForWrite(BugCheckParameter1, &UserData);
      _interlockedbittestandreset((volatile signed __int32 *)BugCheckParameter1, 0x12u);
      *(_QWORD *)(BugCheckParameter1 + 104) = 0LL;
      _interlockedbittestandreset((volatile signed __int32 *)(BugCheckParameter1 + 120), 9u);
      KiReleaseThreadStateLock(v22, (__int64)&UserData);
    }
    else if ( (*(_DWORD *)(BugCheckParameter1 + 512) & 8) != 0 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)(BugCheckParameter1 + 512), 3u);
    }
    *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
    KiReadyDeferredReadyList(CurrentPrcb, &v42);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  v6 = KeGetCurrentIrql();
  if ( v6 != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(v6, 2);
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v7 = 0;
    if ( _interlockedbittestandset(&PspThreadWorkOnBehalfLock, 0x1Fu) )
    {
      v7 = ExpWaitForSpinLockExclusiveAndAcquire(&PspThreadWorkOnBehalfLock, v6);
    }
    for ( i = PspThreadWorkOnBehalfLock;
          (PspThreadWorkOnBehalfLock & 0xBFFFFFFF) != 0x80000000;
          i = PspThreadWorkOnBehalfLock )
    {
      if ( (i & 0x40000000) == 0 )
      {
        _InterlockedOr(&PspThreadWorkOnBehalfLock, 0x40000000u);
      }
      if ( (++v7 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v7);
      }
      else
      {
        _mm_pause();
      }
    }
  }
  else
  {
    ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(&PspThreadWorkOnBehalfLock, v6);
  }
  *(_QWORD *)(BugCheckParameter1 + 1616) = 0LL;
  if ( (KeGetCurrentThread()->MiscFlags & 4) == 0 )
  {
    v42.Next = 0LL;
    v13 = KeGetCurrentIrql();
    if ( v13 != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v13, 2);
    }
    v14 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 64), 0LL) )
    {
      do
      {
        if ( (++v14 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v14);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(_QWORD *)(BugCheckParameter1 + 64) );
    }
    v15 = *(char *)(BugCheckParameter1 + 795);
    *(_BYTE *)(BugCheckParameter1 + 795) = 32;
    v16 = *(_BYTE *)(v15 + BugCheckParameter1 + 824);
    if ( !v16 )
    {
      KeBugCheckEx(0x157u, BugCheckParameter1, v15, 2uLL, 0LL);
    }
    v27 = v16 - 1;
    *(_BYTE *)(v15 + BugCheckParameter1 + 824) = v27;
    if ( v27 )
    {
      goto LABEL_107;
    }
    v28 = v15;
    v29 = *(_DWORD *)(BugCheckParameter1 + 856) ^ (1 << v15);
    *(_DWORD *)(BugCheckParameter1 + 856) = v29;
    if ( v29 >= 1 << v28 || *(char *)(BugCheckParameter1 + 195) > 31 )
    {
      goto LABEL_107;
    }
    IsEnabledNoReportingNoInline = Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline();
    v31 = *(char *)(BugCheckParameter1 + 563);
    v32 = v31;
    if ( IsEnabledNoReportingNoInline )
    {
      if ( (char)v31 < 16 )
      {
        v34 = 0;
        v35 = v31 + (*(_WORD *)(BugCheckParameter1 + 518) & 0xF);
        if ( v35 <= v31 )
        {
          v35 = *(char *)(BugCheckParameter1 + 563);
        }
        if ( *(char *)(BugCheckParameter1 + 870) > 0 )
        {
          v34 = *(_BYTE *)(BugCheckParameter1 + 870);
        }
        v32 = v35 + v34;
        if ( v32 >= 16 )
        {
          v32 = 15;
        }
        v33 = *(unsigned __int16 *)(BugCheckParameter1 + 518);
        if ( (unsigned __int8)(v33 >> 4) > v32 )
        {
          v32 = (unsigned __int8)(v33 >> 4);
        }
      }
      v36 = *(_DWORD *)(BugCheckParameter1 + 856);
      if ( !v36 )
      {
        goto LABEL_105;
      }
    }
    else
    {
      if ( (char)v31 < 16 )
      {
        v41 = v31 + (*(_WORD *)(BugCheckParameter1 + 518) & 0xF);
        if ( __OFSUB__(v41, v31) || v41 == v31 )
        {
          v41 = *(char *)(BugCheckParameter1 + 563);
        }
        v32 = v31 + *(char *)(BugCheckParameter1 + 870);
        if ( v32 <= v41 )
        {
          v32 = v41;
        }
        v40 = *(unsigned __int16 *)(BugCheckParameter1 + 518);
        if ( (unsigned __int8)(v40 >> 4) > v32 )
        {
          v32 = (unsigned __int8)(v40 >> 4);
        }
        if ( v32 >= 16 && (*(_DWORD *)(BugCheckParameter1 + 120) & 0x400000) == 0 )
        {
          v32 = 15;
        }
      }
      v36 = *(_DWORD *)(BugCheckParameter1 + 856);
      if ( !v36 )
      {
        goto LABEL_105;
      }
    }
    _BitScanReverse((unsigned int *)&v36, v36);
    v43 = 0;
    if ( v32 < v36 )
    {
      v32 = v36;
    }
LABEL_105:
    if ( v32 < *(char *)(BugCheckParameter1 + 195) )
    {
      KiSetPriorityThread((struct _KTHREAD *)BugCheckParameter1, &v42, v32);
    }
LABEL_107:
    *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
    v37 = KeGetCurrentPrcb();
    Next = v42.Next;
    if ( v42.Next )
    {
      v39 = 0;
      v42.Next = v42.Next->Next;
      do
      {
        KiDeferredReadySingleThread(v37, Next - 27, &v42, 0LL);
        Next = v42.Next;
        ++v39;
        if ( v42.Next )
        {
          v42.Next = v42.Next->Next;
        }
        if ( (v39 & 0xF) == 0 )
        {
          KiFlushSoftwareInterruptBatch(&v37->DeferredDispatchInterrupts);
        }
      }
      while ( Next );
    }
    KiFlushSoftwareInterruptBatch(&v37->DeferredDispatchInterrupts);
    KiCheckForThreadDispatch((__int64)v37, (struct _KTHREAD *)v13);
    goto LABEL_24;
  }
  *(_DWORD *)(BugCheckParameter1 + 116) |= 0x10000u;
LABEL_24:
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    PspThreadWorkOnBehalfLock = 0;
  }
  else
  {
    ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(&PspThreadWorkOnBehalfLock, retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v6);
  }
  __writecr8(v6);
  v43 = 0;
  v44 = 0;
  if ( EtwpPsProvRegHandle )
  {
    if ( (v23 = *(_QWORD *)(EtwpPsProvRegHandle + 32), *(_DWORD *)(v23 + 96))
      && (unsigned __int8)(*(_BYTE *)(v23 + 100) - 1) > 2u
      && (*(_QWORD *)(v23 + 112) & 0x8000000000002000uLL) != 0
      && (*(_QWORD *)(v23 + 120) & 0x8000000000002000uLL) == *(_QWORD *)(v23 + 120)
      || *(_WORD *)(EtwpPsProvRegHandle + 102)
      && (v24 = *(_QWORD *)(EtwpPsProvRegHandle + 40), *(_DWORD *)(v24 + 96))
      && (unsigned __int8)(*(_BYTE *)(v24 + 100) - 1) > 2u
      && (*(_QWORD *)(v24 + 112) & 0x8000000000002000uLL) != 0
      && (*(_QWORD *)(v24 + 120) & 0x8000000000002000uLL) == *(_QWORD *)(v24 + 120) )
    {
      v44 = *(_DWORD *)(v1 + 1296);
      *(_QWORD *)&UserData.Size = 4LL;
      UserData.Ptr = (ULONGLONG)&v44;
      *(_QWORD *)&v46 = &v43;
      v43 = 0;
      *((_QWORD *)&v46 + 1) = 4LL;
      EtwWriteEx(EtwpPsProvRegHandle, &ThreadWorkOnBehalfUpdate, 0LL, 1u, 0LL, 0LL, 2u, &UserData);
    }
  }
  v9 = (volatile signed __int64 *)(v1 - 48);
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo(v1 - 48, -1, 0x746E6F43u);
  }
  v10 = _InterlockedExchangeAdd64(v9, 0xFFFFFFFFFFFFFFFFuLL);
  v11 = v10 <= 1;
  BugCheckParameter4 = v10 - 1;
  if ( v11 )
  {
    if ( *(_QWORD *)(v1 - 40) )
    {
      KeBugCheckEx(
        0x18u,
        ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(v1 - 24) ^ BYTE1(v9))],
        v1,
        3uLL,
        *(_QWORD *)(v1 - 40));
    }
    if ( BugCheckParameter4 < 0 )
    {
      KeBugCheckEx(0x18u, 0LL, v1, 4uLL, BugCheckParameter4);
    }
    ObpDeferObjectDeletion(v1 - 48);
  }
  return 0LL;
}
