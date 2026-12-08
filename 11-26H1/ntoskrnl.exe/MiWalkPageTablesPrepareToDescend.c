/*
 * XREFs of MiWalkPageTablesPrepareToDescend
 * Callers:
 *     MiWalkPageTablesRecursively
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockRegardlessFromDpcLevel
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KeYieldProcessorEx
 *     KiAcquireQueuedSpinLockInstrumented
 *     KxWaitForLockOwnerShip
 *     MiLockPte
 *     MiPteHasShadow
 */

__int64 __fastcall MiWalkPageTablesPrepareToDescend(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // rax
  int v5; // eax
  int v6; // edx
  int v7; // ecx
  __int64 v8; // rdx
  volatile signed __int64 *v9; // rdi
  __int64 v10; // r8
  __int64 v11; // rcx
  struct _KPRCB *CurrentPrcb; // rcx
  char v14; // al
  volatile __int64 *v15; // rdx
  __int64 v16; // r14
  _KLOCK_QUEUE_HANDLE *v17; // r8
  struct _KLOCK_ENTRY *v18; // rax
  __int64 v19; // rcx
  struct _KPRCB *v20; // r9
  char v21; // cl
  __int64 v22; // rdx
  __int64 v23; // rcx
  unsigned __int64 v24; // r15
  char v25; // bp
  unsigned __int32 v26; // edx
  volatile signed __int32 *v27; // r15
  int v28; // r13d
  bool v29; // zf
  signed __int32 v30; // eax
  int v31; // ecx
  signed __int32 v32; // eax
  _KSCHEDULING_GROUP_POLICY v33; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 176);
  *(_DWORD *)(a1 + 4) |= 0x20u;
  if ( v2 )
  {
    v5 = guard_dispatch_icall_no_overrides(a1);
    v6 = *(_DWORD *)(a1 + 4);
    LOBYTE(v7) = v6 & 0xDF;
    *(_DWORD *)(a1 + 4) = v6 & 0xFFFFFFDF;
    if ( v5 >= 4 )
    {
      if ( v5 == 5 )
      {
        *(_DWORD *)(a1 + 4) = v6 & 0xFFE3FFDF | 0x140000;
      }
      return 2LL;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 4) &= ~0x20u;
    v7 = *(_DWORD *)(a1 + 4);
  }
  if ( (v7 & 1) != 0 )
  {
    return 2LL;
  }
  if ( (*(_DWORD *)a1 & 4) == 0 )
  {
    goto LABEL_22;
  }
  v8 = *(_QWORD *)(a1 + 32);
  v9 = (volatile signed __int64 *)((((a2 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
  if ( a2 == 0xFFFFF6FB7DBEDF68uLL )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    v14 = *(_DWORD *)(v8 + 184) & 0xF;
    if ( v14 )
    {
      if ( v14 == 7 )
      {
        v15 = (volatile __int64 *)&unk_140E2ECE0;
        v16 = 1LL;
      }
      else if ( v14 == 5 )
      {
        v15 = (volatile __int64 *)&unk_140E2ECD8;
        v16 = 0LL;
      }
      else
      {
        v15 = (volatile __int64 *)&unk_140E2ECF0;
        v16 = 3LL;
      }
    }
    else
    {
      v15 = (volatile __int64 *)(v8 + 176);
      v16 = 2LL;
    }
    CurrentPrcb->SelfmapLockHandle[v16].LockQueue.Lock = (unsigned __int64 *volatile)v15;
    v17 = &CurrentPrcb->SelfmapLockHandle[v16];
    v17->LockQueue.Next = 0LL;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      v18 = (struct _KLOCK_ENTRY *)_InterlockedExchange64(v15, (__int64)v17);
      if ( v18 )
      {
        KxWaitForLockOwnerShip((__int64)&CurrentPrcb->SelfmapLockHandle[v16], v18);
      }
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)&CurrentPrcb->SelfmapLockHandle[v16], v15);
    }
  }
  else if ( (*(_DWORD *)(v8 + 184) & 0xF) != 0
         || a2 < 0xFFFFF6FB7DBED000uLL
         || a2 > 0xFFFFF6FB7DBEDFFFuLL
         || (v19 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count) == 0 )
  {
    if ( (*(_DWORD *)(v8 + 184) & 0xF) != 0 && a2 >= 0xFFFFF6FB7DBED000uLL && a2 <= 0xFFFFF6FB7DBEDFFFuLL )
    {
      v33.Value = 0;
      v24 = (unsigned __int64)(2 * (unsigned int)((__int64)(a2 + 0x90482413000LL) >> 3)) >> 5;
      v25 = (2 * ((__int64)(a2 + 0x90482413000LL) >> 3)) & 0x1F;
      v26 = *(&MiState + v24 + 1467);
      v27 = (volatile signed __int32 *)(&MiState + v24 + 1467);
      v28 = 2 << v25;
      do
      {
        while ( ((v26 >> v25) & 1) != 0 )
        {
          if ( ((v26 >> v25) & 2) != 0 )
          {
            do
            {
              KeYieldProcessorEx(&v33);
              v26 = *v27;
            }
            while ( (((unsigned __int32)*v27 >> v25) & 1) != 0 );
          }
          else
          {
            v31 = v26 | v28;
            v32 = _InterlockedCompareExchange(v27, v26 | v28, v26);
            v29 = v26 == v32;
            v26 = v32;
            if ( v29 )
            {
              v26 = v31;
            }
          }
        }
        v30 = _InterlockedCompareExchange(v27, ~(2 << v25) & (v26 | (1 << v25)), v26);
        v29 = v26 == v30;
        v26 = v30;
      }
      while ( !v29 );
    }
    else
    {
      MiLockPte(a2, 0);
    }
  }
  else
  {
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v19 + 4LL * (((unsigned int)a2 >> 3) & 0x1FF)));
  }
  if ( (*(_DWORD *)a1 & 0x800) == 0 || (((a2 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) != 0x7B7DBEDF68LL )
  {
    v10 = *(_QWORD *)(a1 + 32);
    if ( (((a2 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) != 0x7B7DBEDF68LL )
    {
      if ( (*(_DWORD *)(v10 + 184) & 0xF) != 0
        || (unsigned __int64)v9 < 0xFFFFF6FB7DBED000uLL
        || (unsigned __int64)v9 > 0xFFFFF6FB7DBEDFFFuLL
        || (v23 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count) == 0 )
      {
        if ( (*(_DWORD *)(v10 + 184) & 0xF) != 0
          && (unsigned __int64)v9 >= 0xFFFFF6FB7DBED000uLL
          && (unsigned __int64)v9 <= 0xFFFFF6FB7DBEDFFFuLL )
        {
          _InterlockedAnd(
            (volatile signed __int32 *)&MiState
          + ((unsigned __int64)(2 * (unsigned int)((__int64)(v9 + 0x12090482600LL) >> 3)) >> 5)
          + 1467,
            ~(3 << (2 * ((__int64)(v9 + 0x12090482600LL) >> 3))));
        }
        else
        {
          _InterlockedAnd64(v9, 0xCFFFFFFFFFFFFFFFuLL);
        }
      }
      else
      {
        ExReleaseSpinLockRegardlessFromDpcLevel((volatile signed __int32 *)(v23
                                                                          + 4
                                                                          * (((((a2 & 0xFFFFFFFFFFFFLL) >> 9) & 0xFFFFFFF8) >> 3) & 0x1FF)));
      }
      goto LABEL_21;
    }
    v20 = KeGetCurrentPrcb();
    v21 = *(_DWORD *)(v10 + 184) & 0xF;
    if ( v21 )
    {
      if ( v21 == 7 )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v20->SelfmapLockHandle[1]);
        goto LABEL_21;
      }
      v22 = 3LL;
      if ( v21 == 5 )
      {
        v22 = 0LL;
      }
    }
    else
    {
      v22 = 2LL;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v20->SelfmapLockHandle[v22]);
  }
LABEL_21:
  *(_QWORD *)(a1 + 56) = a2;
LABEL_22:
  v11 = *(_QWORD *)a2;
  if ( a2 >= 0xFFFFF6FB7DBED000uLL
    && a2 <= 0xFFFFF6FB7DBED7F8uLL
    && (v11 & 1) != 0
    && ((v11 & 0x20) == 0 || (v11 & 0x42) == 0) )
  {
    MiPteHasShadow();
  }
  return 0LL;
}
