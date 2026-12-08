/*
 * XREFs of MiWalkPageTablesEvaluatePte
 * Callers:
 *     MiWalkPageTablesRecursively
 * Callees:
 *     EtwTraceShouldYieldProcessor
 *     KiRemoveSystemWorkPriorityKick
 *     MiAdvanceToLeapAddress
 *     MiComputePxeWalkAction
 *     MiGetNextPageTablePte
 *     MiWalkLevelCompleted
 *     MiYieldPageTableWalk
 */

__int64 __fastcall MiWalkPageTablesEvaluatePte(
        __int64 a1,
        unsigned __int64 a2,
        int a3,
        unsigned __int64 a4,
        unsigned __int64 *a5)
{
  int v5; // eax
  unsigned __int64 *v7; // rsi
  __int64 v8; // r13
  unsigned int v9; // r9d
  unsigned __int64 v12; // r10
  int v13; // r11d
  unsigned __int64 i; // rdx
  unsigned __int64 v15; // rax
  int v16; // edx
  int v17; // ecx
  unsigned int v18; // r9d
  __int64 v19; // r8
  __int64 *v20; // rax
  __int64 v21; // rdx
  unsigned int *MmInternal; // rcx
  __int64 v23; // rax
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // rax
  int v26; // eax
  bool v27; // zf
  struct _KPRCB *v28; // rcx
  int v29; // r9d
  volatile int DpcRequestSummary; // edx
  unsigned int DpcWatchdogCount; // edi
  unsigned int DpcTimeCount; // ebp
  int v33; // r8d
  _KTHREAD *NextThread; // rax
  int v35; // r9d
  int NextPageTablePte; // eax
  unsigned int v37; // edx
  __int64 result; // rax
  int v39; // edx
  int v40; // eax
  unsigned __int64 v41; // rcx
  int v42; // r9d
  int v43; // edx
  unsigned int j; // ecx
  unsigned __int64 v45; // rcx
  unsigned int v46; // r9d
  int v47; // edx
  int v48; // r9d
  __int64 v49; // rdx
  struct _KPRCB *CurrentPrcb; // rdx
  char v51; // cl
  __int64 v52; // r8
  _KPROCESS *Process; // r8
  unsigned __int64 KernelWaitTime; // r9
  __int64 v55; // rdx
  __int64 v56; // rcx
  int v57; // esi
  unsigned int v58; // edx
  unsigned __int64 v59; // rax
  struct _KPRCB *v60; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v62; // eax
  signed __int32 v63; // ett

  v5 = *(_DWORD *)(a1 + 4);
  v7 = a5;
  v8 = a3;
  v9 = v5 & 0xFF1FFFFF | 0x200000;
  *(_DWORD *)(a1 + 4) = v9;
  *a5 = a2;
  if ( (v5 & 0x20000) != 0 )
  {
    if ( (unsigned int)MiWalkLevelCompleted(a1, a2, a3, (v9 >> 18) & 7) )
    {
      return 1LL;
    }
    *(_DWORD *)(a1 + 4) &= ~0x20000u;
    v9 = *(_DWORD *)(a1 + 4);
  }
  v12 = *(_QWORD *)(a1 + 72);
  v13 = ((_DWORD)v8 != 0) + 2;
  if ( v12 )
  {
    for ( i = a2; i >= 0xFFFFF68000000000uLL; i = (__int64)(i << 25) >> 16 )
    {
      if ( i > 0xFFFFF6FFFFFFFFFFuLL )
      {
        break;
      }
    }
    v15 = *(_QWORD *)(a1 + 72);
    if ( v12 >= 0xFFFFF68000000000uLL )
    {
      do
      {
        if ( v15 > 0xFFFFF6FFFFFFFFFFuLL )
        {
          break;
        }
        v15 = (__int64)(v15 << 25) >> 16;
      }
      while ( v15 >= 0xFFFFF68000000000uLL );
    }
    v9 = *(_DWORD *)(a1 + 4);
    if ( i > v15 )
    {
      *(_QWORD *)(a1 + 72) = 0LL;
      v9 &= 0xFFFFFFE3;
    }
    else
    {
      if ( v12 == a2 )
      {
        *(_QWORD *)(a1 + 72) = 0LL;
        v18 = v9 & 0xFF1FFFE3 | 0x400000;
        v13 = 2;
        goto LABEL_15;
      }
      v16 = v8;
      v17 = (v9 >> 2) & 7;
      if ( (_DWORD)v8 != v17 )
      {
        do
        {
          v12 = (((v12 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
          --v16;
        }
        while ( v16 != v17 );
      }
      if ( a2 < v12 )
      {
        v45 = *(_QWORD *)(a1 + 72);
        v46 = v9 & 0xFF1FFFFF | 0x200000;
        v47 = v8;
        *(_DWORD *)(a1 + 4) = v46;
        v48 = (v46 >> 2) & 7;
        if ( (_DWORD)v8 != v48 )
        {
          do
          {
            v45 = ((v45 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
            --v47;
          }
          while ( v47 != v48 );
        }
        *a5 = v45;
        v49 = v45;
        for ( *(_QWORD *)(a1 + 8 * v8 + 96) = v45; (_DWORD)v8; *(_QWORD *)(a1 + 8LL * (int)v8 + 96) = v49 )
        {
          LODWORD(v8) = v8 - 1;
          v49 = v49 << 25 >> 16;
        }
        if ( v45 <= a4 )
        {
          *(_DWORD *)(a1 + 4) &= 0xFFE3FFFF;
          return 2LL;
        }
        return 2LL;
      }
    }
  }
  v18 = (v13 << 21) | v9 & 0xFF1FFFFF;
LABEL_15:
  *(_DWORD *)(a1 + 4) = v18;
  if ( *(_QWORD *)(a1 + 80) )
  {
    v59 = MiAdvanceToLeapAddress(a1, a2, v8, a4, v13);
    if ( a2 != v59 )
    {
      *a5 = v59;
      return 2LL;
    }
  }
  ++*(_QWORD *)(a1 + 160);
  if ( (*(_DWORD *)a1 & 2) == 0 || ((unsigned __int8)*(_QWORD *)(a1 + 160) & *(_BYTE *)(a1 + 8)) != 0 )
  {
    goto LABEL_43;
  }
  v19 = *(_QWORD *)(a1 + 32);
  if ( (*(_DWORD *)(v19 + 184) & 0xFu) <= 5 )
  {
    if ( (*(_DWORD *)(v19 + 184) & 0xF) == 1 )
    {
      v20 = &qword_140E37BC0;
    }
    else
    {
      v20 = (__int64 *)(v19 + 192);
    }
    v21 = *v20;
    if ( (*(_DWORD *)a1 & 4) != 0 )
    {
      MmInternal = (unsigned int *)KeGetCurrentPrcb()->MmInternal;
      if ( MmInternal )
      {
        v23 = MmInternal[81];
      }
      else
      {
        v23 = 0LL;
      }
      if ( (*(_DWORD *)((v23 << 6) + v21) & 0x40000000) != 0 )
      {
        goto LABEL_50;
      }
    }
    else
    {
      for ( j = 0; j < 4; ++j )
      {
        if ( (*(_DWORD *)(((unsigned __int64)j << 6) + v21) & 0x40000000) != 0 )
        {
          goto LABEL_50;
        }
      }
    }
  }
  if ( (*(_DWORD *)a1 & 4) == 0 )
  {
    goto LABEL_36;
  }
  v24 = (((a2 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
  if ( (((a2 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) == 0x7B7DBEDF68LL )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    v51 = *(_DWORD *)(v19 + 184) & 0xF;
    if ( v51 )
    {
      if ( v51 == 7 )
      {
        v27 = CurrentPrcb->SelfmapLockHandle[1].LockQueue.Next == 0LL;
LABEL_35:
        if ( !v27 )
        {
          goto LABEL_50;
        }
        goto LABEL_36;
      }
      v52 = 3LL;
      if ( v51 == 5 )
      {
        v52 = 0LL;
      }
    }
    else
    {
      v52 = 2LL;
    }
    v27 = CurrentPrcb->SelfmapLockHandle[v52].LockQueue.Next == 0LL;
    goto LABEL_35;
  }
  if ( (*(_DWORD *)(v19 + 184) & 0xF) == 0 && v24 >= 0xFFFFF6FB7DBED000uLL && v24 <= 0xFFFFF6FB7DBEDFFFuLL )
  {
    v56 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count;
    if ( v56 )
    {
      v26 = (*(_DWORD *)(v56 + 4 * (((((a2 & 0xFFFFFFFFFFFFLL) >> 9) & 0xFFFFFFF8) >> 3) & 0x1FF)) & 0x40000000) != 0;
LABEL_34:
      v27 = v26 == 0;
      goto LABEL_35;
    }
  }
  if ( (*(_DWORD *)(v19 + 184) & 0xF) == 0 || v24 < 0xFFFFF6FB7DBED000uLL || v24 > 0xFFFFF6FB7DBEDFFFuLL )
  {
    v25 = *(_QWORD *)v24;
    if ( v24 >= 0xFFFFF6FB7DBED000uLL
      && v24 <= 0xFFFFF6FB7DBED7F8uLL
      && (v25 & 1) != 0
      && ((v25 & 0x20) == 0 || (v25 & 0x42) == 0)
      && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( Process->AddressPolicy != 1 )
      {
        if ( Process )
        {
          KernelWaitTime = Process[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            v55 = *(_QWORD *)(KernelWaitTime + 8 * (((((a2 & 0xFFFFFFFFFFFFLL) >> 9) & 0xFFFFFFF8) >> 3) & 0x1FF));
            if ( (v55 & 0x20) != 0 )
            {
              v25 |= 0x20uLL;
            }
            if ( (v55 & 0x42) != 0 )
            {
              v25 |= 0x42uLL;
            }
          }
        }
      }
    }
    v26 = (v25 >> 60) & 2;
    goto LABEL_34;
  }
  if ( (((unsigned int)dword_140E2E02C[(unsigned __int64)(2 * (unsigned int)((__int64)(v24 + 0x90482413000LL) >> 3)) >> 5] >> ((2 * ((__int64)(v24 + 0x90482413000LL) >> 3)) & 0x1F)) & 2) != 0 )
  {
    goto LABEL_50;
  }
LABEL_36:
  if ( *(_BYTE *)(a1 + 9) >= 2u )
  {
LABEL_43:
    v35 = (*(_DWORD *)(a1 + 4) >> 21) & 7;
    if ( (*(_DWORD *)a1 & 0x10) != 0 )
    {
      NextPageTablePte = MiGetNextPageTablePte(a1, (unsigned __int64 *)a2, v8, v35);
    }
    else
    {
      NextPageTablePte = MiComputePxeWalkAction(a1, a2, v8, v35);
    }
    v37 = *(_DWORD *)(a1 + 4) ^ ((NextPageTablePte << 21) ^ *(_DWORD *)(a1 + 4)) & 0xE00000;
    *(_DWORD *)(a1 + 4) = v37;
    if ( (v37 & 0xE00000) == 0x800000 )
    {
      v58 = v37 & 0xFFE1FFFF | 0x120000;
    }
    else
    {
      if ( (v37 & 0xE00000) != 0 )
      {
        if ( (v37 & 1) != 0 )
        {
          result = 2LL;
          *(_DWORD *)(a1 + 4) = v37 | 0x20000;
        }
        else
        {
          if ( (int)v8 >= 1 && (v37 & 0xE00000) != 0x600000 && (v37 & 0x1C) != 0 )
          {
            v41 = *(_QWORD *)(a1 + 72);
            v42 = v8;
            v43 = (v37 >> 2) & 7;
            if ( (_DWORD)v8 != v43 )
            {
              do
              {
                v41 = ((v41 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
                --v42;
              }
              while ( v42 != v43 );
            }
            if ( v41 == a2 && v43 - 1 < (int)v8 )
            {
              *(_DWORD *)(a1 + 4) &= 0xFFFFFFE3;
              *(_QWORD *)(a1 + 72) = 0LL;
            }
          }
          return 0LL;
        }
        return result;
      }
      v58 = v37 & 0xFFE1FFFF | 0x20000;
    }
    *(_DWORD *)(a1 + 4) = v58;
    *v7 = *(_QWORD *)(a1 + 8 * v8 + 96);
    return 2LL;
  }
  v28 = KeGetCurrentPrcb();
  v29 = 0;
  DpcRequestSummary = v28->DpcRequestSummary;
  DpcWatchdogCount = v28->DpcWatchdogCount;
  DpcTimeCount = v28->DpcTimeCount;
  if ( (DpcRequestSummary & 1) != 0 )
  {
    v33 = 1;
    if ( DpcTimeCount > 7 )
    {
      if ( v28->QuantumEnd )
      {
        v57 = 1;
        goto LABEL_97;
      }
LABEL_110:
      if ( (DpcRequestSummary & 0x1E) != 0 )
      {
        v57 = 5;
        goto LABEL_97;
      }
      if ( v28->CurrentThread != v28->IdleThread )
      {
        v57 = 6;
        goto LABEL_97;
      }
      goto LABEL_130;
    }
  }
  else
  {
    v33 = 0;
    if ( v28->NestingLevel )
    {
      if ( DpcWatchdogCount > 7 )
      {
        if ( v28->QuantumEnd )
        {
          v57 = 7;
          goto LABEL_97;
        }
        goto LABEL_110;
      }
      v29 = 1;
    }
    else
    {
      if ( (DpcRequestSummary & 0x1E) != 0 )
      {
        v57 = 2;
        goto LABEL_97;
      }
      if ( v28->QuantumEnd )
      {
        v57 = 3;
        goto LABEL_97;
      }
      NextThread = v28->NextThread;
      if ( NextThread && NextThread != v28->CurrentThread )
      {
        v57 = 4;
        goto LABEL_97;
      }
    }
  }
  if ( DpcWatchdogCount <= 7 )
  {
    goto LABEL_43;
  }
  if ( v33 || v29 )
  {
    goto LABEL_110;
  }
LABEL_130:
  _disable();
  v28->DpcWatchdogCount = 0;
  v28->DpcTimeCount = 0;
  v60 = KeGetCurrentPrcb();
  SchedulerAssist = (signed __int32 *)v60->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v62 = *SchedulerAssist;
    do
    {
      v63 = v62;
      v62 = _InterlockedCompareExchange(SchedulerAssist, v62 & 0xFFDFFFFF, v62);
    }
    while ( v63 != v62 );
    if ( (v62 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick(v60);
    }
  }
  _enable();
  v57 = 0;
LABEL_97:
  if ( (DWORD1(PerfGlobalGroupMask) & 0x4000000) != 0 )
  {
    EtwTraceShouldYieldProcessor(v57, DpcWatchdogCount, DpcTimeCount);
  }
  if ( !v57 )
  {
    v7 = a5;
    goto LABEL_43;
  }
LABEL_50:
  v39 = *(_DWORD *)(a1 + 4);
  if ( (v39 & 0x1C) == 0 && (_DWORD)v8 && (v39 & 0xE00000) != 0x600000 )
  {
    *(_QWORD *)(a1 + 72) = a2;
    *(_DWORD *)(a1 + 4) = v39 ^ ((unsigned __int8)(4 * v8) ^ (unsigned __int8)v39) & 0x1C;
  }
  v40 = MiYieldPageTableWalk(a1, 1);
  if ( v40 >= 4 )
  {
    *(_DWORD *)(a1 + 4) ^= ((v40 << 18) ^ *(_DWORD *)(a1 + 4)) & 0x1C0000;
  }
  *(_DWORD *)(a1 + 4) |= 0x20000u;
  return 2LL;
}
