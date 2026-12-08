/*
 * XREFs of MmCheckCachedPageStates
 * Callers:
 *     CcFetchDataForRead
 *     CcMapAndCopyInToCache
 *     CcMapAndRead
 *     CcMapDataForOverwrite
 *     CcPinFileData
 *     MiFinishHardFault
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     ExReleaseSpinLockRegardlessFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KeYieldProcessorEx
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 *     memset_0
 *     MiAcquireCachedPageLocks
 *     MiAddWorkingSetEntries
 *     MiAreChargesNeededToLockPage
 *     MiCachedPageNotifyPf
 *     MiCachedPagesMakeHot
 *     MiChargeCommit
 *     MiChargePartitionResidentAvailable
 *     MiClearPfnReuseFields
 *     MiGetContainingPageTable
 *     MiGetLeafPfnBuddy
 *     MiGetSharedProtosAtDpc
 *     MiGetVirtualAddressState
 *     MiHandlePartitionCachedFault
 *     MiInsertPageInFreeOrZeroedList
 *     MiIsAddressGlobal
 *     MiIsPartitionCachingMemory
 *     MiLockPartitionCachedPage
 *     MiMakeSystemCachePtesValid
 *     MiPteHasShadow
 *     MiReleaseCachedPageLocks
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiResolveCachedPageHardFault
 *     MiRestoreTransitionPte
 *     MiReturnCommit
 *     MiSetLeafPfnBuddy
 *     MiSpinForProtoPoolLock
 *     MiUnlinkPageFromListEx
 *     MiUnlinkProtoPages
 *     MiUnlockWorkingSetShared
 *     MiUpdateShareCount
 *     MiUserPdeOrAbove
 *     MiWriteValidPteNewProtection
 */

__int64 __fastcall MmCheckCachedPageStates(unsigned __int64 a1, __int64 a2, int a3, __int64 a4)
{
  unsigned __int64 v4; // rbp
  int v5; // r15d
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r14
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // r13
  __int64 v14; // rbx
  volatile signed __int64 *v15; // rbx
  __int64 v16; // rdx
  unsigned int Number; // eax
  unsigned int v18; // eax
  _DWORD *v19; // rdi
  unsigned int v20; // r14d
  unsigned __int8 CurrentIrql; // si
  signed __int32 v22; // eax
  signed __int32 v23; // ett
  _DWORD *MmInternal; // rcx
  unsigned __int64 v25; // rdx
  unsigned int v26; // r14d
  signed __int64 v27; // rax
  struct _KPRCB *CurrentPrcb; // rcx
  char v29; // al
  volatile __int64 *v30; // rdx
  __int64 v31; // rax
  __int64 v32; // rax
  _KLOCK_QUEUE_HANDLE *v33; // r8
  struct _KLOCK_ENTRY *v34; // rax
  __int64 v35; // rcx
  _KPROCESS *v36; // rax
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v38; // r8
  unsigned int v39; // ecx
  unsigned __int64 v40; // rax
  char v41; // di
  unsigned __int32 v42; // edx
  int *v43; // rsi
  int v44; // r14d
  int v45; // r12d
  bool v46; // zf
  signed __int32 v47; // eax
  __int64 v48; // rdx
  __int64 v49; // r8
  unsigned __int64 v50; // rcx
  unsigned __int64 v51; // rdi
  ULONG_PTR BugCheckParameter4; // r12
  int v53; // ecx
  __int64 v54; // rax
  unsigned __int64 v55; // rax
  __int64 v56; // rbx
  unsigned int v57; // edi
  __int64 v58; // rdi
  unsigned __int64 v59; // rax
  unsigned __int64 v60; // rdx
  __int64 v61; // rbx
  char v62; // cl
  unsigned __int64 v63; // rdx
  int v64; // r9d
  char v65; // al
  _BYTE *v66; // rax
  unsigned __int64 v68; // rdi
  _QWORD *v69; // rdx
  __int64 v70; // rax
  _QWORD *v71; // rax
  ULONG_PTR v72; // r15
  __int64 v73; // r12
  ULONG_PTR v74; // rcx
  __int64 v75; // rax
  __int64 v76; // rbx
  ULONG_PTR v77; // rdx
  __int64 v78; // r8
  unsigned __int64 v79; // rcx
  __int64 v80; // rbx
  BOOL v81; // r8d
  unsigned __int64 v82; // r14
  __int64 v83; // r12
  unsigned __int64 v84; // r15
  unsigned __int64 ContainingPageTable; // r15
  struct _KPRCB *v86; // r8
  char v87; // cl
  __int64 v88; // rdx
  __int64 v89; // rcx
  unsigned __int8 v90; // r14
  __int64 SharedProtosAtDpc; // rbx
  __int64 v92; // rax
  signed __int64 v93; // rax
  __int64 v94; // rbx
  unsigned int v95; // r14d
  unsigned __int64 v96; // rcx
  unsigned __int64 v97; // r9
  unsigned __int64 v98; // rax
  volatile signed __int64 *v99; // rdx
  signed __int64 i; // rcx
  signed __int64 v101; // rax
  char v102; // r15
  __int64 v103; // rcx
  ULONG_PTR *v104; // r14
  struct _KPRCB *v105; // rdx
  signed __int32 CachedResidentAvailable; // eax
  signed __int32 v107; // ett
  unsigned __int64 v108; // rax
  unsigned __int64 v109; // rcx
  unsigned __int64 v110; // rbx
  unsigned __int64 v111; // rax
  unsigned __int64 v112; // rax
  __int64 v113; // r14
  unsigned int v114; // r15d
  __int64 v115; // r9
  unsigned __int64 v116; // r8
  unsigned __int64 v117; // rcx
  unsigned __int64 v118; // r14
  __int64 v119; // rbx
  __int64 v120; // rax
  char v121; // cl
  ULONG_PTR v122; // rbx
  unsigned __int64 v123; // rdx
  unsigned __int64 v124; // rax
  _QWORD *v125; // r12
  int v126; // ecx
  __int64 v127; // r15
  int v128; // r8d
  unsigned __int64 v129; // rdx
  __int64 v130; // r9
  __int64 v131; // r10
  __int64 v132; // r8
  __int64 j; // rdx
  __int64 v134; // rcx
  unsigned __int64 v135; // r8
  unsigned __int64 v136; // rdx
  char v137; // r8
  __int64 v138; // rcx
  int v139; // ecx
  signed __int32 v140; // eax
  unsigned __int64 LeafPfnBuddy; // rax
  __int64 v142; // rax
  _QWORD *v143; // rcx
  _DWORD *v144; // r14
  unsigned __int64 v145; // rax
  unsigned __int64 v146; // rcx
  unsigned __int64 v147; // rdx
  __int64 v148; // rax
  _QWORD *v149; // rax
  _BYTE v150[4]; // [rsp+70h] [rbp+0h] BYREF

  v4 = (unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL;
  v5 = a3;
  *(_DWORD *)(v4 + 12) = a3;
  *(_QWORD *)(v4 + 32) = a4;
  memset_0((void *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 224), 0, 0xC8uLL);
  *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 2LL;
  *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x3C) = 0LL;
  *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = MiCachedPageCandidate;
  *(_DWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x44) = 0;
  *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = MiCachedPageFinish;
  *(_WORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18D) = 0;
  *(_BYTE *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18C) = 0;
  *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = ((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                       + 224;
  *(_DWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x120) = v5;
  *(_OWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x2C) = 0LL;
  v8 = (((a1 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
  *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE0) = v8;
  *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE8) = ((((a2 + a1 - 1) & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL)
                                                                       - 0x98000000000LL;
  if ( v8 >= 0xFFFF800000000000uLL && byte_140E37E30[((v8 >> 39) & 0x1FF) - 256] == 4 )
  {
    *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD0) = 0LL;
    *(_OWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0) = 0LL;
    if ( (int)MiGetVirtualAddressState(
                v4 + 192,
                (((a1 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL,
                0) < 0 )
    {
      KeBugCheckEx(
        0x1Au,
        0x530BuLL,
        (((a1 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL,
        1uLL,
        (((a1 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
    }
  }
  *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x138) = ((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                        + 296;
  *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x158) = ((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                        + 328;
  v9 = ((a1 & 0xFFFFFFFFFFFFLL) >> 18) & 0x3FFFFFFFFFF8LL;
  *(_BYTE *)v4 = 1;
  *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x130) = 64LL;
  *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x150) = 64LL;
  v10 = *(_QWORD *)(48 * ((*(_QWORD *)(v9 - 0x904C0000000LL) >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL) >> 1;
  LODWORD(v10) = v10 & 0x7FFFFFFF;
  v11 = v10 | ((unsigned __int64)(*(_DWORD *)(48 * ((*(_QWORD *)(v9 - 0x904C0000000LL) >> 12) & 0xFFFFFFFFFFLL)
                                            - 0x220000000000LL
                                            + 36) & 0x3FF0000) << 15);
  if ( v11 )
  {
    if ( (unsigned __int64)(v11 - 0x10000000000LL) <= 1 )
    {
      if ( v11 == 0x10000000001LL && PsInitialSystemProcess )
      {
        v11 = (__int64)PsInitialSystemProcess;
      }
    }
    else
    {
      v11 = qword_140E37F50 + 16 * (v11 - 1);
    }
    if ( v11 )
    {
      v11 += 40 * ((a1 >> 18) & 7);
    }
  }
  else
  {
    v11 = 0LL;
  }
  v12 = *(_QWORD *)(v11 + 24);
  v13 = v12 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (v12 & 1) == 0 )
  {
    v13 = v12;
  }
  v14 = *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE0);
  *(_BYTE *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x115) |= 8u;
  *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x108) = &unk_140E3D8C0;
  v15 = (volatile signed __int64 *)((((v14 & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
  if ( (dword_140E3D978 & 0xFu) >= 6 )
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
    v16 = qword_140E3D980;
    Number = KeGetPcr()->Prcb.Number;
    if ( (dword_140E3D978 & 0xF) == 1 )
    {
      v16 = qword_140E37BC0;
    }
    v18 = (Number >> 1) & 3;
    v19 = (_DWORD *)(v16 + ((unsigned __int64)v18 << 6));
    v20 = v18;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      _m_prefetchw(v19);
      v22 = *v19 & 0x7FFFFFFF;
      while ( 1 )
      {
        v23 = v22;
        v22 = _InterlockedCompareExchange(v19, v22 + 1, v22);
        if ( v23 == v22 )
        {
          break;
        }
        if ( v22 < 0 )
        {
          ExpWaitForSpinLockSharedAndAcquire(v19, CurrentIrql);
          break;
        }
      }
    }
    else
    {
      ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v19, CurrentIrql);
    }
    MmInternal = KeGetCurrentPrcb()->MmInternal;
    if ( MmInternal )
    {
      MmInternal[81] = v20;
    }
  }
  *(_BYTE *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x114) = CurrentIrql;
  if ( v15 == (volatile signed __int64 *)0xFFFFF6FB7DBEDF68LL )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    v29 = dword_140E3D978 & 0xF;
    if ( (dword_140E3D978 & 0xF) != 0 )
    {
      if ( v29 == 7 )
      {
        v30 = (volatile __int64 *)&unk_140E2ECE0;
        v31 = 1LL;
      }
      else if ( v29 == 5 )
      {
        v30 = (volatile __int64 *)&unk_140E2ECD8;
        v31 = 0LL;
      }
      else
      {
        v30 = (volatile __int64 *)&unk_140E2ECF0;
        v31 = 3LL;
      }
    }
    else
    {
      v30 = (volatile __int64 *)&unk_140E3D970;
      v31 = 2LL;
    }
    v32 = v31;
    v26 = 0;
    CurrentPrcb->SelfmapLockHandle[v32].LockQueue.Lock = (unsigned __int64 *volatile)v30;
    v33 = &CurrentPrcb->SelfmapLockHandle[v32];
    v33->LockQueue.Next = 0LL;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      v34 = (struct _KLOCK_ENTRY *)_InterlockedExchange64(v30, (__int64)v33);
      if ( v34 )
      {
        KxWaitForLockOwnerShip((__int64)v33, v34);
      }
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)v33, v30);
    }
  }
  else
  {
    if ( (dword_140E3D978 & 0xF) == 0
      && (unsigned __int64)v15 >= 0xFFFFF6FB7DBED000uLL
      && (unsigned __int64)v15 <= 0xFFFFF6FB7DBEDFFFuLL
      && (v35 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count) != 0 )
    {
      ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v35 + 4LL * (((unsigned int)v15 >> 3) & 0x1FF)));
    }
    else
    {
      if ( (dword_140E3D978 & 0xF) == 0
        || (unsigned __int64)v15 < 0xFFFFF6FB7DBED000uLL
        || (unsigned __int64)v15 > 0xFFFFF6FB7DBEDFFFuLL )
      {
        v25 = *v15;
        v26 = 0;
        *(_DWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0;
        if ( (unsigned __int64)v15 >= 0xFFFFF6FB7DBED000uLL
          && (unsigned __int64)v15 <= 0xFFFFF6FB7DBED7F8uLL
          && (v25 & 1) != 0
          && ((v25 & 0x20) == 0 || (v25 & 0x42) == 0) )
        {
          v36 = MiPteHasShadow();
          if ( v36 )
          {
            KernelWaitTime = v36[2].KernelWaitTime;
            if ( KernelWaitTime )
            {
              v38 = *(_QWORD *)(KernelWaitTime + 8LL * (((unsigned int)v15 >> 3) & 0x1FF));
              if ( (v38 & 0x20) != 0 )
              {
                v25 |= 0x20uLL;
              }
              if ( (v38 & 0x42) != 0 )
              {
                v25 |= 0x42uLL;
              }
            }
          }
        }
        while ( (v25 & 1) != 0 )
        {
          if ( (v25 & 0x1000000000000000LL) != 0 )
          {
            if ( ((v25 >> 60) & 2) != 0 )
            {
              do
              {
                KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)(v4 + 8));
                v25 = *v15;
              }
              while ( (*v15 & 0x1000000000000000LL) != 0 );
            }
            else
            {
              if ( (MiFlags & 0x8000000) != 0 )
              {
                _mm_lfence();
              }
              v93 = _InterlockedCompareExchange64(v15, v25 | 0x2000000000000000LL, v25);
              if ( v25 == v93 )
              {
                v25 |= 0x2000000000000000uLL;
              }
              else
              {
                v25 = v93;
              }
            }
          }
          else
          {
            if ( (MiFlags & 0x8000000) != 0 )
            {
              _mm_lfence();
            }
            v27 = _InterlockedCompareExchange64(v15, v25 & 0xCFFFFFFFFFFFFFDFuLL | 0x1000000000000020LL, v25);
            if ( v25 == v27 )
            {
              goto LABEL_65;
            }
            v25 = v27;
          }
        }
        goto LABEL_65;
      }
      *(_DWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0;
      v39 = 2 * ((__int64)(v15 + 0x12090482600LL) >> 3);
      v40 = (unsigned __int64)v39 >> 5;
      v41 = v39 & 0x1F;
      v42 = dword_140E2E02C[v40];
      v43 = &dword_140E2E02C[v40];
      v44 = 2 << (v39 & 0x1F);
      v45 = 1 << (v39 & 0x1F);
      do
      {
        while ( ((v42 >> v41) & 1) != 0 )
        {
          if ( ((v42 >> v41) & 2) != 0 )
          {
            do
            {
              KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)(v4 + 8));
              v42 = *v43;
            }
            while ( (((unsigned int)*v43 >> v41) & 1) != 0 );
          }
          else
          {
            v139 = v44 | v42;
            v140 = _InterlockedCompareExchange(v43, v44 | v42, v42);
            v46 = v42 == v140;
            v42 = v140;
            if ( v46 )
            {
              v42 = v139;
            }
          }
        }
        v47 = _InterlockedCompareExchange(v43, ~v44 & (v45 | v42), v42);
        v46 = v42 == v47;
        v42 = v47;
      }
      while ( !v46 );
      v5 = *(_DWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC);
    }
    v26 = 0;
  }
LABEL_65:
  *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x118) = v15;
  v48 = *(_QWORD *)(48
                  * ((*(_QWORD *)((((((__int64)(*(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE0) << 25) >> 16) & 0xFFFFFFFFFFFFuLL) >> 18) & 0x3FFFFFFFFFF8LL)
                                - 0x904C0000000LL) >> 12) & 0xFFFFFFFFFFLL)
                  - 0x220000000000LL) >> 1;
  LODWORD(v48) = v48 & 0x7FFFFFFF;
  v49 = v48 | ((unsigned __int64)(*(_DWORD *)(48
                                            * ((*(_QWORD *)((((((__int64)(*(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                    + 0xE0) << 25) >> 16) & 0xFFFFFFFFFFFFuLL) >> 18) & 0x3FFFFFFFFFF8LL)
                                                          - 0x904C0000000LL) >> 12) & 0xFFFFFFFFFFLL)
                                            - 0x220000000000LL
                                            + 36) & 0x3FF0000) << 15);
  if ( v49 )
  {
    if ( (unsigned __int64)(v49 - 0x10000000000LL) <= 1 )
    {
      if ( v49 == 0x10000000001LL && PsInitialSystemProcess )
      {
        v49 = (__int64)PsInitialSystemProcess;
      }
    }
    else
    {
      v49 = qword_140E37F50 + 16 * (v49 - 1);
    }
    if ( v49 )
    {
      v49 += 40
           * (((unsigned __int64)((__int64)(*(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE0) << 25) >> 16) >> 18) & 7);
    }
  }
  else
  {
    v49 = 0LL;
  }
  v50 = *(_QWORD *)(v49 + 24) & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (*(_QWORD *)(v49 + 24) & 1) == 0 )
  {
    v50 = *(_QWORD *)(v49 + 24);
  }
  v51 = *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE0);
  *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x108) = *((_QWORD *)qword_140E2EF88
                                                                          + (*(_DWORD *)(*(_QWORD *)v50 + 60LL) & 0x3FF))
                                                                        + 22592LL;
  if ( v51 > *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE8) )
  {
    goto LABEL_78;
  }
  BugCheckParameter4 = 0LL;
  v53 = v5 & 4;
  *(_DWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = v53;
  do
  {
    v54 = *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x168);
    if ( v54 )
    {
      v53 = *(_DWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 4);
      if ( _bittest64(
             *(const signed __int64 **)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x158),
             (__int64)(v51 - v54) >> 3) )
      {
        goto LABEL_77;
      }
    }
    v55 = *(_QWORD *)v51;
    if ( (*(_QWORD *)v51 & 1) != 0 )
    {
      if ( v53 )
      {
        v92 = (v55 & 0x42) != 0 || (v55 & 0x800) == 0 ? *(_QWORD *)&RtlpInterceptorRoutines : v55 | 0x62;
        if ( (v92 & 1) != 0 )
        {
          MiWriteValidPteNewProtection(v51, v92);
          v53 = *(_DWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 4);
        }
      }
      goto LABEL_77;
    }
    v72 = BugCheckParameter4;
    if ( qword_140E2DB00 )
    {
      if ( (v55 & 0x10) != 0 )
      {
        v55 &= ~0x10uLL;
      }
      else
      {
        v55 &= qword_140E2DB08;
      }
    }
    v73 = qword_140E37F50;
    if ( (v55 & 0x800000000000000LL) == 0 )
    {
      v73 = qword_140E37F60;
    }
    BugCheckParameter4 = ((v55 >> 9) & 0x1FFFFFFFFFF8LL) + v73;
    *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = BugCheckParameter4;
    while ( 1 )
    {
      v74 = *(_QWORD *)(v13 + 8);
      if ( BugCheckParameter4 >= v74 && BugCheckParameter4 < v74 + 8LL * *(unsigned int *)(v13 + 44) )
      {
        break;
      }
      v13 = *(_QWORD *)(v13 + 16);
    }
    v75 = *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF8);
    if ( v75 != v13 )
    {
      if ( !v75 )
      {
        *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF0) = v13;
        *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x168) = v51;
        *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x170) = BugCheckParameter4;
        v76 = *(_QWORD *)v13;
        v77 = *(_QWORD *)(v13 + 8);
        if ( (*(_DWORD *)(*(_QWORD *)v13 + 56LL) & 0x20) != 0 )
        {
          if ( BugCheckParameter4 < v77 || BugCheckParameter4 >= v77 + 8LL * *(unsigned int *)(v13 + 44) )
          {
            v90 = KeGetCurrentIrql();
            if ( v90 != 2 )
            {
              __writecr8(2uLL);
            }
            if ( KiIrqlFlags )
            {
              LOBYTE(v77) = 2;
              KiRaiseIrqlProcessIrqlFlags(v90, v77);
            }
            SharedProtosAtDpc = MiGetSharedProtosAtDpc(v76, 0xFFFFFFFF, v13);
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v90);
            }
            __writecr8(v90);
            v79 = ((unsigned __int64)*(unsigned int *)(v13 + 36) << 9)
                + (((BugCheckParameter4 << 9) - (*(_QWORD *)(SharedProtosAtDpc + 72) << 9)) & 0xFFFFFFFFFFFFF000uLL);
            v26 = 0;
          }
          else
          {
            v79 = ((unsigned __int64)*(unsigned int *)(v13 + 36) << 9)
                + (((BugCheckParameter4 << 9) - (v77 << 9)) & 0xFFFFFFFFFFFFF000uLL);
          }
        }
        else
        {
          if ( v77 )
          {
            v78 = (__int64)(BugCheckParameter4 - v77) >> 3 << 12;
          }
          else
          {
            v78 = 0LL;
          }
          v79 = v78 + ((((unsigned __int64)(*(_DWORD *)(v13 + 32) & 0xFFC0) << 26) | *(unsigned int *)(v13 + 36)) << 12);
        }
        *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x178) = v79;
      }
      *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF8) = v13;
    }
    v80 = *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x100);
    if ( !v80 )
    {
      goto LABEL_141;
    }
    if ( (BugCheckParameter4 & 0xFFFFFFFFFFFFF000uLL) != (v72 & 0xFFFFFFFFFFFFF000uLL) )
    {
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v80 + 24), 0x3FuLL) )
      {
        do
        {
          if ( (++v26 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v26);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(__int64 *)(v80 + 24) < 0 );
      }
      if ( ((*(_QWORD *)v80 >> 1) & 0x7FFFFFFFFFFLL) != 0 )
      {
        v146 = *(_QWORD *)v80 & 0xFFFFFFFFFFELL | 0xFFFFF00000000000uLL;
        v147 = *(_QWORD *)(8 * v146);
        v144 = (_DWORD *)(8 * v146);
        if ( v147 == 8 * v146 )
        {
          *(_QWORD *)v80 &= 0xFFFFF00000000001uLL;
        }
        else
        {
          if ( *(_DWORD **)(v147 + 8) != v144 )
          {
            goto LABEL_362;
          }
          v148 = *(_QWORD *)v147;
          if ( *(_QWORD *)(*(_QWORD *)v147 + 8LL) != v147 )
          {
            goto LABEL_362;
          }
          *(_QWORD *)v144 = v148;
          *(_QWORD *)(v148 + 8) = v144;
          if ( *(_DWORD **)v144 == v144 )
          {
            *(_QWORD *)v147 = v147;
            v149 = (_QWORD *)v147;
          }
          else
          {
            *(_QWORD *)(*(_QWORD *)v144 + 8LL) = v147;
            v149 = *(_QWORD **)(8 * v146 + 8);
            *v149 = v147;
          }
          *(_QWORD *)(v147 + 8) = v149;
          *(_QWORD *)v80 = (2 * (v147 >> 4)) ^ (*(_QWORD *)v80 ^ (2 * (v147 >> 4))) & 0xFFFFF00000000001uLL;
        }
      }
      else
      {
        *(_DWORD *)(v80 + 32) &= ~0x200000u;
        v144 = 0LL;
      }
      if ( (*(_QWORD *)(v80 + 40) & 0x10000000000LL) == 0 )
      {
        v145 = (__int64)(*(_QWORD *)(v80 + 8) << 25) >> 16;
        if ( v145 < 0xFFFF800000000000uLL || byte_140E37E30[((v145 >> 39) & 0x1FF) - 256] != 4 )
        {
          MiRemoveLockedPageChargeAndDecRef(v80);
        }
      }
      if ( v144 )
      {
        v144[4] = 1;
      }
      _InterlockedAnd64((volatile signed __int64 *)(v80 + 24), 0x7FFFFFFFFFFFFFFFuLL);
LABEL_141:
      v81 = BugCheckParameter4 >= 0xFFFF800000000000uLL
         && byte_140E37E30[((BugCheckParameter4 >> 39) & 0x1FF) - 256] == 4;
      *(_DWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v81;
      v82 = (BugCheckParameter4 & 0xFFFFFFFFFFFFLL) >> 9;
      *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v82;
      if ( !v81 )
      {
        goto LABEL_145;
      }
      ContainingPageTable = MiGetContainingPageTable(BugCheckParameter4);
      v83 = v82 & 0x7FFFFFFFFFFFF8LL;
LABEL_206:
      v94 = 48 * ContainingPageTable - 0x220000000000LL;
      v95 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v94 + 24), 0x3FuLL) )
      {
        do
        {
          if ( (++v95 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v95);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(__int64 *)(v94 + 24) < 0 );
      }
      v82 = *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
      if ( *(_DWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 8) )
      {
        goto LABEL_218;
      }
      v96 = *(_QWORD *)(v83 - 0x98000000000LL);
      if ( (v96 & 1) == 0 || (v96 & 0x200) != 0 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v94 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      else
      {
        if ( ContainingPageTable == ((v96 >> 12) & 0xFFFFFFFFFFLL) )
        {
          if ( !MiAreChargesNeededToLockPage(48 * ContainingPageTable - 0x220000000000LL) )
          {
            goto LABEL_217;
          }
          if ( *(__int64 *)(v94 + 40) < 0 && (*(_DWORD *)(v94 + 16) & 0x400LL) != 0
            || (v102 = 0, (*(_QWORD *)(v94 + 8) | 0x8000000000000000uLL) <= v97 + 0x3FFFFFFF78LL)
            && (*(_QWORD *)(v94 + 8) | 0x8000000000000000uLL) >= v97
            && (*(_BYTE *)(v94 + 35) & 0x20) != 0 )
          {
            v102 = 1;
          }
          v103 = (*(_QWORD *)(v94 + 40) >> 43) & 0x3FFLL;
          v104 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + v103);
          if ( v102 && !(unsigned int)MiChargeCommit(*((ULONG_PTR **)qword_140E2EF88 + v103), 1uLL, 4) )
          {
            goto LABEL_218;
          }
          if ( v104 == &MiSystemPartition )
          {
            v105 = KeGetCurrentPrcb();
            CachedResidentAvailable = v105->CachedResidentAvailable;
            while ( (unsigned int)(CachedResidentAvailable - 1) <= 0xFFFFFFFD )
            {
              v107 = CachedResidentAvailable;
              CachedResidentAvailable = _InterlockedCompareExchange(
                                          (volatile signed __int32 *)&v105->CachedResidentAvailable,
                                          CachedResidentAvailable - 1,
                                          CachedResidentAvailable);
              if ( v107 == CachedResidentAvailable )
              {
                goto LABEL_217;
              }
            }
          }
          if ( (unsigned int)MiChargePartitionResidentAvailable((__int64)v104, 1uLL, 0xFFFFFFFFLL) )
          {
LABEL_217:
            *(_DWORD *)(v94 + 32) ^= (unsigned __int16)((*(_DWORD *)(v94 + 32) + 1) ^ *(_DWORD *)(v94 + 32));
          }
          else if ( v102 )
          {
            MiReturnCommit((__int64)v104, 1uLL, 0);
          }
LABEL_218:
          memset_0((void *)(v4 + 128), 0, 0x40uLL);
          if ( (*(_BYTE *)(v94 + 34) & 0x20) != 0 )
          {
            v26 = 0;
            *(_DWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90) = 0;
            LeafPfnBuddy = MiGetLeafPfnBuddy((_QWORD *)v94, 1LL);
            if ( LeafPfnBuddy )
            {
              v143 = *(_QWORD **)(LeafPfnBuddy + 8);
              if ( *v143 != LeafPfnBuddy )
              {
                goto LABEL_362;
              }
              *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) = v143;
              *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = LeafPfnBuddy;
              *v143 = v4 + 128;
              *(_QWORD *)(LeafPfnBuddy + 8) = v4 + 128;
            }
            else
            {
              *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) = ((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                   + 128;
              *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = ((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                   + 128;
              *(_QWORD *)v94 = (2 * ((v4 + 128) >> 4)) ^ (*(_QWORD *)v94 ^ (2 * ((v4 + 128) >> 4))) & 0xFFFFF00000000001uLL;
            }
            _InterlockedAnd64((volatile signed __int64 *)(v94 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            MiSpinForProtoPoolLock(v4 + 128);
            *(_DWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v94 + 24), 0x3FuLL) )
            {
              do
              {
                KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)(v4 + 8));
              }
              while ( *(__int64 *)(v94 + 24) < 0 );
            }
          }
          else
          {
            *(_DWORD *)(v94 + 32) |= 0x200000u;
            v26 = 0;
          }
          if ( (*(_QWORD *)(v94 + 24) & 0x4000000000000000LL) == 0 && (*(_QWORD *)(v94 + 40) & 0x10000000000LL) == 0 )
          {
            v98 = (__int64)(*(_QWORD *)(v94 + 8) << 25) >> 16;
            if ( v98 < 0xFFFF800000000000uLL || byte_140E37E30[((v98 >> 39) & 0x1FF) - 256] != 4 )
            {
              v99 = (volatile signed __int64 *)(*(_QWORD *)(v94 + 8) | 0x8000000000000000uLL);
              if ( (*v99 & 0x20) == 0 )
              {
                for ( i = *v99; ; i = v101 )
                {
                  if ( (MiFlags & 0x8000000) != 0 )
                  {
                    _mm_lfence();
                  }
                  v101 = _InterlockedCompareExchange64(v99, i | 0x20, i);
                  if ( i == v101 )
                  {
                    break;
                  }
                }
              }
            }
          }
          _InterlockedAnd64((volatile signed __int64 *)(v94 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x100) = v94;
          if ( !v94 )
          {
            goto LABEL_159;
          }
          BugCheckParameter4 = *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
          goto LABEL_243;
        }
        *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v82;
        _InterlockedAnd64((volatile signed __int64 *)(v94 + 24), 0x7FFFFFFFFFFFFFFFuLL);
LABEL_145:
        v83 = v82 & 0x7FFFFFFFFFFFF8LL;
        while ( 1 )
        {
          v84 = *(_QWORD *)(v83 - 0x98000000000LL);
          if ( (v84 & 1) == 0 || (v84 & 0x200) != 0 )
          {
            break;
          }
          ContainingPageTable = (v84 >> 12) & 0xFFFFFFFFFFLL;
          if ( ContainingPageTable <= qword_140E2DB60
            && (*(_QWORD *)(48 * ContainingPageTable - 0x220000000000LL + 40) & 0x40000000000000LL) != 0 )
          {
            goto LABEL_206;
          }
        }
      }
      v26 = 0;
      *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x100) = 0LL;
LABEL_159:
      MiReleaseCachedPageLocks(v4 + 224);
      BugCheckParameter4 = *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
      MiAcquireCachedPageLocks(v4 + 224, BugCheckParameter4);
      v53 = *(_DWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 4);
      v51 -= 8LL;
      goto LABEL_77;
    }
LABEL_243:
    v108 = *(_QWORD *)BugCheckParameter4;
    if ( (*(_QWORD *)BugCheckParameter4 & 1) == 0 )
    {
      if ( (*(_QWORD *)BugCheckParameter4 & 0xC00LL) != 0x800 )
      {
        goto LABEL_265;
      }
      v109 = *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE8);
      if ( v51 + 8 < v109
        && *(_BYTE *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18C) < 2u
        && !*(_BYTE *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18D) )
      {
        v115 = *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF8);
        *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x190) = v51;
        *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x198) = BugCheckParameter4;
        v116 = BugCheckParameter4 + ((v109 - v51) & 0xFFFFFFFFFFFFFFF8uLL) + 8;
        if ( v116 > (BugCheckParameter4 & 0xFFFFFFFFFFFFF000uLL) + 4096 )
        {
          v116 = (BugCheckParameter4 & 0xFFFFFFFFFFFFF000uLL) + 4096;
        }
        v117 = *(_QWORD *)(v115 + 8) + 8LL * (unsigned int)(*(_DWORD *)(v115 + 44) - *(_DWORD *)(v115 + 52));
        if ( v116 <= v117 )
        {
          v117 = v116;
        }
        v118 = (__int64)(v117 - BugCheckParameter4) >> 3;
        if ( v118 > 1 )
        {
          *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = v117;
          v119 = 0LL;
          *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v115;
          *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = BugCheckParameter4;
          *(_BYTE *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18F) = 1;
          v120 = MiUnlinkProtoPages((_QWORD *)(v4 + 40));
          v121 = *(_BYTE *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18C) + 1;
          *(_BYTE *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18F) = 0;
          *(_BYTE *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18C) = v121;
          if ( !*(_BYTE *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18D)
            || *(_BYTE *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18E) )
          {
            *(_BYTE *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18C) = v121 + 1;
          }
          if ( v120 == v118 )
          {
            v119 = v120;
          }
          v51 = v51 + 8 * v119 - 8;
LABEL_269:
          v53 = *(_DWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 4);
          v26 = 0;
          goto LABEL_77;
        }
      }
    }
    _mm_lfence();
    *(_BYTE *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18D) = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        v110 = *(_QWORD *)BugCheckParameter4;
        v111 = *(_QWORD *)BugCheckParameter4;
        if ( (*(_QWORD *)BugCheckParameter4 & 1) != 0 )
        {
          goto LABEL_254;
        }
        if ( (*(_QWORD *)BugCheckParameter4 & 0xC00LL) != 0x800 )
        {
          v108 = *(_QWORD *)BugCheckParameter4;
          goto LABEL_265;
        }
        if ( !v110 || !qword_140E2DB00 || (qword_140E2DB00 & v110) != 0 )
        {
          v111 = *(_QWORD *)BugCheckParameter4;
          if ( qword_140E2DB00 )
          {
            if ( (v110 & 0x10) != 0 )
            {
              v111 = v110 & 0xFFFFFFFFFFFFFFEFuLL;
            }
            else
            {
              v111 = qword_140E2DB08 & v110;
            }
          }
LABEL_254:
          v112 = (v111 >> 12) & 0xFFFFFFFFFFLL;
          if ( v112 <= qword_140E2DB60 )
          {
            v113 = 48 * v112 - 0x220000000000LL;
            if ( (*(_QWORD *)(v113 + 40) & 0x40000000000000LL) != 0 )
            {
              break;
            }
          }
        }
      }
      v114 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v113 + 24), 0x3FuLL) )
      {
        do
        {
          if ( (++v114 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v114);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(__int64 *)(v113 + 24) < 0 );
      }
      if ( *(_QWORD *)BugCheckParameter4 == v110 )
      {
        break;
      }
      _InterlockedAnd64((volatile signed __int64 *)(v113 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    if ( (unsigned int)MiIsPartitionCachingMemory(*((_QWORD *)qword_140E2EF88
                                                  + ((*(_QWORD *)(v113 + 40) >> 43) & 0x3FFLL))) )
    {
      v113 = MiLockPartitionCachedPage(v113, 2);
    }
    v108 = *(_QWORD *)BugCheckParameter4;
    if ( v113 )
    {
      if ( (v108 & 1) != 0 )
      {
        if ( (*(_DWORD *)(v113 + 32) & 0x40000000) == 0 )
        {
          MiUpdateShareCount(v113, 1LL);
          goto LABEL_313;
        }
      }
      else
      {
        v46 = qword_140E2DB00 == 0;
        *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x190) = v51;
        *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x198) = BugCheckParameter4;
        *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1A0) = v113;
        if ( !v46 )
        {
          if ( (v108 & 0x10) != 0 )
          {
            v108 &= ~0x10uLL;
          }
          else
          {
            v108 &= qword_140E2DB08;
          }
        }
        v122 = 48 * ((v108 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
        if ( (unsigned int)MiIsPartitionCachingMemory(*((_QWORD *)qword_140E2EF88
                                                      + ((*(_QWORD *)(v122 + 40) >> 43) & 0x3FFLL))) )
        {
          if ( *(_BYTE *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18F) )
          {
            goto LABEL_409;
          }
          v142 = MiHandlePartitionCachedFault(
                   0LL,
                   (__int64)(*(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x190) << 25) >> 16,
                   (unsigned __int64 *)BugCheckParameter4,
                   v122);
          v122 = v142;
          if ( v142 )
          {
            *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1A0) = v142;
            goto LABEL_300;
          }
          goto LABEL_410;
        }
LABEL_300:
        if ( (*(_BYTE *)(v122 + 34) & 0x20) == 0 && (*(_DWORD *)(v122 + 32) & 0x40000000) == 0 )
        {
          v123 = *(_QWORD *)(v122 + 16);
          v124 = v123 >> 2;
          if ( (v123 & 0x400) == 0 )
          {
            v124 = v123 >> 16;
          }
          if ( (v124 & 1) != 0 && !*(_BYTE *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18D) )
          {
            if ( *(_BYTE *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18F) )
            {
              *(_BYTE *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18D) = 1;
              goto LABEL_409;
            }
            *(_BYTE *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18E) = 1;
            if ( (int)MiCachedPagesMakeHot(v4 + 224, v122) < 0 )
            {
LABEL_410:
              v51 -= 8LL;
              goto LABEL_269;
            }
          }
          if ( (unsigned __int16)*(_DWORD *)(v122 + 32)
            && *(_BYTE *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18F) )
          {
            MiUnlinkPageFromListEx(v122, 0);
          }
          v113 = *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1A0);
          if ( (MiUnlinkPageFromListEx(v113, 0) & 3) != 0 )
          {
            MiRestoreTransitionPte(v113, 0);
            *(_QWORD *)(v113 + 24) &= 0xFFFFFF0000000000uLL;
            MiClearPfnReuseFields(v113);
            *(_QWORD *)(v113 + 24) |= 0x4000000000000000uLL;
            MiInsertPageInFreeOrZeroedList((v113 + 0x220000000000LL) / 48, 2);
            _InterlockedAnd64((volatile signed __int64 *)(v113 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            v51 -= 8LL;
            goto LABEL_269;
          }
          v125 = (_QWORD *)(*(_QWORD *)(v113 + 8) | 0x8000000000000000uLL);
          *(_DWORD *)(v113 + 32) ^= (unsigned __int16)((*(_DWORD *)(v113 + 32) + 1) ^ *(_DWORD *)(v113 + 32));
          *(_DWORD *)(v113 + 32) = *(_DWORD *)(v113 + 32) & 0xFFF8FFFF | 0x60000;
          v126 = *(_DWORD *)(v113 + 32);
          v127 = (*(_DWORD *)(v113 + 16) >> 5) & 7;
          if ( (v126 & 0xC00000) != 0x400000 )
          {
            if ( (v126 & 0xC00000) != 0 )
            {
              if ( (v126 & 0xC00000) == 0x800000 )
              {
                v127 = (unsigned int)v127 | 0x18;
              }
            }
            else
            {
              v127 = (unsigned int)v127 | 8;
            }
          }
          v128 = v127 | 0x20000000;
          *(_DWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v127 | 0x20000000;
          if ( v51 < 0xFFFFF68000000000uLL || v51 > 0xFFFFF6FFFFFFFFFFuLL )
          {
            v129 = ((((v113 + 0x220000000000LL) / 48) & 0xFFFFFFFFFFLL) << 12) | MmProtectToPteMask[v127] & 0xFFF0000000000E7FuLL | 0x121;
          }
          else
          {
            if ( v51 >= 0xFFFFF6FB40000000uLL && v51 <= 0xFFFFF6FB7FFFFFFFuLL )
            {
              MiUserPdeOrAbove(v51);
            }
            if ( (unsigned int)MiIsAddressGlobal((__int64)(v51 << 25) >> 16) )
            {
              v129 |= 0x100uLL;
            }
          }
          if ( (v127 & 5) == 4 && v128 < 0 )
          {
            v129 |= 0x42uLL;
          }
          *v125 = (((unsigned __int64)(unsigned __int8)word_140E2DD04 << 8) ^ (v129 ^ ((unsigned __int64)(unsigned __int8)word_140E2DD04 << 8)) & 0xFFFFFFFFFFFFFEFFuLL) & 0xF0FFFFFFFFFFFFFFuLL | 0xA00000000000000LL;
          BugCheckParameter4 = *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
          *(_QWORD *)(v113 + 24) = *(_QWORD *)(v113 + 24) & 0xC000000000000000uLL | 1;
LABEL_313:
          _InterlockedAnd64((volatile signed __int64 *)(v113 + 24), 0x7FFFFFFFFFFFFFFFuLL);
LABEL_314:
          v130 = *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF0);
          v26 = 0;
          v131 = *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x170);
          v132 = 0LL;
          for ( j = v130; j != v13; v132 += v134 )
          {
            v134 = *(unsigned int *)(j + 44);
            if ( j == v130 )
            {
              v134 = (*(_QWORD *)(j + 8) + 8 * v134 - v131) >> 3;
            }
            j = *(_QWORD *)(j + 16);
          }
          if ( j == v130 )
          {
            v135 = (__int64)(BugCheckParameter4 - v131) >> 3;
          }
          else
          {
            v135 = ((__int64)(BugCheckParameter4 - *(_QWORD *)(j + 8)) >> 3) + v132;
          }
          v136 = v135 >> 3;
          v137 = v135 & 7;
          *(_BYTE *)(*(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x138) + v136) |= 1 << v137;
          v138 = *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x158);
          ++*(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x140);
          *(_BYTE *)(v138 + v136) |= 1 << v137;
          ++*(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x160);
          v53 = *(_DWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 4);
          goto LABEL_77;
        }
      }
LABEL_409:
      _InterlockedAnd64((volatile signed __int64 *)(v113 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      goto LABEL_269;
    }
LABEL_265:
    if ( (int)MiResolveCachedPageHardFault(
                v4 + 224,
                *(unsigned int *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC),
                v51,
                *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE8),
                (unsigned __int64 *)BugCheckParameter4,
                v108) >= 0 )
    {
      goto LABEL_314;
    }
    v53 = *(_DWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 4);
    v26 = 0;
    *(_BYTE *)v4 = 0;
LABEL_77:
    v51 += 8LL;
  }
  while ( v51 <= *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE8) );
LABEL_78:
  v56 = *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x100);
  if ( !v56 )
  {
    goto LABEL_94;
  }
  v57 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v56 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v57 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v57);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v56 + 24) < 0 );
  }
  if ( ((*(_QWORD *)v56 >> 1) & 0x7FFFFFFFFFFLL) == 0 )
  {
    v58 = 0LL;
    *(_DWORD *)(v56 + 32) &= ~0x200000u;
    goto LABEL_87;
  }
  v68 = *(_QWORD *)v56 & 0xFFFFFFFFFFELL | 0xFFFFF00000000000uLL;
  v69 = *(_QWORD **)(8 * v68);
  v58 = 8 * v68;
  if ( v69 == (_QWORD *)v58 )
  {
    MiSetLeafPfnBuddy((unsigned __int64 *)v56, 0LL);
    goto LABEL_87;
  }
  if ( v69[1] != v58 || (v70 = *v69, *(_QWORD **)(*v69 + 8LL) != v69) )
  {
LABEL_362:
    __fastfail(3u);
  }
  *(_QWORD *)v58 = v70;
  *(_QWORD *)(v70 + 8) = v58;
  if ( *(_QWORD *)v58 == v58 )
  {
    *v69 = v69;
    v71 = v69;
  }
  else
  {
    *(_QWORD *)(*(_QWORD *)v58 + 8LL) = v69;
    v71 = *(_QWORD **)(v58 + 8);
    *v71 = v69;
  }
  v69[1] = v71;
  MiSetLeafPfnBuddy((unsigned __int64 *)v56, (unsigned __int64)v69);
LABEL_87:
  if ( (*(_QWORD *)(v56 + 40) & 0x10000000000LL) == 0 )
  {
    v59 = (__int64)(*(_QWORD *)(v56 + 8) << 25) >> 16;
    if ( v59 < 0xFFFF800000000000uLL || byte_140E37E30[((v59 >> 39) & 0x1FF) - 256] != 4 )
    {
      MiRemoveLockedPageChargeAndDecRef(v56);
    }
  }
  if ( v58 )
  {
    *(_DWORD *)(v58 + 16) = 1;
  }
  _InterlockedAnd64((volatile signed __int64 *)(v56 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x100) = 0LL;
LABEL_94:
  MiMakeSystemCachePtesValid(v4 + 224);
  v60 = *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x118);
  if ( v60 )
  {
    v61 = *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x108);
    if ( *(_WORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x112) )
    {
      v62 = *(_BYTE *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x115) & 2;
      v63 = ((unsigned __int64)*(unsigned __int16 *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x110) << 12)
          + ((__int64)(v60 << 25) >> 16 << 25 >> 16);
      v64 = v62 != 0 ? 2 : 0;
      if ( v63 < 0xFFFFF68000000000uLL || v63 > 0xFFFFF6FFFFFFFFFFuLL )
      {
        v65 = 5;
        LOBYTE(v64) = 7;
LABEL_98:
        if ( !v62 )
        {
          LOBYTE(v64) = v65;
        }
      }
      else if ( (*(_DWORD *)(v61 + 184) & 0xF) == 0 )
      {
        LOBYTE(v64) = 6;
        v65 = 4;
        goto LABEL_98;
      }
      MiAddWorkingSetEntries(
        *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x108),
        v63,
        *(unsigned __int16 *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x112),
        v64);
      v60 = *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x118);
      *(_WORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x112) = 0;
    }
    if ( v60 == 0xFFFFF6FB7DBEDF68uLL )
    {
      v86 = KeGetCurrentPrcb();
      v87 = *(_DWORD *)(v61 + 184) & 0xF;
      if ( v87 )
      {
        if ( v87 == 7 )
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v86->SelfmapLockHandle[1]);
          goto LABEL_108;
        }
        v88 = 3LL;
        if ( v87 == 5 )
        {
          v88 = 0LL;
        }
      }
      else
      {
        v88 = 2LL;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v86->SelfmapLockHandle[v88]);
      goto LABEL_108;
    }
    if ( (*(_DWORD *)(v61 + 184) & 0xF) != 0
      || v60 < 0xFFFFF6FB7DBED000uLL
      || v60 > 0xFFFFF6FB7DBEDFFFuLL
      || (v89 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count) == 0 )
    {
      if ( (*(_DWORD *)(v61 + 184) & 0xF) != 0 && v60 >= 0xFFFFF6FB7DBED000uLL && v60 <= 0xFFFFF6FB7DBEDFFFuLL )
      {
        _InterlockedAnd(
          &dword_140E2E02C[(unsigned __int64)(2 * (unsigned int)((__int64)(v60 + 0x90482413000LL) >> 3)) >> 5],
          ~(2 << ((2 * ((__int64)(v60 + 0x90482413000LL) >> 3)) & 0x1F)) & ~(1 << ((2
                                                                                  * ((__int64)(v60 + 0x90482413000LL) >> 3)) & 0x1F)));
      }
      else
      {
        _InterlockedAnd64((volatile signed __int64 *)v60, 0xCFFFFFFFFFFFFFFFuLL);
      }
    }
    else
    {
      ExReleaseSpinLockRegardlessFromDpcLevel((volatile signed __int32 *)(v89 + 4LL * (((unsigned int)v60 >> 3) & 0x1FF)));
    }
LABEL_108:
    *(_BYTE *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x115) |= 4u;
    *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x118) = 0LL;
  }
  MiUnlockWorkingSetShared(
    *(_QWORD *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x108),
    *(unsigned __int8 *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x114));
  if ( PfSnNumActiveTraces )
  {
    MiCachedPageNotifyPf((_RTL_BITMAP_EX *)(v4 + 224));
  }
  v66 = *(_BYTE **)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
  if ( v66 )
  {
    *v66 = *(_BYTE *)v4;
  }
  return *(unsigned int *)(((unsigned __int64)v150 & 0xFFFFFFFFFFFFFFC0uLL) + 0x188);
}
