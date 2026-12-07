/*
 * XREFs of MiReacquireWalkLocks
 * Callers:
 *     MiProtectDriverSectionPte
 *     MiQueryVpabAccessedState
 *     MiWalkPageTables
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     ExpWaitForSpinLockSharedAndAcquire
 *     ExReleaseSpinLockRegardlessFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KeYieldProcessorEx
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 *     MiPteHasShadow
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiReacquireWalkLocks(__int64 a1, volatile signed __int64 *a2, int a3)
{
  __int64 v3; // rbp
  volatile signed __int64 *v4; // rsi
  __int64 v5; // r14
  int v6; // eax
  __int64 *v7; // rdx
  unsigned int v8; // eax
  _DWORD *v9; // rbx
  unsigned int v10; // esi
  unsigned __int8 v11; // di
  signed __int32 v12; // eax
  signed __int32 v13; // ett
  _DWORD *v14; // rcx
  __int64 result; // rax
  __int64 *v16; // rdx
  __int64 v17; // rbx
  _DWORD *MmInternal; // rcx
  __int64 v19; // r10
  volatile signed __int64 *v20; // r13
  struct _KPRCB *CurrentPrcb; // rdx
  char v22; // al
  volatile __int64 *v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  volatile __int64 *v26; // rsi
  unsigned int v27; // ebp
  _KLOCK_QUEUE_HANDLE *v28; // r8
  _QWORD *v29; // rdx
  __int64 v30; // r14
  int v31; // r12d
  unsigned __int64 v32; // r11
  unsigned __int64 v33; // rdi
  signed __int64 v34; // rbx
  int v35; // r15d
  unsigned __int64 v36; // rsi
  LONG i; // edx
  _KPROCESS *Process; // rcx
  unsigned __int64 KernelWaitTime; // rdx
  __int64 v40; // rcx
  volatile signed __int64 v41; // r8
  __int64 v42; // rbx
  unsigned __int64 v43; // r9
  unsigned __int64 v44; // rdx
  int v45; // r8d
  _KPROCESS *v46; // rax
  __int64 v47; // rdx
  unsigned __int64 v48; // r8
  char v49; // al
  __int64 v50; // rdx
  unsigned __int64 v51; // rdx
  unsigned int v52; // ebx
  signed __int64 v53; // rax
  struct _KPRCB *v54; // rdx
  char v55; // al
  volatile __int64 *v56; // rcx
  __int64 v57; // rax
  __int64 v58; // rax
  _KLOCK_QUEUE_HANDLE *v59; // r8
  _QWORD *v60; // rdx
  _KPROCESS *v61; // rax
  unsigned __int64 v62; // rcx
  __int64 v63; // rdx
  unsigned __int64 v64; // rbx
  char v65; // si
  unsigned __int32 v66; // edx
  volatile signed __int32 *v67; // rbx
  int v68; // r12d
  bool v69; // zf
  signed __int32 v70; // eax
  unsigned __int64 v71; // rax
  __int64 v72; // rcx
  _KPROCESS *v73; // rax
  unsigned __int64 v74; // rcx
  __int64 v75; // r8
  struct _KPRCB *v76; // rdx
  char v77; // al
  __int64 v78; // rcx
  __int64 v79; // rcx
  struct _KPRCB *v80; // rcx
  char v81; // al
  __int64 v82; // rdx
  __int64 v83; // rcx
  unsigned __int8 CurrentIrql; // cl
  signed __int64 v85; // rax
  signed __int64 v86; // rax
  int v87; // ecx
  signed __int32 v88; // eax
  unsigned __int64 v89; // [rsp+20h] [rbp-88h] BYREF
  __int64 v90; // [rsp+28h] [rbp-80h]
  __int64 v91; // [rsp+30h] [rbp-78h]
  unsigned __int64 v92; // [rsp+38h] [rbp-70h]
  unsigned __int64 v93; // [rsp+40h] [rbp-68h]
  __int64 v94; // [rsp+48h] [rbp-60h]
  unsigned __int64 v95; // [rsp+50h] [rbp-58h]
  __int64 retaddr; // [rsp+A8h] [rbp+0h]
  int v100; // [rsp+C8h] [rbp+20h]

  v3 = *(_QWORD *)(a1 + 32);
  v4 = a2;
  v90 = v3;
  v5 = a1;
  if ( !a3 )
  {
    v6 = *(_DWORD *)(v3 + 184);
    if ( *(_BYTE *)(a1 + 9) == 17 )
    {
      if ( (v6 & 0xFu) <= 5 )
      {
        v16 = (*(_DWORD *)(v3 + 184) & 0xF) == 1 ? &qword_140E37BC0 : (__int64 *)(v3 + 192);
        v17 = (KeGetPcr()->Prcb.Number >> 1) & 3;
        ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(*v16 + (v17 << 6)));
        MmInternal = KeGetCurrentPrcb()->MmInternal;
        if ( MmInternal )
        {
          MmInternal[81] = v17;
        }
      }
    }
    else if ( (v6 & 0xFu) >= 6 )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      }
    }
    else
    {
      if ( (*(_DWORD *)(v3 + 184) & 0xF) == 1 )
      {
        v7 = &qword_140E37BC0;
      }
      else
      {
        v7 = (__int64 *)(v3 + 192);
      }
      v8 = (KeGetPcr()->Prcb.Number >> 1) & 3;
      v9 = (_DWORD *)(*v7 + ((unsigned __int64)v8 << 6));
      v10 = v8;
      v11 = KeGetCurrentIrql();
      if ( v11 != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v11, 2);
      }
      if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
      {
        _m_prefetchw(v9);
        v12 = *v9 & 0x7FFFFFFF;
        while ( 1 )
        {
          v13 = v12;
          v12 = _InterlockedCompareExchange(v9, v12 + 1, v12);
          if ( v13 == v12 )
          {
            break;
          }
          if ( v12 < 0 )
          {
            ExpWaitForSpinLockSharedAndAcquire(v9, v11);
            break;
          }
        }
      }
      else
      {
        ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v9, v11);
      }
      v14 = KeGetCurrentPrcb()->MmInternal;
      if ( v14 )
      {
        v14[81] = v10;
      }
      v4 = a2;
    }
  }
  if ( (*(_DWORD *)v5 & 0x800) != 0 )
  {
LABEL_17:
    *(_DWORD *)(v5 + 4) &= ~1u;
    result = 1LL;
    *(_QWORD *)(v5 + 56) = v4;
    return result;
  }
  v19 = 0LL;
  v91 = 0LL;
  v92 = (((unsigned __int64)((__int64)((_QWORD)v4 << 25) >> 16) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v93 = ((v92 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v94 = ((v93 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v95 = (((v94 & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
  v20 = (volatile signed __int64 *)0xFFFFF6FB7DBEDF68LL;
  CurrentPrcb = KeGetCurrentPrcb();
  v22 = *(_DWORD *)(v3 + 184) & 0xF;
  if ( v22 )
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
    v23 = (volatile __int64 *)(v3 + 176);
    v24 = 2LL;
  }
  v25 = v24;
  CurrentPrcb->SelfmapLockHandle[v25].LockQueue.Lock = (unsigned __int64 *volatile)v23;
  v26 = (volatile __int64 *)(v3 + 176);
  v27 = 0;
  v28 = &CurrentPrcb->SelfmapLockHandle[v25];
  v28->LockQueue.Next = 0LL;
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 && !PopHibernateInProgress )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)v28, v23);
LABEL_177:
    v19 = v91;
    goto LABEL_27;
  }
  v29 = (_QWORD *)_InterlockedExchange64(v23, (__int64)v28);
  if ( v29 )
  {
    KxWaitForLockOwnerShip((__int64)v28, v29);
    goto LABEL_177;
  }
LABEL_27:
  v30 = v90;
  v31 = 2;
  v100 = 2;
  v32 = 0xFFFFF6FB7DBED000uLL;
  while ( 1 )
  {
    v33 = *(&v92 + v31);
    v34 = *(_QWORD *)v33;
    if ( v33 >= 0xFFFFF6FB7DBED000uLL
      && v33 <= 0xFFFFF6FB7DBED7F8uLL
      && (v34 & 1) != 0
      && ((v34 & 0x20) == 0 || (v34 & 0x42) == 0)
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
            v40 = *(_QWORD *)(KernelWaitTime + 8 * ((v33 >> 3) & 0x1FF));
            if ( (v40 & 0x20) != 0 )
            {
              v34 |= 0x20uLL;
            }
            if ( (v40 & 0x42) != 0 )
            {
              v34 |= 0x42uLL;
            }
          }
        }
      }
    }
    if ( (v34 & 0x81) != 1 )
    {
      break;
    }
    if ( (v34 & 0x20) != 0 )
    {
      goto LABEL_85;
    }
    v35 = 0;
    v36 = (__int64)((v33 << 25) - v19) >> 16;
    if ( (*(_DWORD *)(v30 + 184) & 0xF) != 0 && v33 >= 0xFFFFF6FB7DBED000uLL && v33 <= 0xFFFFF6FB7DBEDFFFuLL )
    {
      v35 = 1;
      if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
      {
        if ( _interlockedbittestandset(&dword_140E36440, 0x1Fu) )
        {
          v27 = ExpWaitForSpinLockExclusiveAndAcquire(&dword_140E36440, 0xFFu);
        }
        for ( i = dword_140E36440; (dword_140E36440 & 0xBFFFFFFF) != 0x80000000; i = dword_140E36440 )
        {
          if ( (i & 0x40000000) == 0 )
          {
            _InterlockedOr(&dword_140E36440, 0x40000000u);
          }
          if ( (++v27 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v27);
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
    if ( v36 >= 0xFFFFF68000000000uLL && v36 <= 0xFFFFF6FFFFFFFFFFuLL )
    {
      while ( 1 )
      {
        if ( (MiFlags & 0x8000000) != 0 )
        {
          _mm_lfence();
        }
        v86 = _InterlockedCompareExchange64((volatile signed __int64 *)v33, v34 | 0x20, v34);
        if ( v34 == v86 )
        {
          break;
        }
        v34 = v86;
      }
      v32 = 0xFFFFF6FB7DBED000uLL;
      goto LABEL_81;
    }
    v41 = *(_QWORD *)v33;
    v42 = v34 | 0x20;
    v32 = 0xFFFFF6FB7DBED000uLL;
    v43 = 0xFFFFF6FB7DBED7F8uLL;
    if ( v33 >= 0xFFFFF6FB7DBED000uLL
      && v33 <= 0xFFFFF6FB7DBED7F8uLL
      && (v41 & 1) != 0
      && ((v41 & 0x20) == 0 || (v41 & 0x42) == 0) )
    {
      v61 = MiPteHasShadow();
      if ( v61 )
      {
        v62 = v61[2].KernelWaitTime;
        if ( v62 )
        {
          v63 = *(_QWORD *)(v62 + 8 * ((v33 >> 3) & 0x1FF));
          if ( (v63 & 0x20) != 0 )
          {
            v41 |= 0x20uLL;
          }
          if ( (v63 & 0x42) != 0 )
          {
            v41 |= 0x42uLL;
          }
        }
      }
    }
    v44 = v41 ^ (v42 ^ v41) & 0x80FFFFFFFFFFFFFFuLL;
    v45 = 0;
    v89 = v44;
    if ( v33 >= v32 && v33 <= v43 )
    {
      if ( MiPteHasShadow() )
      {
        v45 = 1;
        if ( !HIBYTE(word_140E2DD04) )
        {
          v71 = v89;
          if ( (v89 & 1) != 0 )
          {
LABEL_186:
            v44 = v71 | 0x8000000000000000uLL;
          }
        }
      }
      else if ( (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) != 0 )
      {
        v71 = v89;
        if ( (v89 & 1) != 0 )
        {
          goto LABEL_186;
        }
      }
    }
    *(_QWORD *)v33 = v44;
    if ( v45 )
    {
      v46 = MiPteHasShadow();
      if ( v46 )
      {
        v48 = v46[2].KernelWaitTime;
        if ( v48 )
        {
          v49 = v47;
          v50 = v47 & 0x7FFFFFFFFFFFFFFFLL;
          if ( (v49 & 1) == 0 )
          {
            v50 = 0LL;
          }
          *(_QWORD *)(v48 + 8 * ((v33 >> 3) & 0x1FF)) = v50;
        }
      }
    }
LABEL_81:
    if ( v35 )
    {
      if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
      {
        dword_140E36440 = 0;
      }
      else
      {
        ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(&dword_140E36440, retaddr);
        v32 = 0xFFFFF6FB7DBED000uLL;
      }
    }
    v26 = (volatile __int64 *)(v30 + 176);
LABEL_85:
    if ( (volatile signed __int64 *)v33 != v20 )
    {
      if ( v33 == 0xFFFFF6FB7DBEDF68uLL )
      {
        v54 = KeGetCurrentPrcb();
        v55 = *(_DWORD *)(v30 + 184) & 0xF;
        if ( v55 )
        {
          if ( v55 == 7 )
          {
            v56 = (volatile __int64 *)&unk_140E2ECE0;
            v57 = 1LL;
          }
          else if ( v55 == 5 )
          {
            v56 = (volatile __int64 *)&unk_140E2ECD8;
            v57 = 0LL;
          }
          else
          {
            v56 = (volatile __int64 *)&unk_140E2ECF0;
            v57 = 3LL;
          }
        }
        else
        {
          v56 = v26;
          v57 = 2LL;
        }
        v58 = v57;
        v54->SelfmapLockHandle[v58].LockQueue.Lock = (unsigned __int64 *volatile)v56;
        v59 = &v54->SelfmapLockHandle[v58];
        v59->LockQueue.Next = 0LL;
        if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
        {
          v60 = (_QWORD *)_InterlockedExchange64(v56, (__int64)v59);
          if ( v60 )
          {
            KxWaitForLockOwnerShip((__int64)v59, v60);
          }
        }
        else
        {
          KiAcquireQueuedSpinLockInstrumented((__int64)v59, v56);
        }
      }
      else if ( (*(_DWORD *)(v30 + 184) & 0xF) != 0
             || v33 < v32
             || v33 > 0xFFFFF6FB7DBEDFFFuLL
             || (v72 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count) == 0 )
      {
        if ( (*(_DWORD *)(v30 + 184) & 0xF) != 0 && v33 >= v32 && v33 <= 0xFFFFF6FB7DBEDFFFuLL )
        {
          LODWORD(v89) = 0;
          v64 = (unsigned __int64)(2 * (unsigned int)((__int64)(v33 - v32) >> 3)) >> 5;
          v65 = (2 * ((__int64)(v33 - v32) >> 3)) & 0x1F;
          v66 = *(&MiState + v64 + 1467);
          v67 = (volatile signed __int32 *)(&MiState + v64 + 1467);
          v68 = 2 << v65;
          do
          {
            while ( ((v66 >> v65) & 1) != 0 )
            {
              if ( ((v66 >> v65) & 2) != 0 )
              {
                do
                {
                  KeYieldProcessorEx((unsigned int *)&v89);
                  v66 = *v67;
                }
                while ( (((unsigned __int32)*v67 >> v65) & 1) != 0 );
              }
              else
              {
                v87 = v68 | v66;
                v88 = _InterlockedCompareExchange(v67, v68 | v66, v66);
                v69 = v66 == v88;
                v66 = v88;
                if ( v69 )
                {
                  v66 = v87;
                }
              }
            }
            v70 = _InterlockedCompareExchange(v67, ~(2 << v65) & ((1 << v65) | v66), v66);
            v69 = v66 == v70;
            v66 = v70;
          }
          while ( !v69 );
        }
        else
        {
          v51 = *(_QWORD *)v33;
          v52 = 0;
          if ( v33 >= v32 && v33 <= 0xFFFFF6FB7DBED7F8uLL && (v51 & 1) != 0 && ((v51 & 0x20) == 0 || (v51 & 0x42) == 0) )
          {
            v73 = MiPteHasShadow();
            if ( v73 )
            {
              v74 = v73[2].KernelWaitTime;
              if ( v74 )
              {
                v75 = *(_QWORD *)(v74 + 8 * ((v33 >> 3) & 0x1FF));
                if ( (v75 & 0x20) != 0 )
                {
                  v51 |= 0x20uLL;
                }
                if ( (v75 & 0x42) != 0 )
                {
                  v51 |= 0x42uLL;
                }
              }
            }
          }
          while ( (v51 & 1) != 0 )
          {
            if ( (v51 & 0x1000000000000000LL) != 0 )
            {
              if ( ((v51 >> 60) & 2) != 0 )
              {
                do
                {
                  if ( (++v52 & HvlLongSpinCountMask) == 0
                    && (HvlEnlightenments & 0x40) != 0
                    && KiCheckVpBackingLongSpinWaitHypercall() )
                  {
                    HvlNotifyLongSpinWait(v52);
                  }
                  else
                  {
                    _mm_pause();
                  }
                  v51 = *(_QWORD *)v33;
                }
                while ( (*(_QWORD *)v33 & 0x1000000000000000LL) != 0 );
              }
              else
              {
                if ( (MiFlags & 0x8000000) != 0 )
                {
                  _mm_lfence();
                }
                v85 = _InterlockedCompareExchange64((volatile signed __int64 *)v33, v51 | 0x2000000000000000LL, v51);
                if ( v51 == v85 )
                {
                  v51 |= 0x2000000000000000uLL;
                }
                else
                {
                  v51 = v85;
                }
              }
            }
            else
            {
              if ( (MiFlags & 0x8000000) != 0 )
              {
                _mm_lfence();
              }
              v53 = _InterlockedCompareExchange64(
                      (volatile signed __int64 *)v33,
                      v51 & 0xCFFFFFFFFFFFFFDFuLL | 0x1000000000000020LL,
                      v51);
              if ( v51 == v53 )
              {
                break;
              }
              v51 = v53;
            }
          }
          v30 = v90;
        }
        v31 = v100;
      }
      else
      {
        ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v72 + 4LL * (((unsigned int)v33 >> 3) & 0x1FF)));
      }
      if ( v20 != (volatile signed __int64 *)0xFFFFF6FB7DBEDF68LL )
      {
        if ( (*(_DWORD *)(v30 + 184) & 0xF) != 0
          || (unsigned __int64)v20 < 0xFFFFF6FB7DBED000uLL
          || (unsigned __int64)v20 > 0xFFFFF6FB7DBEDFFFuLL
          || (v79 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count) == 0 )
        {
          if ( (*(_DWORD *)(v30 + 184) & 0xF) != 0
            && (unsigned __int64)v20 >= 0xFFFFF6FB7DBED000uLL
            && (unsigned __int64)v20 <= 0xFFFFF6FB7DBEDFFFuLL )
          {
            _InterlockedAnd(
              (volatile signed __int32 *)&MiState
            + ((unsigned __int64)(2 * (unsigned int)((__int64)(v20 + 0x12090482600LL) >> 3)) >> 5)
            + 1467,
              ~(3 << (2 * ((__int64)(v20 + 0x12090482600LL) >> 3))));
          }
          else
          {
            _InterlockedAnd64(v20, 0xCFFFFFFFFFFFFFFFuLL);
          }
        }
        else
        {
          ExReleaseSpinLockRegardlessFromDpcLevel((volatile signed __int32 *)(v79
                                                                            + 4LL * (((unsigned int)v20 >> 3) & 0x1FF)));
        }
        goto LABEL_126;
      }
      v76 = KeGetCurrentPrcb();
      v77 = *(_DWORD *)(v30 + 184) & 0xF;
      if ( !v77 )
      {
        v78 = 2LL;
        goto LABEL_160;
      }
      if ( v77 == 7 )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v76->SelfmapLockHandle[1]);
      }
      else
      {
        v78 = 3LL;
        if ( v77 == 5 )
        {
          v78 = 0LL;
        }
LABEL_160:
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v76->SelfmapLockHandle[v78]);
      }
LABEL_126:
      v20 = (volatile signed __int64 *)v33;
    }
    v32 = 0xFFFFF6FB7DBED000uLL;
    if ( !v31 )
    {
      break;
    }
    v19 = v91;
    v26 = (volatile __int64 *)(v30 + 176);
    v100 = --v31;
    v27 = 0;
  }
  v4 = a2;
  v5 = a1;
  if ( v20 == a2 )
  {
    goto LABEL_17;
  }
  if ( (*(_DWORD *)a1 & 0x800) != 0 && v20 == (volatile signed __int64 *)0xFFFFF6FB7DBEDF68LL )
  {
    goto LABEL_66;
  }
  if ( v20 == (volatile signed __int64 *)0xFFFFF6FB7DBEDF68LL )
  {
    v80 = KeGetCurrentPrcb();
    v81 = *(_DWORD *)(v90 + 184) & 0xF;
    if ( v81 )
    {
      if ( v81 == 7 )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v80->SelfmapLockHandle[1]);
        goto LABEL_66;
      }
      v82 = 3LL;
      if ( v81 == 5 )
      {
        v82 = 0LL;
      }
    }
    else
    {
      v82 = 2LL;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v80->SelfmapLockHandle[v82]);
    goto LABEL_66;
  }
  if ( (*(_DWORD *)(v90 + 184) & 0xF) != 0
    || (unsigned __int64)v20 < 0xFFFFF6FB7DBED000uLL
    || (unsigned __int64)v20 > 0xFFFFF6FB7DBEDFFFuLL
    || (v83 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count) == 0 )
  {
    if ( (*(_DWORD *)(v90 + 184) & 0xF) != 0
      && (unsigned __int64)v20 >= 0xFFFFF6FB7DBED000uLL
      && (unsigned __int64)v20 <= 0xFFFFF6FB7DBEDFFFuLL )
    {
      _InterlockedAnd(
        (volatile signed __int32 *)&MiState
      + ((unsigned __int64)(2 * (unsigned int)((__int64)(v20 + 0x12090482600LL) >> 3)) >> 5)
      + 1467,
        ~(2 << ((2 * ((__int64)(v20 + 0x12090482600LL) >> 3)) & 0x1F)) & ~(1 << ((2
                                                                                * ((__int64)(v20 + 0x12090482600LL) >> 3)) & 0x1F)));
    }
    else
    {
      _InterlockedAnd64(v20, 0xCFFFFFFFFFFFFFFFuLL);
    }
  }
  else
  {
    ExReleaseSpinLockRegardlessFromDpcLevel((volatile signed __int32 *)(v83 + 4LL * (((unsigned int)v20 >> 3) & 0x1FF)));
  }
LABEL_66:
  if ( !a3 )
  {
    MiUnlockWorkingSetShared(*(_QWORD *)(a1 + 32), *(unsigned __int8 *)(a1 + 9));
  }
  return 0LL;
}
