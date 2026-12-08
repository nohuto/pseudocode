/*
 * XREFs of KiSearchForNewThreadsWithinSearchContext
 * Callers:
 *     KiSearchForNewThreadsWithinL1SearchContext
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiGetNextIdleSearchTargetInGeneration
 *     KiJoinCooperativeIdleSearch
 *     KiLeaveCooperativeIdleSearch
 *     KiRemoveSystemWorkPriorityKick
 *     KiSearchForNewThreadsOnTarget
 *     KiSwapStacksAndRetireDpcList
 */

__int64 __fastcall KiSearchForNewThreadsWithinSearchContext(
        __int64 a1,
        unsigned __int64 *a2,
        __int64 a3,
        unsigned __int64 *a4)
{
  __int64 v4; // r12
  __int64 v10; // rbx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  unsigned __int64 *v13; // r8
  unsigned __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rdx
  unsigned __int64 v17; // rbx
  unsigned int v18; // r9d
  unsigned __int64 v19; // r8
  __int64 v20; // rdi
  unsigned int v21; // edi
  unsigned int i; // ecx
  __int64 v23; // rdx
  __int64 v24; // rdx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v27; // eax
  signed __int32 v28; // ett
  __int64 v29; // rdi
  unsigned __int64 v30; // rbx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v34; // [rsp+38h] [rbp-30h] BYREF
  unsigned __int16 v35; // [rsp+70h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 192);
  v35 = 0;
  if ( !KiJoinCooperativeIdleSearch(a1, a3, (__int64)a4) )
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
        KiAcquirePrcbLocksForIsolationUnit((struct _KPRCB *)a1, 0, a2);
        v10 = *(_QWORD *)(a1 + 16);
        if ( v10 == *(_QWORD *)(a1 + 24) )
        {
          *(_BYTE *)(a1 + 14651) = 1;
        }
        goto LABEL_46;
      }
      _disable();
      KiSwapStacksAndRetireDpcList((struct _KPRCB *)a1, *(_QWORD *)(a1 + 14624));
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v27 = *SchedulerAssist;
        do
        {
          v28 = v27;
          v27 = _InterlockedCompareExchange(SchedulerAssist, v27 & 0xFFDFFFFF, v27);
        }
        while ( v28 != v27 );
        if ( (v27 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
      _enable();
    }
    v15 = *(_QWORD *)(a1 + 16);
    if ( v15 && v15 != *(_QWORD *)(a1 + 24) )
    {
      v21 = 0;
      *a2 = a1 & 0xFFFFFFFFFFFFFFFEuLL;
LABEL_26:
      if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 48), 0LL) )
      {
        while ( 1 )
        {
          if ( (++v21 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
          {
            if ( KeGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->SchedulerAssist )
            {
LABEL_40:
              HvlNotifyLongSpinWait(v21);
              goto LABEL_29;
            }
            for ( i = 0; i < (unsigned int)KeNumberProcessors_0; ++i )
            {
              v23 = KiProcessorBlock[i];
              if ( (*(_BYTE *)(v23 + 35) & 1) != 0 )
              {
                v24 = *(_QWORD *)(v23 + 36728);
                if ( !v24 || !*(_BYTE *)(v24 + 65) || !*(_BYTE *)(v24 + 64) )
                {
                  goto LABEL_40;
                }
              }
            }
          }
          _mm_pause();
LABEL_29:
          if ( !*(_QWORD *)(a1 + 48) )
          {
            goto LABEL_26;
          }
        }
      }
      v10 = *(_QWORD *)(a1 + 16);
      if ( v10 == *(_QWORD *)(a1 + 24) )
      {
        v11 = *a2;
        v12 = *a2 & 0xFFFFFFFFFFFFFFFEuLL;
        v34 = v12;
        if ( (v11 & 1) != 0 )
        {
          v14 = *(_QWORD *)(v12 + 36632);
          v13 = (unsigned __int64 *)(v14 + 8);
          LODWORD(v14) = *(unsigned __int8 *)v14;
          if ( !(_DWORD)v14 )
          {
LABEL_7:
            *a2 = 0LL;
            goto LABEL_11;
          }
        }
        else
        {
          v13 = &v34;
          LODWORD(v14) = 1;
        }
        do
        {
          v14 = (unsigned int)(v14 - 1);
          _InterlockedAnd64((volatile signed __int64 *)(v13[v14] + 48), 0LL);
        }
        while ( (_DWORD)v14 );
        goto LABEL_7;
      }
LABEL_46:
      KiLeaveCooperativeIdleSearch(a1, a3, a4, 1);
      return v10;
    }
LABEL_11:
    v34 = 0LL;
    v33 = 0LL;
    while ( 1 )
    {
      v16 = *(unsigned __int8 *)(a3 + 1060);
      v17 = -1LL;
      v18 = -1;
      if ( (unsigned __int8)v16 > *(_BYTE *)(a3 + 1061) )
      {
        break;
      }
      do
      {
        v19 = *(_QWORD *)(a3 + 8 * v16 + 24);
        if ( v19 && v19 < v17 && v19 >> 7 <= *a4 >> 7 && (v19 & 1) == 0 )
        {
          v17 = *(_QWORD *)(a3 + 8 * v16 + 24);
          v18 = v16;
        }
        v16 = (unsigned int)(v16 + 1);
      }
      while ( (unsigned int)v16 <= *(unsigned __int8 *)(a3 + 1061) );
      if ( v18 == -1 )
      {
        break;
      }
      v20 = v18;
      if ( v17 == *(_QWORD *)(a3 + 8LL * v18 + 24) )
      {
        if ( (unsigned __int8)KiGetNextIdleSearchTargetInGeneration(
                                a3,
                                a1,
                                *(_QWORD *)(a3 + 8LL * v18 + 536),
                                &v35,
                                (__int64 *)&v34,
                                &v33) )
        {
          v29 = v33;
          v30 = v34;
          KiSearchForNewThreadsOnTarget((struct _KPRCB *)a1, v4, *(_QWORD *)(a3 + 1048), *(_QWORD *)(a3 + 8), v34, v33);
          if ( v30 )
          {
            v31 = *(_QWORD *)(v30 + 200);
            v32 = 1064LL;
          }
          else
          {
            v31 = *(_QWORD *)(v29 + 712);
            v32 = 1072LL;
          }
          _InterlockedAnd64((volatile signed __int64 *)(a3 + v32 + 16LL * v35), ~v31);
          goto LABEL_8;
        }
        _InterlockedCompareExchange64((volatile signed __int64 *)(a3 + 8 * v20 + 24), v17 | 1, v17);
      }
    }
    v35 = -1;
    if ( !KiLeaveCooperativeIdleSearch(a1, a3, a4, 0) )
    {
      continue;
    }
    return 0LL;
  }
}
