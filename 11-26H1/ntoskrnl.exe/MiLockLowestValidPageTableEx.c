/*
 * XREFs of MiLockLowestValidPageTableEx
 * Callers:
 *     MiCommitPoolMemory
 *     MiComputeIdealLargePage
 *     MiConvertAndFlushWsleVas
 *     MiDecommitLockNewPageTable
 *     MiDeleteBootRange
 *     MiDeprioritizeVirtualAddresses
 *     MiFinishHardFault
 *     MiGetWorkingSetInfoList
 *     MiLockPoolCommitPageTable
 *     MiLockStealUserVm
 *     MiProtectAweRegion
 *     MiRelockFaultState
 *     MiScrubLargeMappedPage
 *     MiSetPagesModified
 *     MiSharePagesLockPageTable
 *     MiSplitReducedCommitClonePage
 *     MiTranslatePageForCopy
 *     MiTrimUnlockedVirtualAddreses
 *     MiTrimViewLockProcessPte
 *     MiUnlockVirtualAddreses
 *     MmUpdateUserShadowStackValue
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     HvlNotifyLongSpinWait
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KeYieldProcessorEx
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KxWaitForLockOwnerShip
 *     MiPteHasShadow
 */

volatile signed __int64 *__fastcall MiLockLowestValidPageTableEx(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 *a3,
        int a4)
{
  volatile signed __int64 *v5; // r12
  struct _KPRCB *CurrentPrcb; // rdx
  char v7; // al
  volatile __int64 *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  _KLOCK_QUEUE_HANDLE *v11; // r8
  _QWORD *v12; // rdx
  int v13; // r15d
  __int64 v14; // rdx
  volatile __int64 *v15; // r8
  unsigned __int64 v16; // rdi
  signed __int64 v17; // rbx
  int v18; // r14d
  unsigned __int64 v19; // rsi
  unsigned int v20; // ebp
  LONG i; // ecx
  _KPROCESS *Process; // rcx
  unsigned __int64 KernelWaitTime; // rdx
  __int64 v24; // rcx
  volatile signed __int64 v25; // r8
  __int64 v26; // rbx
  unsigned __int64 v27; // r9
  unsigned __int64 v28; // rdx
  int v29; // r8d
  _KPROCESS *v30; // rax
  __int64 v31; // rdx
  unsigned __int64 v32; // r9
  char v33; // cl
  __int64 v34; // rdx
  unsigned __int64 v35; // rcx
  unsigned int v36; // ebx
  signed __int64 v37; // rax
  struct _KPRCB *v38; // rdx
  char v39; // al
  volatile __int64 *v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rax
  _KLOCK_QUEUE_HANDLE *v43; // r8
  _QWORD *v44; // rdx
  unsigned __int64 v45; // rbx
  char v46; // si
  unsigned __int32 v47; // edx
  volatile signed __int32 *v48; // rbx
  int v49; // r15d
  bool v50; // zf
  signed __int32 v51; // eax
  _KPROCESS *v52; // rax
  unsigned __int64 v53; // rcx
  __int64 v54; // rdx
  unsigned __int64 v55; // rax
  __int64 v56; // rcx
  _KPROCESS *v57; // rdx
  unsigned __int64 v58; // r8
  __int64 v59; // rdx
  struct _KPRCB *v60; // r8
  char v61; // cl
  __int64 v62; // rdx
  __int64 v63; // rcx
  volatile signed __int32 *v64; // rcx
  signed __int64 v66; // rax
  signed __int64 v67; // rax
  int v68; // ecx
  signed __int32 v69; // eax
  int v70; // [rsp+30h] [rbp-78h]
  unsigned __int64 v71; // [rsp+38h] [rbp-70h] BYREF
  __int64 v72; // [rsp+40h] [rbp-68h]
  unsigned __int64 v73; // [rsp+48h] [rbp-60h]
  unsigned __int64 v74; // [rsp+50h] [rbp-58h]
  __int64 v75; // [rsp+58h] [rbp-50h]
  unsigned __int64 v76; // [rsp+60h] [rbp-48h]
  __int64 retaddr; // [rsp+A8h] [rbp+0h]

  *a3 = 0LL;
  v73 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v74 = ((v73 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v75 = ((v74 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v76 = (((v75 & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
  v5 = (volatile signed __int64 *)0xFFFFF6FB7DBEDF68LL;
  if ( !a4 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    v7 = *(_DWORD *)(a1 + 184) & 0xF;
    if ( v7 )
    {
      if ( v7 == 7 )
      {
        v8 = (volatile __int64 *)&unk_140E2ECE0;
        v9 = 1LL;
      }
      else if ( v7 == 5 )
      {
        v8 = (volatile __int64 *)&unk_140E2ECD8;
        v9 = 0LL;
      }
      else
      {
        v8 = (volatile __int64 *)&unk_140E2ECF0;
        v9 = 3LL;
      }
    }
    else
    {
      v8 = (volatile __int64 *)(a1 + 176);
      v9 = 2LL;
    }
    v10 = v9;
    CurrentPrcb->SelfmapLockHandle[v10].LockQueue.Lock = (unsigned __int64 *volatile)v8;
    v11 = &CurrentPrcb->SelfmapLockHandle[v10];
    v11->LockQueue.Next = 0LL;
    if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
    {
      v12 = (_QWORD *)_InterlockedExchange64(v8, (__int64)v11);
      if ( v12 )
      {
        KxWaitForLockOwnerShip((__int64)v11, v12);
      }
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)v11, v8);
    }
  }
  v13 = 2;
  v70 = 2;
  v14 = 0LL;
  v72 = 0LL;
  while ( 1 )
  {
    v15 = (volatile __int64 *)(a1 + 176);
    v16 = *(&v73 + v13);
    v17 = *(_QWORD *)v16;
    if ( v16 >= 0xFFFFF6FB7DBED000uLL && v16 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      if ( (v17 & 1) == 0 )
      {
        break;
      }
      if ( ((v17 & 0x20) == 0 || (v17 & 0x42) == 0) && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
      {
        Process = KeGetCurrentThread()->ApcState.Process;
        if ( Process->AddressPolicy != 1 )
        {
          if ( Process )
          {
            KernelWaitTime = Process[2].KernelWaitTime;
            if ( KernelWaitTime )
            {
              v24 = *(_QWORD *)(KernelWaitTime + 8 * ((v16 >> 3) & 0x1FF));
              if ( (v24 & 0x20) != 0 )
              {
                v17 |= 0x20uLL;
              }
              if ( (v24 & 0x42) != 0 )
              {
                v17 |= 0x42uLL;
              }
            }
            v14 = v72;
          }
        }
      }
    }
    if ( (v17 & 1) == 0 || (v17 & 0x80u) != 0LL )
    {
      break;
    }
    if ( (v17 & 0x20) != 0 )
    {
      goto LABEL_54;
    }
    v18 = 0;
    v19 = (__int64)((v16 << 25) - v14) >> 16;
    if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0 && v16 >= 0xFFFFF6FB7DBED000uLL && v16 <= 0xFFFFF6FB7DBEDFFFuLL )
    {
      v18 = 1;
      if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
      {
        v20 = 0;
        if ( _interlockedbittestandset(&dword_140E36440, 0x1Fu) )
        {
          v20 = ExpWaitForSpinLockExclusiveAndAcquire(&dword_140E36440, 0xFFu);
        }
        for ( i = dword_140E36440; (dword_140E36440 & 0xBFFFFFFF) != 0x80000000; i = dword_140E36440 )
        {
          if ( (i & 0x40000000) == 0 )
          {
            _InterlockedOr(&dword_140E36440, 0x40000000u);
          }
          if ( (++v20 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v20);
          }
          else
          {
            _mm_pause();
          }
        }
      }
      else
      {
        ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(&dword_140E36440, 0xFFu);
      }
    }
    if ( v19 >= 0xFFFFF68000000000uLL && v19 <= 0xFFFFF6FFFFFFFFFFuLL )
    {
      while ( 1 )
      {
        if ( (MiFlags & 0x8000000) != 0 )
        {
          _mm_lfence();
        }
        v67 = _InterlockedCompareExchange64((volatile signed __int64 *)v16, v17 | 0x20, v17);
        if ( v17 == v67 )
        {
          break;
        }
        v17 = v67;
      }
      goto LABEL_50;
    }
    v25 = *(_QWORD *)v16;
    v26 = v17 | 0x20;
    v27 = 0xFFFFF6FB7DBED7F8uLL;
    if ( v16 >= 0xFFFFF6FB7DBED000uLL
      && v16 <= 0xFFFFF6FB7DBED7F8uLL
      && (v25 & 1) != 0
      && ((v25 & 0x20) == 0 || (v25 & 0x42) == 0) )
    {
      v52 = MiPteHasShadow();
      if ( v52 )
      {
        v53 = v52[2].KernelWaitTime;
        if ( v53 )
        {
          v54 = *(_QWORD *)(v53 + 8 * ((v16 >> 3) & 0x1FF));
          if ( (v54 & 0x20) != 0 )
          {
            v25 |= 0x20uLL;
          }
          if ( (v54 & 0x42) != 0 )
          {
            v25 |= 0x42uLL;
          }
        }
      }
    }
    v28 = v25 ^ (v26 ^ v25) & 0x80FFFFFFFFFFFFFFuLL;
    v29 = 0;
    v71 = v28;
    if ( v16 >= 0xFFFFF6FB7DBED000uLL && v16 <= v27 )
    {
      if ( MiPteHasShadow() )
      {
        v29 = 1;
        if ( !HIBYTE(word_140E2DD04) )
        {
          v55 = v71;
          if ( (v71 & 1) != 0 )
          {
LABEL_153:
            v28 = v55 | 0x8000000000000000uLL;
          }
        }
      }
      else if ( (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) != 0 )
      {
        v55 = v71;
        if ( (v71 & 1) != 0 )
        {
          goto LABEL_153;
        }
      }
    }
    *(_QWORD *)v16 = v28;
    if ( v29 )
    {
      v30 = MiPteHasShadow();
      if ( v30 )
      {
        v32 = v30[2].KernelWaitTime;
        if ( v32 )
        {
          v33 = v31;
          v34 = v31 & 0x7FFFFFFFFFFFFFFFLL;
          if ( (v33 & 1) == 0 )
          {
            v34 = 0LL;
          }
          *(_QWORD *)(v32 + 8 * ((v16 >> 3) & 0x1FF)) = v34;
        }
      }
    }
LABEL_50:
    if ( v18 )
    {
      if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
      {
        dword_140E36440 = 0;
      }
      else
      {
        ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(&dword_140E36440, retaddr);
      }
    }
    v15 = (volatile __int64 *)(a1 + 176);
LABEL_54:
    if ( (volatile signed __int64 *)v16 == v5 )
    {
      goto LABEL_86;
    }
    if ( v16 == 0xFFFFF6FB7DBEDF68uLL )
    {
      v38 = KeGetCurrentPrcb();
      v39 = *(_DWORD *)(a1 + 184) & 0xF;
      if ( v39 )
      {
        if ( v39 == 7 )
        {
          v40 = (volatile __int64 *)&unk_140E2ECE0;
          v41 = 1LL;
        }
        else if ( v39 == 5 )
        {
          v40 = (volatile __int64 *)&unk_140E2ECD8;
          v41 = 0LL;
        }
        else
        {
          v40 = (volatile __int64 *)&unk_140E2ECF0;
          v41 = 3LL;
        }
      }
      else
      {
        v40 = v15;
        v41 = 2LL;
      }
      v42 = v41;
      v38->SelfmapLockHandle[v42].LockQueue.Lock = (unsigned __int64 *volatile)v40;
      v43 = &v38->SelfmapLockHandle[v42];
      v43->LockQueue.Next = 0LL;
      if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
      {
        v44 = (_QWORD *)_InterlockedExchange64(v40, (__int64)v43);
        if ( v44 )
        {
          KxWaitForLockOwnerShip((__int64)v43, v44);
        }
      }
      else
      {
        KiAcquireQueuedSpinLockInstrumented((__int64)v43, v40);
      }
    }
    else if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0
           || v16 < 0xFFFFF6FB7DBED000uLL
           || v16 > 0xFFFFF6FB7DBEDFFFuLL
           || (v56 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count) == 0 )
    {
      if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0 && v16 >= 0xFFFFF6FB7DBED000uLL && v16 <= 0xFFFFF6FB7DBEDFFFuLL )
      {
        LODWORD(v71) = 0;
        v45 = (unsigned __int64)(2 * (unsigned int)((__int64)(v16 + 0x90482413000LL) >> 3)) >> 5;
        v46 = (2 * ((__int64)(v16 + 0x90482413000LL) >> 3)) & 0x1F;
        v47 = *(&MiState + v45 + 1467);
        v48 = (volatile signed __int32 *)(&MiState + v45 + 1467);
        v49 = 2 << v46;
        do
        {
          while ( ((v47 >> v46) & 1) != 0 )
          {
            if ( ((v47 >> v46) & 2) != 0 )
            {
              do
              {
                KeYieldProcessorEx((unsigned int *)&v71);
                v47 = *v48;
              }
              while ( (((unsigned __int32)*v48 >> v46) & 1) != 0 );
            }
            else
            {
              v68 = v47 | v49;
              v69 = _InterlockedCompareExchange(v48, v47 | v49, v47);
              v50 = v47 == v69;
              v47 = v69;
              if ( v50 )
              {
                v47 = v68;
              }
            }
          }
          v51 = _InterlockedCompareExchange(v48, ~(2 << v46) & (v47 | (1 << v46)), v47);
          v50 = v47 == v51;
          v47 = v51;
        }
        while ( !v50 );
        v13 = v70;
      }
      else
      {
        v35 = *(_QWORD *)v16;
        v36 = 0;
        if ( v16 >= 0xFFFFF6FB7DBED000uLL
          && v16 <= 0xFFFFF6FB7DBED7F8uLL
          && (v35 & 1) != 0
          && ((v35 & 0x20) == 0 || (v35 & 0x42) == 0)
          && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
        {
          v57 = KeGetCurrentThread()->ApcState.Process;
          if ( v57->AddressPolicy != 1 )
          {
            if ( v57 )
            {
              v58 = v57[2].KernelWaitTime;
              if ( v58 )
              {
                v59 = *(_QWORD *)(v58 + 8 * ((v16 >> 3) & 0x1FF));
                if ( (v59 & 0x20) != 0 )
                {
                  v35 |= 0x20uLL;
                }
                if ( (v59 & 0x42) != 0 )
                {
                  v35 |= 0x42uLL;
                }
              }
            }
          }
        }
        while ( (v35 & 1) != 0 )
        {
          if ( (v35 & 0x1000000000000000LL) != 0 )
          {
            if ( ((v35 >> 60) & 2) != 0 )
            {
              do
              {
                if ( (++v36 & HvlLongSpinCountMask) == 0
                  && (HvlEnlightenments & 0x40) != 0
                  && KiCheckVpBackingLongSpinWaitHypercall() )
                {
                  HvlNotifyLongSpinWait(v36);
                }
                else
                {
                  _mm_pause();
                }
                v35 = *(_QWORD *)v16;
              }
              while ( (*(_QWORD *)v16 & 0x1000000000000000LL) != 0 );
            }
            else
            {
              if ( (MiFlags & 0x8000000) != 0 )
              {
                _mm_lfence();
              }
              v66 = _InterlockedCompareExchange64((volatile signed __int64 *)v16, v35 | 0x2000000000000000LL, v35);
              if ( v35 == v66 )
              {
                v35 |= 0x2000000000000000uLL;
              }
              else
              {
                v35 = v66;
              }
            }
          }
          else
          {
            if ( (MiFlags & 0x8000000) != 0 )
            {
              _mm_lfence();
            }
            v37 = _InterlockedCompareExchange64(
                    (volatile signed __int64 *)v16,
                    v35 & 0xCFFFFFFFFFFFFFDFuLL | 0x1000000000000020LL,
                    v35);
            if ( v35 == v37 )
            {
              break;
            }
            v35 = v37;
          }
        }
      }
    }
    else
    {
      ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v56 + 4LL * (((unsigned int)v16 >> 3) & 0x1FF)));
    }
    if ( a4 )
    {
      if ( v5 != (volatile signed __int64 *)0xFFFFF6FB7DBEDF68LL )
      {
LABEL_79:
        if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0
          || (unsigned __int64)v5 < 0xFFFFF6FB7DBED000uLL
          || (unsigned __int64)v5 > 0xFFFFF6FB7DBEDFFFuLL
          || (v63 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count) == 0 )
        {
          if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0
            && (unsigned __int64)v5 >= 0xFFFFF6FB7DBED000uLL
            && (unsigned __int64)v5 <= 0xFFFFF6FB7DBEDFFFuLL )
          {
            _InterlockedAnd(
              (volatile signed __int32 *)&MiState
            + ((unsigned __int64)(2 * (unsigned int)((__int64)(v5 + 0x12090482600LL) >> 3)) >> 5)
            + 1467,
              ~(2 << ((2 * ((__int64)(v5 + 0x12090482600LL) >> 3)) & 0x1F)) & ~(1 << ((2
                                                                                     * ((__int64)(v5 + 0x12090482600LL) >> 3)) & 0x1F)));
          }
          else
          {
            _InterlockedAnd64(v5, 0xCFFFFFFFFFFFFFFFuLL);
          }
        }
        else
        {
          v64 = (volatile signed __int32 *)(v63 + 4LL * (((unsigned int)v5 >> 3) & 0x1FF));
          if ( (*v64 & 0x3FFFFFFF) != 0 )
          {
            if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
            {
              _InterlockedAnd(v64, 0xBFFFFFFF);
              _InterlockedDecrement(v64);
            }
            else
            {
              ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v64, retaddr);
            }
          }
          else
          {
            if ( *(int *)v64 >= 0 )
            {
              KeBugCheckEx(0x10u, (ULONG_PTR)v64, 0x100uLL, 0LL, 0LL);
            }
            if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
            {
              *v64 = 0;
            }
            else
            {
              ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v64, retaddr);
            }
          }
        }
      }
    }
    else
    {
      if ( v5 != (volatile signed __int64 *)0xFFFFF6FB7DBEDF68LL )
      {
        goto LABEL_79;
      }
      v60 = KeGetCurrentPrcb();
      v61 = *(_DWORD *)(a1 + 184) & 0xF;
      if ( v61 )
      {
        if ( v61 == 7 )
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v60->SelfmapLockHandle[1]);
          goto LABEL_85;
        }
        v62 = 3LL;
        if ( v61 == 5 )
        {
          v62 = 0LL;
        }
      }
      else
      {
        v62 = 2LL;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v60->SelfmapLockHandle[v62]);
    }
LABEL_85:
    v5 = (volatile signed __int64 *)v16;
LABEL_86:
    if ( !v13 )
    {
      v16 = a2;
      break;
    }
    v14 = v72;
    v70 = --v13;
  }
  *a3 = v16;
  return v5;
}
