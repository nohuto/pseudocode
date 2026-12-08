/*
 * XREFs of MiAcquireCachedPageLocks
 * Callers:
 *     MiCachedPagesMakeHot
 *     MiResolveCachedPageHardFault
 *     MmCheckCachedPageStates
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     HvlNotifyLongSpinWait
 *     KeYieldProcessorEx
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 *     memset_0
 *     MiChargeCommit
 *     MiChargePartitionResidentAvailable
 *     MiGetContainingPageTable
 *     MiGetLeafPfnBuddy
 *     MiPteHasShadow
 *     MiReleaseCachedPageLocks
 *     MiReturnCommit
 *     MiSpinForProtoPoolLock
 *     MmAccessFault
 */

signed __int64 __fastcall MiAcquireCachedPageLocks(__int64 a1, ULONG_PTR a2)
{
  unsigned __int64 v2; // rbp
  __int64 v3; // r13
  ULONG_PTR v4; // r12
  ULONG_PTR v5; // r15
  unsigned __int64 v6; // rbx
  int v7; // edx
  unsigned __int64 v8; // rbx
  __int64 v9; // rdx
  unsigned int Number; // eax
  unsigned int v11; // eax
  _DWORD *v12; // rdi
  unsigned int v13; // r14d
  unsigned __int8 v14; // si
  signed __int32 v15; // eax
  signed __int32 v16; // ett
  _DWORD *MmInternal; // rcx
  unsigned __int8 CurrentIrql; // di
  unsigned __int64 v19; // rdx
  signed __int64 v20; // rax
  struct _KPRCB *CurrentPrcb; // rcx
  char v22; // al
  volatile __int64 *v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rax
  _KLOCK_QUEUE_HANDLE *v26; // r8
  struct _KLOCK_ENTRY *v27; // rax
  __int64 v28; // rcx
  _KPROCESS *v29; // rax
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v31; // r8
  unsigned __int64 v32; // rsi
  char v33; // di
  unsigned __int32 v34; // edx
  volatile signed __int32 *v35; // rsi
  int v36; // r12d
  bool v37; // zf
  signed __int32 v38; // eax
  unsigned __int64 v39; // r9
  __int64 v40; // rdx
  __int64 v41; // r8
  unsigned __int64 v42; // rcx
  signed __int64 result; // rax
  BOOL v44; // r12d
  __int64 v45; // r15
  __int64 v46; // rsi
  unsigned __int64 v47; // rdi
  unsigned __int64 ContainingPageTable; // rdi
  __int64 v49; // rbx
  unsigned int v50; // r14d
  unsigned __int64 v51; // rcx
  int v52; // ecx
  __int64 v53; // rax
  unsigned __int64 v54; // rax
  signed __int64 *v55; // rdx
  signed __int64 i; // rcx
  char v57; // si
  __int64 v58; // rcx
  ULONG_PTR *v59; // rdi
  struct _KPRCB *v60; // rdx
  signed __int32 CachedResidentAvailable; // eax
  signed __int32 v62; // ett
  signed __int64 v63; // rax
  unsigned __int64 LeafPfnBuddy; // rax
  int v65; // ecx
  signed __int32 v66; // eax
  _QWORD *v67; // rcx
  int v68; // [rsp+60h] [rbp+0h] BYREF

  v2 = (unsigned __int64)&v68 & 0xFFFFFFFFFFFFFFC0uLL;
  v3 = a1;
  v4 = a2 >> 39;
  *(_QWORD *)(v2 + 24) = a2 & 0xFFFFFFFFFFFFLL;
  v5 = a2;
  *(_QWORD *)(v2 + 8) = a2 >> 39;
  *(_QWORD *)(v2 + 16) = 0LL;
  while ( 1 )
  {
    v6 = ((*(_QWORD *)v3 & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL;
    v7 = 2109661032;
    *(_QWORD *)(v3 + 40) = &unk_140E3D8C0;
    v8 = v6 - 0x98000000000LL;
    if ( (dword_140E3D978 & 0xFu) >= 6 )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v7) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v7);
      }
    }
    else
    {
      v9 = qword_140E3D980;
      Number = KeGetPcr()->Prcb.Number;
      if ( (dword_140E3D978 & 0xF) == 1 )
      {
        v9 = qword_140E37BC0;
      }
      v11 = (Number >> 1) & 3;
      v12 = (_DWORD *)(v9 + ((unsigned __int64)v11 << 6));
      v13 = v11;
      v14 = KeGetCurrentIrql();
      if ( v14 != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v9) = 2;
        KiRaiseIrqlProcessIrqlFlags(v14, v9);
      }
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
      {
        _m_prefetchw(v12);
        v15 = *v12 & 0x7FFFFFFF;
        while ( 1 )
        {
          v16 = v15;
          v15 = _InterlockedCompareExchange(v12, v15 + 1, v15);
          if ( v16 == v15 )
          {
            break;
          }
          if ( v15 < 0 )
          {
            ExpWaitForSpinLockSharedAndAcquire(v12, v14);
            break;
          }
        }
      }
      else
      {
        ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v12, v14);
      }
      MmInternal = KeGetCurrentPrcb()->MmInternal;
      if ( MmInternal )
      {
        MmInternal[81] = v13;
      }
      CurrentIrql = v14;
    }
    *(_BYTE *)(v3 + 52) = CurrentIrql;
    if ( v8 == 0xFFFFF6FB7DBEDF68uLL )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v22 = dword_140E3D978 & 0xF;
      if ( (dword_140E3D978 & 0xF) != 0 )
      {
        if ( v22 == 7 )
        {
          v23 = (volatile __int64 *)&unk_140E2ECE0;
          v24 = 1LL;
        }
        else if ( v22 == 5 )
        {
          v23 = (volatile __int64 *)&unk_140E2ECD8;
          v24 = 0LL;
        }
        else
        {
          v23 = (volatile __int64 *)&unk_140E2ECF0;
          v24 = 3LL;
        }
      }
      else
      {
        v23 = (volatile __int64 *)&unk_140E3D970;
        v24 = 2LL;
      }
      v25 = v24;
      CurrentPrcb->SelfmapLockHandle[v25].LockQueue.Lock = (unsigned __int64 *volatile)v23;
      v26 = &CurrentPrcb->SelfmapLockHandle[v25];
      v26->LockQueue.Next = 0LL;
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
      {
        v27 = (struct _KLOCK_ENTRY *)_InterlockedExchange64(v23, (__int64)v26);
        if ( v27 )
        {
          KxWaitForLockOwnerShip((__int64)v26, v27);
        }
      }
      else
      {
        KiAcquireQueuedSpinLockInstrumented((__int64)v26, v23);
      }
    }
    else if ( (dword_140E3D978 & 0xF) != 0
           || v8 < 0xFFFFF6FB7DBED000uLL
           || v8 > 0xFFFFF6FB7DBEDFFFuLL
           || (v28 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count) == 0 )
    {
      if ( (dword_140E3D978 & 0xF) != 0 && v8 >= 0xFFFFF6FB7DBED000uLL && v8 <= 0xFFFFF6FB7DBEDFFFuLL )
      {
        *(_DWORD *)v2 = 0;
        v32 = (unsigned __int64)(2 * (unsigned int)((__int64)(v8 + 0x90482413000LL) >> 3)) >> 5;
        v33 = (2 * ((__int64)(v8 + 0x90482413000LL) >> 3)) & 0x1F;
        v34 = *(&MiState + v32 + 1467);
        v35 = (volatile signed __int32 *)(&MiState + v32 + 1467);
        v36 = 2 << v33;
        do
        {
          while ( ((v34 >> v33) & 1) != 0 )
          {
            if ( ((v34 >> v33) & 2) != 0 )
            {
              do
              {
                KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)((unsigned __int64)&v68 & 0xFFFFFFFFFFFFFFC0uLL));
                v34 = *v35;
              }
              while ( (((unsigned __int32)*v35 >> v33) & 1) != 0 );
            }
            else
            {
              v65 = v34 | v36;
              v66 = _InterlockedCompareExchange(v35, v34 | v36, v34);
              v37 = v34 == v66;
              v34 = v66;
              if ( v37 )
              {
                v34 = v65;
              }
            }
          }
          v38 = _InterlockedCompareExchange(v35, ~(2 << v33) & (v34 | (1 << v33)), v34);
          v37 = v34 == v38;
          v34 = v38;
        }
        while ( !v37 );
      }
      else
      {
        v19 = *(_QWORD *)v8;
        *(_DWORD *)v2 = 0;
        if ( v8 >= 0xFFFFF6FB7DBED000uLL
          && v8 <= 0xFFFFF6FB7DBED7F8uLL
          && (v19 & 1) != 0
          && ((v19 & 0x20) == 0 || (v19 & 0x42) == 0) )
        {
          v29 = MiPteHasShadow();
          if ( v29 )
          {
            KernelWaitTime = v29[2].KernelWaitTime;
            if ( KernelWaitTime )
            {
              v31 = *(_QWORD *)(KernelWaitTime + 8 * ((v8 >> 3) & 0x1FF));
              if ( (v31 & 0x20) != 0 )
              {
                v19 |= 0x20uLL;
              }
              if ( (v31 & 0x42) != 0 )
              {
                v19 |= 0x42uLL;
              }
            }
          }
        }
        while ( (v19 & 1) != 0 )
        {
          if ( (v19 & 0x1000000000000000LL) != 0 )
          {
            if ( ((v19 >> 60) & 2) != 0 )
            {
              do
              {
                KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)((unsigned __int64)&v68 & 0xFFFFFFFFFFFFFFC0uLL));
                v19 = *(_QWORD *)v8;
              }
              while ( (*(_QWORD *)v8 & 0x1000000000000000LL) != 0 );
            }
            else
            {
              if ( (MiFlags & 0x8000000) != 0 )
              {
                _mm_lfence();
              }
              v63 = _InterlockedCompareExchange64((volatile signed __int64 *)v8, v19 | 0x2000000000000000LL, v19);
              if ( v19 == v63 )
              {
                v19 |= 0x2000000000000000uLL;
              }
              else
              {
                v19 = v63;
              }
            }
          }
          else
          {
            if ( (MiFlags & 0x8000000) != 0 )
            {
              _mm_lfence();
            }
            v20 = _InterlockedCompareExchange64(
                    (volatile signed __int64 *)v8,
                    v19 & 0xCFFFFFFFFFFFFFDFuLL | 0x1000000000000020LL,
                    v19);
            if ( v19 == v20 )
            {
              break;
            }
            v19 = v20;
          }
        }
        v3 = a1;
      }
      v4 = *(_QWORD *)(((unsigned __int64)&v68 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
      v5 = a2;
    }
    else
    {
      ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v28 + 4LL * (((unsigned int)v8 >> 3) & 0x1FF)));
    }
    v39 = (__int64)((*(_QWORD *)v3 << 25) - *(_QWORD *)(((unsigned __int64)&v68 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10)) >> 16;
    *(_QWORD *)(v3 + 56) = v8;
    v40 = *(_QWORD *)(48
                    * ((*(_QWORD *)((((v39 & 0xFFFFFFFFFFFFLL) >> 18) & 0x3FFFFFFFFFF8LL) - 0x904C0000000LL) >> 12) & 0xFFFFFFFFFFLL)
                    - 0x220000000000LL) >> 1;
    LODWORD(v40) = v40 & 0x7FFFFFFF;
    v41 = v40 | ((unsigned __int64)(*(_DWORD *)(48
                                              * ((*(_QWORD *)((((v39 & 0xFFFFFFFFFFFFLL) >> 18) & 0x3FFFFFFFFFF8LL)
                                                            - 0x904C0000000LL) >> 12) & 0xFFFFFFFFFFLL)
                                              - 0x220000000000LL
                                              + 36) & 0x3FF0000) << 15);
    if ( v41 )
    {
      if ( (unsigned __int64)(v41 - 0x10000000000LL) <= 1 )
      {
        if ( v41 == 0x10000000001LL && PsInitialSystemProcess )
        {
          v41 = (__int64)PsInitialSystemProcess;
        }
      }
      else
      {
        v41 = qword_140E37F50 + 16 * (v41 - 1);
      }
      if ( v41 )
      {
        v41 += 40 * ((v39 >> 18) & 7);
      }
    }
    else
    {
      v41 = 0LL;
    }
    v42 = *(_QWORD *)(v41 + 24) & 0xFFFFFFFFFFFFFFFEuLL;
    if ( (*(_QWORD *)(v41 + 24) & 1) == 0 )
    {
      v42 = *(_QWORD *)(v41 + 24);
    }
    result = (signed __int64)qword_140E2EF88;
    *(_QWORD *)(v3 + 40) = *((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(*(_QWORD *)v42 + 60LL) & 0x3FF)) + 22592LL;
    if ( !v5 )
    {
      return result;
    }
    v44 = v5 >= 0xFFFF800000000000uLL && *((_BYTE *)&MiState + (unsigned int)(v4 & 0x1FF) + 46064) == 4;
    v45 = *(_QWORD *)(((unsigned __int64)&v68 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) >> 9;
    if ( v44 )
    {
      ContainingPageTable = MiGetContainingPageTable(a2);
      v46 = v45 & 0x7FFFFFFFFFFFF8LL;
      goto LABEL_87;
    }
    while ( 1 )
    {
      do
      {
        v46 = v45 & 0x7FFFFFFFFFFFF8LL;
        v47 = *(_QWORD *)((v45 & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
        if ( (v47 & 1) == 0 || (v47 & 0x200) != 0 )
        {
          *(_QWORD *)(v3 + 32) = 0LL;
          goto LABEL_76;
        }
        ContainingPageTable = (v47 >> 12) & 0xFFFFFFFFFFLL;
      }
      while ( ContainingPageTable > qword_140E2DB60
           || (*(_QWORD *)(48 * ContainingPageTable - 0x220000000000LL + 40) & 0x40000000000000LL) == 0 );
LABEL_87:
      v49 = 48 * ContainingPageTable - 0x220000000000LL;
      v50 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v49 + 24), 0x3FuLL) )
      {
        do
        {
          if ( (++v50 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v50);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(__int64 *)(v49 + 24) < 0 );
      }
      if ( v44 )
      {
        goto LABEL_105;
      }
      v51 = *(_QWORD *)(v46 - 0x98000000000LL);
      if ( (v51 & 1) == 0 || (v51 & 0x200) != 0 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v49 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        *(_QWORD *)(v3 + 32) = 0LL;
        goto LABEL_76;
      }
      if ( ContainingPageTable == ((v51 >> 12) & 0xFFFFFFFFFFLL) )
      {
        break;
      }
      _InterlockedAnd64((volatile signed __int64 *)(v49 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    if ( (*(_QWORD *)(v49 + 40) & 0x10000000000LL) != 0 || (*(_QWORD *)(v49 + 40) & 0x20000000000000LL) != 0 )
    {
      goto LABEL_104;
    }
    v52 = *(_DWORD *)(v49 + 32);
    if ( (_WORD)v52 )
    {
      v53 = *(_QWORD *)(v49 + 24) & 0x3FFFFFFFFFFFFFFFLL;
      if ( (_WORD)v52 == 1 )
      {
        if ( v53 || (*(_BYTE *)(v49 + 34) & 8) != 0 )
        {
          LODWORD(v53) = 1;
        }
        if ( !(_DWORD)v53 )
        {
          goto LABEL_104;
        }
      }
      else if ( (_WORD)v52 != 2 || !v53 || (*(_BYTE *)(v49 + 34) & 8) == 0 )
      {
        goto LABEL_104;
      }
    }
    if ( *(__int64 *)(v49 + 40) < 0 && (*(_DWORD *)(v49 + 16) & 0x400LL) != 0
      || (v57 = 0, (*(_QWORD *)(v49 + 8) | 0x8000000000000000uLL) <= 0xFFFFF6BFFFFFFF78uLL)
      && (*(_QWORD *)(v49 + 8) | 0x8000000000000000uLL) >= 0xFFFFF68000000000uLL
      && (*(_BYTE *)(v49 + 35) & 0x20) != 0 )
    {
      v57 = 1;
    }
    v58 = (*(_QWORD *)(v49 + 40) >> 43) & 0x3FFLL;
    v59 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + v58);
    if ( !v57 || (unsigned int)MiChargeCommit(*((ULONG_PTR **)qword_140E2EF88 + v58), 1uLL, 4) )
    {
      if ( v59 == &MiSystemPartition )
      {
        v60 = KeGetCurrentPrcb();
        CachedResidentAvailable = v60->CachedResidentAvailable;
        while ( (unsigned int)(CachedResidentAvailable - 1) <= 0xFFFFFFFD )
        {
          v62 = CachedResidentAvailable;
          CachedResidentAvailable = _InterlockedCompareExchange(
                                      (volatile signed __int32 *)&v60->CachedResidentAvailable,
                                      CachedResidentAvailable - 1,
                                      CachedResidentAvailable);
          if ( v62 == CachedResidentAvailable )
          {
            goto LABEL_104;
          }
        }
      }
      if ( (unsigned int)MiChargePartitionResidentAvailable((__int64)v59, 1uLL, 0xFFFFFFFFLL) )
      {
LABEL_104:
        *(_DWORD *)(v49 + 32) = (*(_DWORD *)(v49 + 32) + 1) ^ (*(_DWORD *)(v49 + 32) ^ (*(_DWORD *)(v49 + 32) + 1)) & 0xFFFF0000;
        goto LABEL_105;
      }
      if ( v57 )
      {
        MiReturnCommit((__int64)v59, 1uLL, 0);
      }
    }
LABEL_105:
    memset_0((void *)(v2 + 64), 0, 0x40uLL);
    if ( (*(_BYTE *)(v49 + 34) & 0x20) != 0 )
    {
      *(_DWORD *)(((unsigned __int64)&v68 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = 0;
      LeafPfnBuddy = MiGetLeafPfnBuddy((_QWORD *)v49, 1LL);
      if ( LeafPfnBuddy )
      {
        v67 = *(_QWORD **)(LeafPfnBuddy + 8);
        if ( *v67 != LeafPfnBuddy )
        {
          __fastfail(3u);
        }
        *(_QWORD *)(((unsigned __int64)&v68 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v67;
        *(_QWORD *)(((unsigned __int64)&v68 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = LeafPfnBuddy;
        *v67 = v2 + 64;
        *(_QWORD *)(LeafPfnBuddy + 8) = v2 + 64;
      }
      else
      {
        *(_QWORD *)(((unsigned __int64)&v68 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = ((unsigned __int64)&v68 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                             + 64;
        *(_QWORD *)(((unsigned __int64)&v68 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = ((unsigned __int64)&v68 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                             + 64;
        *(_QWORD *)v49 = ((v2 + 64) >> 3) ^ (*(_QWORD *)v49 ^ ((v2 + 64) >> 3)) & 0xFFFFF00000000001uLL;
      }
      _InterlockedAnd64((volatile signed __int64 *)(v49 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      MiSpinForProtoPoolLock(v2 + 64);
      *(_DWORD *)v2 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v49 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)((unsigned __int64)&v68 & 0xFFFFFFFFFFFFFFC0uLL));
        }
        while ( *(__int64 *)(v49 + 24) < 0 );
      }
    }
    else
    {
      *(_DWORD *)(v49 + 32) |= 0x200000u;
    }
    result = *(_QWORD *)(v49 + 24) >> 62;
    if ( (*(_QWORD *)(v49 + 24) & 0x4000000000000000LL) == 0 )
    {
      result = *(_QWORD *)(v49 + 40) >> 40;
      if ( (*(_QWORD *)(v49 + 40) & 0x10000000000LL) == 0 )
      {
        v54 = (__int64)((*(_QWORD *)(v49 + 8) << 25)
                      - *(_QWORD *)(((unsigned __int64)&v68 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10)) >> 16;
        if ( v54 < 0xFFFF800000000000uLL
          || (result = ((v54 >> 39) & 0x1FF) - 256, *((_BYTE *)&MiState + result + 46320) != 4) )
        {
          v55 = (signed __int64 *)(*(_QWORD *)(v49 + 8) | 0x8000000000000000uLL);
          result = *v55;
          if ( (*v55 & 0x20) == 0 )
          {
            for ( i = *v55; ; i = result )
            {
              if ( (MiFlags & 0x8000000) != 0 )
              {
                _mm_lfence();
              }
              result = _InterlockedCompareExchange64(v55, i | 0x20, i);
              if ( i == result )
              {
                break;
              }
            }
          }
        }
      }
    }
    _InterlockedAnd64((volatile signed __int64 *)(v49 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    *(_QWORD *)(v3 + 32) = v49;
    if ( v49 )
    {
      return result;
    }
LABEL_76:
    MiReleaseCachedPageLocks(v3);
    v5 = a2;
    MmAccessFault(2uLL, a2, 0, 0LL);
    v4 = *(_QWORD *)(((unsigned __int64)&v68 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
  }
}
