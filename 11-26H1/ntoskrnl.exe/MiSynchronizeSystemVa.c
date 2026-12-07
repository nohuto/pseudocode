/*
 * XREFs of MiSynchronizeSystemVa
 * Callers:
 *     MiLockStealSystemVm
 *     MiSystemFault
 *     MiTranslatePageForCopy
 *     MiTrimViewLockSystemPte
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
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
 *     MiFastLockLeafPageTable
 *     MiFillPteHierarchy
 *     MiGetMultiplexedVm
 *     MiGetSystemCacheReverseMap
 *     MiLockWorkingSetExclusive
 *     MiPageTableStillExists
 *     MiPteHasShadow
 *     MiUnlockSystemVa
 */

__int64 __fastcall MiSynchronizeSystemVa(__int64 a1, ULONG_PTR a2, int a3, int a4, __int64 a5)
{
  ULONG_PTR v5; // r15
  __int64 v6; // r13
  __int64 v7; // r14
  int v8; // edi
  char v9; // al
  __int64 *v10; // rcx
  unsigned int v11; // eax
  _DWORD *v12; // rbx
  unsigned int v13; // ebp
  unsigned __int8 CurrentIrql; // si
  signed __int32 v15; // eax
  signed __int32 v16; // ett
  _DWORD *MmInternal; // rcx
  volatile signed __int64 *v18; // r12
  unsigned __int64 v19; // rsi
  int v20; // eax
  unsigned __int64 v21; // rbp
  struct _KPRCB *CurrentPrcb; // rdx
  int v24; // eax
  char v25; // al
  volatile __int64 *v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rax
  unsigned int v29; // r14d
  _KLOCK_QUEUE_HANDLE *v30; // r8
  volatile __int64 *v31; // rbp
  _QWORD *v32; // rdx
  int v33; // eax
  __int64 v34; // rcx
  unsigned __int64 v35; // r9
  signed __int64 v36; // rbx
  int v37; // r15d
  unsigned __int64 v38; // rbp
  LONG i; // edx
  volatile signed __int64 v40; // r8
  __int64 v41; // rbx
  unsigned __int64 v42; // r10
  unsigned __int64 v43; // rdx
  int v44; // r8d
  _KPROCESS *v45; // rax
  __int64 v46; // rdx
  unsigned __int64 v47; // r9
  char v48; // cl
  __int64 v49; // rdx
  unsigned __int64 v50; // rdx
  signed __int64 v51; // rax
  _KPROCESS *Process; // rcx
  unsigned __int64 KernelWaitTime; // rdx
  __int64 v54; // rcx
  struct _KPRCB *v55; // rdx
  char v56; // al
  volatile __int64 *v57; // rcx
  __int64 v58; // rax
  __int64 v59; // rax
  _KLOCK_QUEUE_HANDLE *v60; // r8
  _QWORD *v61; // rdx
  unsigned __int64 v62; // rbx
  char v63; // bp
  unsigned __int32 v64; // edx
  volatile signed __int32 *v65; // rbx
  int v66; // r12d
  bool v67; // zf
  signed __int32 v68; // eax
  _KPROCESS *v69; // rax
  unsigned __int64 v70; // rcx
  __int64 v71; // rdx
  __int64 SystemCacheReverseMap; // rax
  __int64 v73; // rcx
  unsigned __int64 v74; // rax
  __int64 v75; // rcx
  _KPROCESS *v76; // rax
  unsigned __int64 v77; // rcx
  __int64 v78; // r8
  struct _KPRCB *v79; // r8
  char v80; // cl
  __int64 v81; // rdx
  __int64 v82; // rcx
  signed __int64 v83; // rax
  signed __int64 v84; // rax
  int v85; // ecx
  signed __int32 v86; // eax
  int v87; // edx
  unsigned __int64 v88; // [rsp+20h] [rbp-88h] BYREF
  int v89; // [rsp+28h] [rbp-80h]
  unsigned __int64 v90; // [rsp+30h] [rbp-78h]
  unsigned __int64 v91; // [rsp+38h] [rbp-70h]
  __int64 v92; // [rsp+40h] [rbp-68h]
  __int128 v93; // [rsp+48h] [rbp-60h] BYREF
  __int128 v94; // [rsp+58h] [rbp-50h]
  __int64 retaddr; // [rsp+A8h] [rbp+0h]
  int v98; // [rsp+C0h] [rbp+18h] BYREF

  v98 = 0;
  v5 = a2;
  v6 = a1;
  v93 = 0LL;
  v94 = 0LL;
  if ( !a3 )
  {
    return 0LL;
  }
  v7 = a5;
  *(_DWORD *)(a5 + 16) = 0;
  *(_QWORD *)(v7 + 24) = a1;
  v8 = *(_DWORD *)(a1 + 184);
  v9 = *(_BYTE *)(v7 + 37);
  v89 = v8;
  if ( !a4 )
  {
    *(_BYTE *)(v7 + 37) = v9 & 0xFE;
    if ( (*(_DWORD *)(a1 + 184) & 0xFu) >= 6 )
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
      if ( (*(_DWORD *)(a1 + 184) & 0xF) == 1 )
      {
        v10 = &qword_140E37BC0;
      }
      else
      {
        v10 = (__int64 *)(a1 + 192);
      }
      v11 = (KeGetPcr()->Prcb.Number >> 1) & 3;
      v12 = (_DWORD *)(*v10 + ((unsigned __int64)v11 << 6));
      v13 = v11;
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      }
      if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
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
            ExpWaitForSpinLockSharedAndAcquire(v12, CurrentIrql);
            break;
          }
        }
      }
      else
      {
        ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v12, CurrentIrql);
      }
      MmInternal = KeGetCurrentPrcb()->MmInternal;
      if ( MmInternal )
      {
        MmInternal[81] = v13;
      }
    }
    *(_BYTE *)(v7 + 36) = CurrentIrql;
    v18 = 0LL;
    v19 = 0LL;
    if ( v5 < 0xFFFFF68000000000uLL || v5 > 0xFFFFF6FFFFFFFFFFuLL )
    {
      v20 = MiFastLockLeafPageTable(v6, v5, 0);
      v98 = v20;
      if ( v20 )
      {
        *(_QWORD *)&v93 = ((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        *((_QWORD *)&v93 + 1) = (((unsigned __int64)v93 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        *(_QWORD *)&v94 = ((*((_QWORD *)&v93 + 1) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        *((_QWORD *)&v94 + 1) = ((((unsigned __int64)v94 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL)
                              - 0x98000000000LL;
        v18 = (volatile signed __int64 *)*((_QWORD *)&v93 + v20);
        v19 = *(&v92 + v20);
      }
    }
    v21 = (((v5 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
    v90 = v21;
    if ( v18 )
    {
LABEL_19:
      *(_QWORD *)(v7 + 40) = v18;
      if ( v19 == v21 )
      {
LABEL_20:
        if ( (v8 & 0xF) != 1 )
        {
          return 1LL;
        }
        if ( *(_DWORD *)(v7 + 48) == 3 )
        {
          *(_QWORD *)(v7 + 24) = &unk_140E3D8C0;
          return 1LL;
        }
        SystemCacheReverseMap = MiGetSystemCacheReverseMap(v5);
        if ( SystemCacheReverseMap && *(_QWORD *)(SystemCacheReverseMap + 32) >> 62 == 3 )
        {
          *(_QWORD *)(v7 + 24) = MiGetMultiplexedVm(v73, v5);
          return 1LL;
        }
        goto LABEL_137;
      }
      if ( (*(_DWORD *)(v7 + 4) & 4) != 0 && (*(_QWORD *)v19 & 0x81) == 0x81 )
      {
        v87 = 0;
        do
        {
          v21 = ((v21 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          ++v87;
        }
        while ( v21 != v19 );
        *(_DWORD *)(v7 + 16) = v87;
        return 1LL;
      }
      goto LABEL_137;
    }
    *(_QWORD *)&v93 = ((v21 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    *((_QWORD *)&v93 + 1) = (((unsigned __int64)v93 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    *(_QWORD *)&v94 = ((*((_QWORD *)&v93 + 1) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    *((_QWORD *)&v94 + 1) = ((((unsigned __int64)v94 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
    v18 = (volatile signed __int64 *)0xFFFFF6FB7DBEDF68LL;
    CurrentPrcb = KeGetCurrentPrcb();
    v24 = *(_DWORD *)(v6 + 184);
    v91 = 0xFFFFF6FB7DBEDF68uLL;
    v25 = v24 & 0xF;
    if ( v25 )
    {
      if ( v25 == 7 )
      {
        v26 = (volatile __int64 *)&unk_140E2ECE0;
        v27 = 1LL;
      }
      else if ( v25 == 5 )
      {
        v26 = (volatile __int64 *)&unk_140E2ECD8;
        v27 = 0LL;
      }
      else
      {
        v26 = (volatile __int64 *)&unk_140E2ECF0;
        v27 = 3LL;
      }
    }
    else
    {
      v26 = (volatile __int64 *)(v6 + 176);
      v27 = 2LL;
    }
    v28 = v27;
    v29 = 0;
    CurrentPrcb->SelfmapLockHandle[v28].LockQueue.Lock = (unsigned __int64 *volatile)v26;
    v30 = &CurrentPrcb->SelfmapLockHandle[v28];
    v30->LockQueue.Next = 0LL;
    v31 = (volatile __int64 *)(v6 + 176);
    if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
    {
      v32 = (_QWORD *)_InterlockedExchange64(v26, (__int64)v30);
      if ( v32 )
      {
        KxWaitForLockOwnerShip((__int64)v30, v32);
      }
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)v30, v26);
    }
    v33 = 2;
    v98 = 2;
    v34 = 0LL;
    v92 = 0LL;
    while ( 1 )
    {
      v35 = 0xFFFFF6FB7DBED000uLL;
      v19 = *((_QWORD *)&v93 + v33);
      v36 = *(_QWORD *)v19;
      if ( v19 >= 0xFFFFF6FB7DBED000uLL && v19 <= 0xFFFFF6FB7DBED7F8uLL )
      {
        if ( (v36 & 1) != 0 && ((v36 & 0x20) == 0 || (v36 & 0x42) == 0) && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
        {
          Process = KeGetCurrentThread()->ApcState.Process;
          if ( Process->AddressPolicy != 1 )
          {
            if ( Process )
            {
              KernelWaitTime = Process[2].KernelWaitTime;
              if ( KernelWaitTime )
              {
                v54 = *(_QWORD *)(KernelWaitTime + 8 * ((v19 >> 3) & 0x1FF));
                if ( (v54 & 0x20) != 0 )
                {
                  v36 |= 0x20uLL;
                }
                if ( (v54 & 0x42) != 0 )
                {
                  v36 |= 0x42uLL;
                }
              }
            }
          }
        }
        v34 = v92;
      }
      if ( (v36 & 1) == 0 || (v36 & 0x80u) != 0LL )
      {
        v21 = v90;
        v7 = a5;
        v5 = a2;
        goto LABEL_19;
      }
      if ( (v36 & 0x20) == 0 )
      {
        break;
      }
LABEL_59:
      if ( (volatile signed __int64 *)v19 == v18 )
      {
        goto LABEL_108;
      }
      if ( v19 == 0xFFFFF6FB7DBEDF68uLL )
      {
        v55 = KeGetCurrentPrcb();
        v56 = *(_DWORD *)(v6 + 184) & 0xF;
        if ( v56 )
        {
          if ( v56 == 7 )
          {
            v57 = (volatile __int64 *)&unk_140E2ECE0;
            v58 = 1LL;
          }
          else if ( v56 == 5 )
          {
            v57 = (volatile __int64 *)&unk_140E2ECD8;
            v58 = 0LL;
          }
          else
          {
            v57 = (volatile __int64 *)&unk_140E2ECF0;
            v58 = 3LL;
          }
        }
        else
        {
          v57 = v31;
          v58 = 2LL;
        }
        v59 = v58;
        v55->SelfmapLockHandle[v59].LockQueue.Lock = (unsigned __int64 *volatile)v57;
        v60 = &v55->SelfmapLockHandle[v59];
        v60->LockQueue.Next = 0LL;
        if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
        {
          v61 = (_QWORD *)_InterlockedExchange64(v57, (__int64)v60);
          if ( v61 )
          {
            KxWaitForLockOwnerShip((__int64)v60, v61);
          }
        }
        else
        {
          KiAcquireQueuedSpinLockInstrumented((__int64)v60, v57);
        }
      }
      else if ( (*(_DWORD *)(v6 + 184) & 0xF) != 0
             || v19 < v35
             || v19 > 0xFFFFF6FB7DBEDFFFuLL
             || (v75 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count) == 0 )
      {
        if ( (*(_DWORD *)(v6 + 184) & 0xF) != 0 && v19 >= v35 && v19 <= 0xFFFFF6FB7DBEDFFFuLL )
        {
          LODWORD(v88) = 0;
          v62 = (unsigned __int64)(2 * (unsigned int)((__int64)(v19 - v35) >> 3)) >> 5;
          v63 = (2 * ((__int64)(v19 - v35) >> 3)) & 0x1F;
          v64 = *(&MiState + v62 + 1467);
          v65 = (volatile signed __int32 *)(&MiState + v62 + 1467);
          v66 = 2 << v63;
          do
          {
            while ( ((v64 >> v63) & 1) != 0 )
            {
              if ( ((v64 >> v63) & 2) != 0 )
              {
                do
                {
                  KeYieldProcessorEx((unsigned int *)&v88);
                  v64 = *v65;
                }
                while ( (((unsigned __int32)*v65 >> v63) & 1) != 0 );
              }
              else
              {
                v85 = v66 | v64;
                v86 = _InterlockedCompareExchange(v65, v66 | v64, v64);
                v67 = v64 == v86;
                v64 = v86;
                if ( v67 )
                {
                  v64 = v85;
                }
              }
            }
            v68 = _InterlockedCompareExchange(v65, ~(2 << v63) & ((1 << v63) | v64), v64);
            v67 = v64 == v68;
            v64 = v68;
          }
          while ( !v67 );
          v18 = (volatile signed __int64 *)v91;
        }
        else
        {
          v50 = *(_QWORD *)v19;
          LODWORD(v88) = 0;
          if ( v19 >= v35 && v19 <= 0xFFFFF6FB7DBED7F8uLL && (v50 & 1) != 0 && ((v50 & 0x20) == 0 || (v50 & 0x42) == 0) )
          {
            v76 = MiPteHasShadow();
            if ( v76 )
            {
              v77 = v76[2].KernelWaitTime;
              if ( v77 )
              {
                v78 = *(_QWORD *)(v77 + 8 * ((v19 >> 3) & 0x1FF));
                if ( (v78 & 0x20) != 0 )
                {
                  v50 |= 0x20uLL;
                }
                if ( (v78 & 0x42) != 0 )
                {
                  v50 |= 0x42uLL;
                }
              }
            }
          }
          while ( (v50 & 1) != 0 )
          {
            if ( (v50 & 0x1000000000000000LL) != 0 )
            {
              if ( ((v50 >> 60) & 2) != 0 )
              {
                do
                {
                  KeYieldProcessorEx((unsigned int *)&v88);
                  v50 = *(_QWORD *)v19;
                }
                while ( (*(_QWORD *)v19 & 0x1000000000000000LL) != 0 );
              }
              else
              {
                if ( (MiFlags & 0x8000000) != 0 )
                {
                  _mm_lfence();
                }
                v83 = _InterlockedCompareExchange64((volatile signed __int64 *)v19, v50 | 0x2000000000000000LL, v50);
                if ( v50 == v83 )
                {
                  v50 |= 0x2000000000000000uLL;
                }
                else
                {
                  v50 = v83;
                }
              }
            }
            else
            {
              if ( (MiFlags & 0x8000000) != 0 )
              {
                _mm_lfence();
              }
              v51 = _InterlockedCompareExchange64(
                      (volatile signed __int64 *)v19,
                      v50 & 0xCFFFFFFFFFFFFFDFuLL | 0x1000000000000020LL,
                      v50);
              if ( v50 == v51 )
              {
                break;
              }
              v50 = v51;
            }
          }
          LOBYTE(v8) = v89;
          v6 = a1;
        }
      }
      else
      {
        ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v75 + 4LL * (((unsigned int)v19 >> 3) & 0x1FF)));
      }
      if ( v18 != (volatile signed __int64 *)0xFFFFF6FB7DBEDF68LL )
      {
        if ( (*(_DWORD *)(v6 + 184) & 0xF) != 0
          || (unsigned __int64)v18 < 0xFFFFF6FB7DBED000uLL
          || (unsigned __int64)v18 > 0xFFFFF6FB7DBEDFFFuLL
          || (v82 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count) == 0 )
        {
          if ( (*(_DWORD *)(v6 + 184) & 0xF) != 0
            && (unsigned __int64)v18 >= 0xFFFFF6FB7DBED000uLL
            && (unsigned __int64)v18 <= 0xFFFFF6FB7DBEDFFFuLL )
          {
            _InterlockedAnd(
              (volatile signed __int32 *)&MiState
            + ((unsigned __int64)(2 * (unsigned int)((__int64)(v18 + 0x12090482600LL) >> 3)) >> 5)
            + 1467,
              ~(2 << ((2 * ((__int64)(v18 + 0x12090482600LL) >> 3)) & 0x1F)) & ~(1 << ((2
                                                                                      * ((__int64)(v18 + 0x12090482600LL) >> 3)) & 0x1F)));
          }
          else
          {
            _InterlockedAnd64(v18, 0xCFFFFFFFFFFFFFFFuLL);
          }
        }
        else
        {
          ExReleaseSpinLockRegardlessFromDpcLevel((volatile signed __int32 *)(v82
                                                                            + 4LL * (((unsigned int)v18 >> 3) & 0x1FF)));
        }
        goto LABEL_107;
      }
      v79 = KeGetCurrentPrcb();
      v80 = *(_DWORD *)(v6 + 184) & 0xF;
      if ( v80 )
      {
        if ( v80 == 7 )
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v79->SelfmapLockHandle[1]);
          goto LABEL_107;
        }
        v81 = 3LL;
        if ( v80 == 5 )
        {
          v81 = 0LL;
        }
      }
      else
      {
        v81 = 2LL;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v79->SelfmapLockHandle[v81]);
LABEL_107:
      v18 = (volatile signed __int64 *)v19;
      v91 = v19;
LABEL_108:
      if ( !v98 )
      {
        v21 = v90;
        v7 = a5;
        v19 = v90;
        v5 = a2;
        goto LABEL_19;
      }
      v34 = v92;
      v31 = (volatile __int64 *)(v6 + 176);
      v33 = --v98;
      v29 = 0;
    }
    v37 = 0;
    v38 = (__int64)((v19 << 25) - v34) >> 16;
    if ( (*(_DWORD *)(v6 + 184) & 0xF) != 0 && v19 >= 0xFFFFF6FB7DBED000uLL && v19 <= 0xFFFFF6FB7DBEDFFFuLL )
    {
      v37 = 1;
      if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
      {
        if ( _interlockedbittestandset(&dword_140E36440, 0x1Fu) )
        {
          v29 = ExpWaitForSpinLockExclusiveAndAcquire(&dword_140E36440, 0xFFu);
        }
        for ( i = dword_140E36440; (dword_140E36440 & 0xBFFFFFFF) != 0x80000000; i = dword_140E36440 )
        {
          if ( (i & 0x40000000) == 0 )
          {
            _InterlockedOr(&dword_140E36440, 0x40000000u);
          }
          if ( (++v29 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v29);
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
    if ( v38 >= 0xFFFFF68000000000uLL && v38 <= 0xFFFFF6FFFFFFFFFFuLL )
    {
      while ( 1 )
      {
        if ( (MiFlags & 0x8000000) != 0 )
        {
          _mm_lfence();
        }
        v84 = _InterlockedCompareExchange64((volatile signed __int64 *)v19, v36 | 0x20, v36);
        if ( v36 == v84 )
        {
          break;
        }
        v36 = v84;
      }
      goto LABEL_54;
    }
    v40 = *(_QWORD *)v19;
    v41 = v36 | 0x20;
    v35 = 0xFFFFF6FB7DBED000uLL;
    v42 = 0xFFFFF6FB7DBED7F8uLL;
    if ( v19 >= 0xFFFFF6FB7DBED000uLL
      && v19 <= 0xFFFFF6FB7DBED7F8uLL
      && (v40 & 1) != 0
      && ((v40 & 0x20) == 0 || (v40 & 0x42) == 0) )
    {
      v69 = MiPteHasShadow();
      if ( v69 )
      {
        v70 = v69[2].KernelWaitTime;
        if ( v70 )
        {
          v71 = *(_QWORD *)(v70 + 8 * ((v19 >> 3) & 0x1FF));
          if ( (v71 & 0x20) != 0 )
          {
            v40 |= 0x20uLL;
          }
          if ( (v71 & 0x42) != 0 )
          {
            v40 |= 0x42uLL;
          }
        }
      }
    }
    v43 = v40 ^ (v41 ^ v40) & 0x80FFFFFFFFFFFFFFuLL;
    v44 = 0;
    v88 = v43;
    if ( v19 >= v35 && v19 <= v42 )
    {
      if ( MiPteHasShadow() )
      {
        v44 = 1;
        if ( HIBYTE(word_140E2DD04) )
        {
          goto LABEL_48;
        }
        v74 = v88;
        if ( (v88 & 1) == 0 )
        {
          goto LABEL_48;
        }
      }
      else
      {
        if ( (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) == 0 )
        {
          goto LABEL_48;
        }
        v74 = v88;
        if ( (v88 & 1) == 0 )
        {
          goto LABEL_48;
        }
      }
      v43 = v74 | 0x8000000000000000uLL;
    }
LABEL_48:
    *(_QWORD *)v19 = v43;
    if ( !v44 )
    {
      goto LABEL_55;
    }
    v45 = MiPteHasShadow();
    if ( !v45 )
    {
      goto LABEL_55;
    }
    v47 = v45[2].KernelWaitTime;
    if ( v47 )
    {
      v48 = v46;
      v49 = v46 & 0x7FFFFFFFFFFFFFFFLL;
      if ( (v48 & 1) == 0 )
      {
        v49 = 0LL;
      }
      *(_QWORD *)(v47 + 8 * ((v19 >> 3) & 0x1FF)) = v49;
    }
LABEL_54:
    v35 = 0xFFFFF6FB7DBED000uLL;
LABEL_55:
    if ( v37 )
    {
      if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
      {
        dword_140E36440 = 0;
      }
      else
      {
        ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(&dword_140E36440, retaddr);
        v35 = 0xFFFFF6FB7DBED000uLL;
      }
    }
    v31 = (volatile __int64 *)(v6 + 176);
    goto LABEL_59;
  }
  *(_BYTE *)(v7 + 37) = v9 | 1;
  *(_BYTE *)(v7 + 36) = MiLockWorkingSetExclusive(a1);
  MiFillPteHierarchy(v5, (unsigned __int64 *)&v93);
  if ( (unsigned int)MiPageTableStillExists((__int64)&v93, &v98) )
  {
    if ( !v98 )
    {
      goto LABEL_20;
    }
    if ( (*(_DWORD *)(v7 + 4) & 4) != 0 )
    {
      *(_DWORD *)(v7 + 16) = v98;
      goto LABEL_20;
    }
  }
LABEL_137:
  MiUnlockSystemVa(v7);
  return 0LL;
}
