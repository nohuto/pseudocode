/*
 * XREFs of KiSearchForNewThreadsWithinL0SearchContext
 * Callers:
 *     KiSearchForNewThread
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiGetNextIdleSearchTargetInGeneration
 *     KiJoinCooperativeIdleSearch
 *     KiLeaveCooperativeIdleSearch
 *     KiRemoveSystemWorkPriorityKick
 *     KiSearchForNewThreadsOnTarget
 *     KiSwapStacksAndRetireDpcList
 */

__int64 __fastcall KiSearchForNewThreadsWithinL0SearchContext(struct _KPRCB *a1, unsigned __int64 *a2)
{
  _KI_COOPERATIVE_IDLE_SEARCH_CONTEXT *v2; // rsi
  _KI_COOPERATIVE_IDLE_SEARCH_GENERATION *v4; // r14
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // r12
  _KTHREAD *NextThread; // rbx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  __int64 *v11; // r8
  unsigned __int64 v12; // rax
  _KTHREAD *v13; // rax
  __int64 LowProcIndex; // rdx
  unsigned __int64 v15; // rbx
  unsigned int v16; // r9d
  unsigned __int64 FullId; // r8
  __int64 v18; // rdi
  unsigned int v19; // edi
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v22; // eax
  signed __int32 v23; // ett
  __int64 v24; // rdi
  unsigned __int64 v25; // rbx
  __int64 v26; // rcx
  __int64 v27; // rax
  unsigned __int16 v28; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int64 v29; // [rsp+80h] [rbp+18h] BYREF
  unsigned __int64 v30; // [rsp+88h] [rbp+20h] BYREF

  v2 = a1->SearchContexts[0];
  v4 = a1->SearchGenerations[0];
  SchedulerSubNode = a1->SchedulerSubNode;
  v28 = 0;
  if ( !KiJoinCooperativeIdleSearch((__int64)a1, (__int64)v2, (__int64)v4) )
  {
    return 0LL;
  }
LABEL_8:
  while ( 2 )
  {
    if ( (a1->DpcRequestSlot[0] & 0xBF) != 0 )
    {
      if ( a1->CurrentThread != a1->IdleThread )
      {
        KiAcquirePrcbLocksForIsolationUnit(a1, 0, a2);
        NextThread = a1->NextThread;
        if ( NextThread == a1->IdleThread )
        {
          a1->IdleSchedule = 1;
        }
        goto LABEL_38;
      }
      _disable();
      KiSwapStacksAndRetireDpcList(a1, (__int64)a1->DpcStack);
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v22 = *SchedulerAssist;
        do
        {
          v23 = v22;
          v22 = _InterlockedCompareExchange(SchedulerAssist, v22 & 0xFFDFFFFF, v22);
        }
        while ( v23 != v22 );
        if ( (v22 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
      _enable();
    }
    v13 = a1->NextThread;
    if ( v13 && v13 != a1->IdleThread )
    {
      v19 = 0;
      *a2 = (unsigned __int64)a1 & 0xFFFFFFFFFFFFFFFEuLL;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->PrcbLock, 0LL) )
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
        while ( a1->PrcbLock );
      }
      NextThread = a1->NextThread;
      if ( NextThread == a1->IdleThread )
      {
        v9 = *a2;
        v10 = *a2 & 0xFFFFFFFFFFFFFFFEuLL;
        v29 = v10;
        if ( (v9 & 1) != 0 )
        {
          v12 = *(_QWORD *)(v10 + 36632);
          v11 = (__int64 *)(v12 + 8);
          LODWORD(v12) = *(unsigned __int8 *)v12;
          if ( !(_DWORD)v12 )
          {
LABEL_7:
            *a2 = 0LL;
            goto LABEL_11;
          }
        }
        else
        {
          v11 = (__int64 *)&v29;
          LODWORD(v12) = 1;
        }
        do
        {
          v12 = (unsigned int)(v12 - 1);
          _InterlockedAnd64((volatile signed __int64 *)(v11[v12] + 48), 0LL);
        }
        while ( (_DWORD)v12 );
        goto LABEL_7;
      }
LABEL_38:
      KiLeaveCooperativeIdleSearch((__int64)a1, (__int64)v2, &v4->GenerationId.FullId, 1);
      return (__int64)NextThread;
    }
LABEL_11:
    v30 = 0LL;
    v29 = 0LL;
    while ( 1 )
    {
      LowProcIndex = v2->LowProcIndex;
      v15 = -1LL;
      v16 = -1;
      if ( (unsigned __int8)LowProcIndex > v2->HighProcIndex )
      {
        break;
      }
      do
      {
        FullId = v2->GenerationIds[LowProcIndex].FullId;
        if ( FullId && FullId < v15 && FullId >> 7 <= v4->GenerationId.FullId >> 7 && (FullId & 1) == 0 )
        {
          v15 = v2->GenerationIds[LowProcIndex].FullId;
          v16 = LowProcIndex;
        }
        LowProcIndex = (unsigned int)(LowProcIndex + 1);
      }
      while ( (unsigned int)LowProcIndex <= v2->HighProcIndex );
      if ( v16 == -1 )
      {
        break;
      }
      v18 = v16;
      if ( v15 == v2->GenerationIds[v16].FullId )
      {
        if ( (unsigned __int8)KiGetNextIdleSearchTargetInGeneration(
                                (__int64)v2,
                                (__int64)a1,
                                (__int64)v2->Generations[v16],
                                &v28,
                                (__int64 *)&v30,
                                &v29) )
        {
          v24 = v29;
          v25 = v30;
          KiSearchForNewThreadsOnTarget(a1, (__int64)SchedulerSubNode, v2->Affinity, v2->SearchingProcessors, v30, v29);
          if ( v25 )
          {
            v26 = *(_QWORD *)(v25 + 200);
            v27 = 1064LL;
          }
          else
          {
            v26 = *(_QWORD *)(v24 + 712);
            v27 = 1072LL;
          }
          _InterlockedAnd64((volatile signed __int64 *)((char *)v2 + 16 * v28 + v27), ~v26);
          goto LABEL_8;
        }
        _InterlockedCompareExchange64((volatile signed __int64 *)&v2->GenerationIds[v18], v15 | 1, v15);
      }
    }
    v28 = -1;
    if ( !KiLeaveCooperativeIdleSearch((__int64)a1, (__int64)v2, &v4->GenerationId.FullId, 0) )
    {
      continue;
    }
    return 0LL;
  }
}
