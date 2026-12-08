/*
 * XREFs of KiCommitThreadWait
 * Callers:
 *     KeDelayExecutionThread
 *     KeRemovePriQueue
 *     KeRemoveQueueEx
 *     KeWaitForAlertByThreadId
 *     KeWaitForGate
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     KiWaitForAllObjects
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeYieldProcessorEx
 *     KiActivateWaiterQueueWithThreadLock
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiClearPriorityFloor
 *     KiComputeDueTime
 *     KiDecrementProcessStackCount
 *     KiExitThreadWait
 *     KiIncrementConcurrencyCount
 *     KiInsertPrcbWaitEntry
 *     KiInsertTimerTable
 *     KiProcessThreadWaitList
 *     KiSwapThread
 *     KiTimerWaitTest
 *     KiTraceSetTimer
 *     PsTimerResolutionActive
 */

__int64 __fastcall KiCommitThreadWait(
        ULONG_PTR BugCheckParameter1,
        __int64 *a2,
        int a3,
        __int64 a4,
        char a5,
        void *volatile *a6)
{
  _KTIMER *v7; // r14
  __int64 *v9; // rdi
  int v11; // eax
  struct _KPRCB *CurrentPrcb; // r12
  BOOL v13; // r15d
  unsigned int v14; // esi
  char v15; // al
  char v16; // r8
  __int64 v17; // r9
  __int64 v18; // rbp
  __int64 *v19; // rsi
  volatile signed __int32 *v20; // r14
  __int64 v21; // rax
  __int64 **v22; // rcx
  int v24; // esi
  bool v25; // zf
  char v26; // di
  __int64 v27; // rax
  unsigned __int64 v28; // rax
  unsigned int Value; // r9d
  bool v30; // al
  _BYTE *v31; // rdx
  __int64 v32; // rax
  unsigned int v33; // esi
  int v34; // eax
  __int64 v35; // rcx
  LONG LockNV; // [rsp+30h] [rbp-48h]
  _KSCHEDULING_GROUP_POLICY v37; // [rsp+90h] [rbp+18h] BYREF

  v7 = (_KTIMER *)(BugCheckParameter1 + 256);
  v37.Value = 0;
  v9 = a2;
  _m_prefetchw((const void *)(BugCheckParameter1 + 112));
  if ( a3 )
  {
    *(_DWORD *)(BugCheckParameter1 + 116) |= 0x200u;
    v7->Header.LockNV |= 0x40000080u;
  }
  v11 = *(_DWORD *)(BugCheckParameter1 + 120);
  if ( (v11 & 0x400000) != 0 )
  {
    *(_DWORD *)(BugCheckParameter1 + 1160) = 0;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  *(_QWORD *)(BugCheckParameter1 + 208) = a2;
  v13 = *(_BYTE *)(BugCheckParameter1 + 391) && (v11 & 0x40) != 0 && *(char *)(BugCheckParameter1 + 195) < 25;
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
  v15 = *(_BYTE *)(BugCheckParameter1 + 112);
  if ( (v15 & 0xE7) == 0 )
  {
    v24 = 0;
    v25 = (a5 & 2) == 0;
    *(_BYTE *)(BugCheckParameter1 + 112) = v15 & 0xF8 | 1;
    if ( !v25 )
    {
      KiClearPriorityFloor(BugCheckParameter1, 0LL, *(char *)(BugCheckParameter1 + 795), 1);
      *(_BYTE *)(BugCheckParameter1 + 795) = 32;
    }
    if ( v13 )
    {
      KiInsertPrcbWaitEntry((_QWORD *)BugCheckParameter1, CurrentPrcb);
    }
    if ( (*(_DWORD *)(BugCheckParameter1 + 120) & 0x1000) != 0 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)(BugCheckParameter1 + 120), 0xCu);
    }
    if ( (*(_DWORD *)(BugCheckParameter1 + 120) & 0x4000) != 0
      && (*(_DWORD *)(BugCheckParameter1 + 116) & 0x80000) != 0
      && !_interlockedbittestandset((volatile signed __int32 *)(BugCheckParameter1 + 120), 0x14u) )
    {
      v24 = 1;
    }
    v26 = 0;
    if ( a3 == 2 )
    {
      v27 = *(unsigned int *)(BugCheckParameter1 + 952);
      if ( *(_BYTE *)(BugCheckParameter1 + 391) )
      {
        if ( !*(_DWORD *)(BugCheckParameter1 + 484)
          && !*(_BYTE *)(BugCheckParameter1 + 390)
          && !*(_BYTE *)(BugCheckParameter1 + 192) )
        {
          v26 = 1;
          if ( (_DWORD)v27 )
          {
            a4 += v27;
          }
        }
      }
    }
    if ( *(_BYTE *)(BugCheckParameter1 + 643) == 15 || (v31 = *(_BYTE **)(BugCheckParameter1 + 232)) == 0LL )
    {
      *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
    }
    else
    {
      KiActivateWaiterQueueWithThreadLock(BugCheckParameter1, v31);
    }
    if ( v24 )
    {
      KiDecrementProcessStackCount(*(_QWORD *)(BugCheckParameter1 + 184));
    }
    *(_BYTE *)(BugCheckParameter1 + 565) = 0;
    if ( !a3 )
    {
      return KiSwapThread((struct _KTHREAD *)BugCheckParameter1, CurrentPrcb, a6);
    }
    if ( a3 == 2 )
    {
      v28 = a4 + *(_QWORD *)(BugCheckParameter1 + 248) + SharedUserData.InterruptTimeBias;
      *(_QWORD *)(BugCheckParameter1 + 280) = v28;
      Value = (unsigned __int8)(v28 >> 18);
      LockNV = v7->Header.LockNV;
      BYTE1(LockNV) = BYTE1(v7->Header.LockNV) & 0xFE;
      BYTE2(LockNV) = v28 >> 18;
      v7->Header.LockNV = LockNV;
      if ( v26 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(BugCheckParameter1 + 544) + 1792LL));
      }
    }
    else
    {
      if ( !(unsigned int)KiComputeDueTime(&v7->Header.LockNV, a4, 0, &v37) )
      {
        goto LABEL_72;
      }
      Value = v37.Value;
    }
    v30 = !KiGlobalTimerResolutionRequests && !PsTimerResolutionActive(*(_QWORD *)(BugCheckParameter1 + 544));
    *(_BYTE *)(BugCheckParameter1 + 314) = v30;
    if ( KiInsertTimerTable(CurrentPrcb, v7, 0LL, Value, 0LL) )
    {
      if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
      {
        KiTraceSetTimer(v7, 0LL, 1);
      }
      else
      {
        _InterlockedAnd(&v7->Header.Lock, 0xFFFFFF7F);
      }
      return KiSwapThread((struct _KTHREAD *)BugCheckParameter1, CurrentPrcb, a6);
    }
LABEL_72:
    KiTimerWaitTest(CurrentPrcb, v7, 0LL);
    return KiSwapThread((struct _KTHREAD *)BugCheckParameter1, CurrentPrcb, a6);
  }
  v16 = 0;
  if ( (v15 & 7) != 0 )
  {
    v17 = 0LL;
  }
  else if ( (v15 & 0x20) != 0 )
  {
    v17 = 0LL;
    *(_QWORD *)(BugCheckParameter1 + 200) = 256LL;
    *(_QWORD *)(BugCheckParameter1 + 976) = 0LL;
  }
  else
  {
    v25 = (v15 & 0x40) == 0;
    v16 = 1;
    v32 = 192LL;
    if ( v25 )
    {
      v32 = 257LL;
    }
    v17 = 0LL;
    *(_QWORD *)(BugCheckParameter1 + 200) = v32;
    *(_QWORD *)(BugCheckParameter1 + 976) = 0LL;
  }
  *(_BYTE *)(BugCheckParameter1 + 388) = 2;
  if ( *(_BYTE *)(BugCheckParameter1 + 643) == 15 )
  {
    v35 = *(_QWORD *)(BugCheckParameter1 + 232);
    if ( v35 )
    {
      KiIncrementConcurrencyCount(v35, BugCheckParameter1);
    }
  }
  *(_QWORD *)(BugCheckParameter1 + 64) = v17;
  if ( a3 )
  {
    *(_DWORD *)(BugCheckParameter1 + 116) &= ~0x200u;
  }
  v18 = *(_QWORD *)(BugCheckParameter1 + 200);
  if ( a6 )
  {
    *a6 = *(void *volatile *)(BugCheckParameter1 + 976);
  }
  if ( v16 )
  {
    v33 = *(char *)(BugCheckParameter1 + 391);
    v37.Value = v17;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 64), 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v37);
      }
      while ( *(_QWORD *)(BugCheckParameter1 + 64) );
    }
    if ( v18 == 257 )
    {
      if ( (*(_DWORD *)(BugCheckParameter1 + 116) & 0x10) != 0 )
      {
        v34 = *(unsigned __int8 *)(BugCheckParameter1 + 113);
        if ( _bittest(&v34, v33) )
        {
          *(_BYTE *)(BugCheckParameter1 + 113) = v34 & ~(1 << v33);
        }
        else if ( (_BYTE)v33 )
        {
          *(_BYTE *)(BugCheckParameter1 + 113) = v34 & 0xFE;
        }
      }
      else
      {
        _interlockedbittestandreset((volatile signed __int32 *)(BugCheckParameter1 + 120), 4u);
      }
    }
    else if ( *(_QWORD *)(BugCheckParameter1 + 168) != BugCheckParameter1 + 168 )
    {
      *(_BYTE *)(BugCheckParameter1 + 194) |= 2u;
    }
    LODWORD(v17) = 0;
    *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
  }
  v19 = &v9[6 * *(unsigned __int8 *)(BugCheckParameter1 + 587)];
  do
  {
    if ( *((_BYTE *)v9 + 17) < 5u )
    {
      v20 = (volatile signed __int32 *)v9[4];
      v37.Value = v17;
      if ( _interlockedbittestandset(v20, 7u) )
      {
        do
        {
          do
          {
            KeYieldProcessorEx(&v37);
          }
          while ( (*v20 & 0x80u) != 0 );
        }
        while ( _interlockedbittestandset(v20, 7u) );
        LODWORD(v17) = 0;
      }
      if ( *((_BYTE *)v9 + 17) == 4 )
      {
        v21 = *v9;
        if ( *(__int64 **)(*v9 + 8) != v9 || (v22 = (__int64 **)v9[1], *v22 != v9) )
        {
          __fastfail(3u);
        }
        *v22 = (__int64 *)v21;
        *(_QWORD *)(v21 + 8) = v22;
      }
      _InterlockedAnd(v20, 0xFFFFFF7F);
    }
    v9 += 6;
  }
  while ( v9 != v19 );
  if ( CurrentPrcb->DeferredReadyListHead.Next )
  {
    KiProcessThreadWaitList(CurrentPrcb, 1, 0, 0);
  }
  KiExitThreadWait(CurrentPrcb, BugCheckParameter1, a5);
  return v18;
}
