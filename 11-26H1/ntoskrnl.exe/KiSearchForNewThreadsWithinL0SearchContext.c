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

__int64 __fastcall KiSearchForNewThreadsWithinL0SearchContext(__int64 a1, unsigned __int64 *a2)
{
  __int64 v2; // rsi
  unsigned __int64 *v4; // r14
  unsigned __int64 v5; // r12
  __int64 v8; // rbx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  __int64 *v11; // r8
  unsigned __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  unsigned __int64 v15; // rbx
  unsigned int v16; // r9d
  unsigned __int64 v17; // r8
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

  v2 = *(_QWORD *)(a1 + 38104);
  v4 = *(unsigned __int64 **)(a1 + 38120);
  v5 = *(_QWORD *)(a1 + 192);
  v28 = 0;
  if ( !KiJoinCooperativeIdleSearch(a1, v2, (__int64)v4) )
  {
    return 0LL;
  }
LABEL_8:
  while ( 2 )
  {
    if ( (*(_WORD *)(a1 + 14652) & 0xBF) != 0 )
    {
      if ( *(_QWORD *)(a1 + 8) != *(_QWORD *)(a1 + 24) )
      {
        KiAcquirePrcbLocksForIsolationUnit(a1, 0, a2);
        v8 = *(_QWORD *)(a1 + 16);
        if ( v8 == *(_QWORD *)(a1 + 24) )
        {
          *(_BYTE *)(a1 + 14651) = 1;
        }
        goto LABEL_38;
      }
      _disable();
      KiSwapStacksAndRetireDpcList((struct _KPRCB *)a1, *(_QWORD *)(a1 + 14624));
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
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
      _enable();
    }
    v13 = *(_QWORD *)(a1 + 16);
    if ( v13 && v13 != *(_QWORD *)(a1 + 24) )
    {
      v19 = 0;
      *a2 = a1 & 0xFFFFFFFFFFFFFFFEuLL;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 48), 0LL) )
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
        while ( *(_QWORD *)(a1 + 48) );
      }
      v8 = *(_QWORD *)(a1 + 16);
      if ( v8 == *(_QWORD *)(a1 + 24) )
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
      KiLeaveCooperativeIdleSearch(a1, v2, v4, 1);
      return v8;
    }
LABEL_11:
    v30 = 0LL;
    v29 = 0LL;
    while ( 1 )
    {
      v14 = *(unsigned __int8 *)(v2 + 1060);
      v15 = -1LL;
      v16 = -1;
      if ( (unsigned __int8)v14 > *(_BYTE *)(v2 + 1061) )
      {
        break;
      }
      do
      {
        v17 = *(_QWORD *)(v2 + 8 * v14 + 24);
        if ( v17 && v17 < v15 && v17 >> 7 <= *v4 >> 7 && (v17 & 1) == 0 )
        {
          v15 = *(_QWORD *)(v2 + 8 * v14 + 24);
          v16 = v14;
        }
        v14 = (unsigned int)(v14 + 1);
      }
      while ( (unsigned int)v14 <= *(unsigned __int8 *)(v2 + 1061) );
      if ( v16 == -1 )
      {
        break;
      }
      v18 = v16;
      if ( v15 == *(_QWORD *)(v2 + 8LL * v16 + 24) )
      {
        if ( (unsigned __int8)KiGetNextIdleSearchTargetInGeneration(
                                v2,
                                a1,
                                *(_QWORD *)(v2 + 8LL * v16 + 536),
                                &v28,
                                (__int64 *)&v30,
                                &v29) )
        {
          v24 = v29;
          v25 = v30;
          KiSearchForNewThreadsOnTarget((struct _KPRCB *)a1, v5, *(_QWORD *)(v2 + 1048), *(_QWORD *)(v2 + 8), v30, v29);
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
          _InterlockedAnd64((volatile signed __int64 *)(v2 + v27 + 16LL * v28), ~v26);
          goto LABEL_8;
        }
        _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 8 * v18 + 24), v15 | 1, v15);
      }
    }
    v28 = -1;
    if ( !KiLeaveCooperativeIdleSearch(a1, v2, v4, 0) )
    {
      continue;
    }
    return 0LL;
  }
}
