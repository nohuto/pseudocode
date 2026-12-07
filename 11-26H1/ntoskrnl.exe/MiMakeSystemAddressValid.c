/*
 * XREFs of MiMakeSystemAddressValid
 * Callers:
 *     MiAddPagesToEnclave
 *     MiBuildForkPageTable
 *     MiBuildForkPte
 *     MiCaptureDeleteHierarchy
 *     MiCloneVad
 *     MiCommitEnclavePages
 *     MiCommitHotPatchTable
 *     MiCommitVadFillPageTables
 *     MiCopyToUserVa
 *     MiDecommitGetMetadataSlot
 *     MiDecommitLockNewPageTable
 *     MiDecommitRemoveEnclaveAcquireLocks
 *     MiFillHyperPtes
 *     MiInsertViewOfPhysicalSection
 *     MiLockPageTableRange
 *     MiMakeProtoLeafValid
 *     MiMapLockedPagesInUserSpaceHelper
 *     MiMapUserLargePages
 *     MiPrepareImagePagesForHotPatch
 *     MiProtectEnclavePages
 *     MiProtectPrivateMemory
 *     MiQueryImageExtensionInformation
 *     MiReplenishCloneLeafPage
 *     MiSectionProtectAllPtes
 *     MiSetReadOnlyOnSectionView
 *     MiSoftFaultMappedView
 *     MiSplitPrivatePage
 *     MiStoreDiscardPoisonedPage
 *     MiUpdatePrivateDemandZeroView
 *     MiVadRangeIsIoSpace
 *     MiWorkingSetInfoCheckPageTable
 *     MiWriteAwePtesNewPageTable
 *     MiWriteEnclavePte
 *     MmStoreIsVirtualAddressPoisoned
 *     NtLockVirtualMemory
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     ExReleaseSpinLockRegardlessFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KeYieldProcessorEx
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KxWaitForLockOwnerShip
 *     MiFastLockLeafPageTable
 *     MiFlushAllFilesystemPages
 *     MiLockWorkingSetExclusive
 *     MiLockWorkingSetShared
 *     MiPteHasShadow
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetExclusive
 *     MiUnlockWorkingSetShared
 *     MmAccessFault
 *     MmIsAddressValidEx
 */

__int64 __fastcall MiMakeSystemAddressValid(ULONG_PTR BugCheckParameter4, int a2, KIRQL a3, char a4)
{
  int v4; // r15d
  ULONG_PTR v5; // r13
  _KPROCESS *Process; // rdi
  char *v7; // r14
  __int64 p_Blink; // rbx
  __int64 v9; // rbp
  ULONG_PTR v10; // r12
  BOOL v11; // edx
  volatile __int64 *p_CycleTime; // r8
  int v13; // esi
  volatile signed __int64 *v14; // r13
  struct _KPRCB *CurrentPrcb; // rdx
  int ContextSwitches; // eax
  char v17; // al
  volatile __int64 *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  _KLOCK_QUEUE_HANDLE *v21; // r8
  _QWORD *v22; // rdx
  _KPROCESS *v23; // r12
  int i; // r15d
  unsigned __int64 v25; // r9
  unsigned __int64 v26; // rdi
  signed __int64 v27; // rbx
  int v28; // r14d
  unsigned __int64 v29; // rsi
  unsigned int v30; // ebp
  LONG j; // edx
  int v32; // eax
  int v33; // ecx
  unsigned __int64 v34; // rdx
  _KPROCESS *v36; // rax
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v38; // rdx
  volatile signed __int64 v39; // r8
  __int64 v40; // rbx
  unsigned __int64 v41; // r10
  unsigned __int64 v42; // rdx
  int v43; // r8d
  _KPROCESS *v44; // rax
  __int64 v45; // rdx
  unsigned __int64 v46; // r9
  char v47; // cl
  __int64 v48; // rdx
  unsigned __int64 v49; // rdx
  signed __int64 v50; // rax
  struct _KPRCB *v51; // rdx
  char v52; // al
  volatile __int64 *v53; // rcx
  __int64 v54; // rax
  __int64 v55; // rax
  _KLOCK_QUEUE_HANDLE *v56; // r8
  _QWORD *v57; // rdx
  unsigned __int64 v58; // rsi
  char v59; // bl
  unsigned __int32 v60; // edx
  volatile signed __int32 *v61; // rsi
  int v62; // r15d
  bool v63; // zf
  signed __int32 v64; // eax
  _KPROCESS *v65; // rax
  unsigned __int64 v66; // rcx
  __int64 v67; // rdx
  unsigned __int64 v68; // rax
  __int64 v69; // rcx
  _KPROCESS *v70; // rax
  unsigned __int64 v71; // rcx
  __int64 v72; // r8
  struct _KPRCB *v73; // r8
  char v74; // cl
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // rbx
  int v78; // eax
  ULONG_PTR v79; // rbx
  __int64 v80; // rcx
  signed __int64 v81; // rax
  signed __int64 v82; // rax
  int v83; // ecx
  signed __int32 v84; // eax
  unsigned __int64 v85; // [rsp+30h] [rbp-138h] BYREF
  BOOL v86; // [rsp+38h] [rbp-130h]
  int v87; // [rsp+3Ch] [rbp-12Ch]
  _KPROCESS *v88; // [rsp+40h] [rbp-128h]
  unsigned __int64 v89; // [rsp+48h] [rbp-120h]
  __int64 v90; // [rsp+50h] [rbp-118h]
  ULONG_PTR v91; // [rsp+58h] [rbp-110h]
  ULONG_PTR v92; // [rsp+60h] [rbp-108h]
  struct _LIST_ENTRY **v93; // [rsp+68h] [rbp-100h]
  char *v94; // [rsp+70h] [rbp-F8h]
  unsigned __int64 v95; // [rsp+78h] [rbp-F0h]
  unsigned __int64 v96; // [rsp+80h] [rbp-E8h]
  __int64 v97; // [rsp+88h] [rbp-E0h]
  unsigned __int64 v98; // [rsp+90h] [rbp-D8h]
  _OWORD v99[2]; // [rsp+A0h] [rbp-C8h] BYREF
  __int128 v100; // [rsp+C0h] [rbp-A8h]
  __int128 v101; // [rsp+D0h] [rbp-98h]
  __int128 v102; // [rsp+E0h] [rbp-88h]
  __int128 v103; // [rsp+F0h] [rbp-78h]
  __int128 v104; // [rsp+100h] [rbp-68h]
  __int64 v105; // [rsp+110h] [rbp-58h]
  __int64 retaddr; // [rsp+168h] [rbp+0h]
  int v108; // [rsp+178h] [rbp+10h]
  int v110; // [rsp+188h] [rbp+20h]

  memset(v99, 0, sizeof(v99));
  v100 = 0LL;
  v4 = a4 & 4;
  v5 = BugCheckParameter4;
  v87 = v4;
  v101 = 0LL;
  v102 = 0LL;
  v105 = 0LL;
  v103 = 0LL;
  v104 = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  v88 = Process;
  v7 = (char *)v99 + 1;
  LOBYTE(v99[0]) = (v4 != 0) + 7;
  DWORD2(v100) = a2;
  p_Blink = (__int64)&Process[2].ReadyListHead.Blink;
  v94 = (char *)v99 + 1;
  v93 = &Process[2].ReadyListHead.Blink;
  v9 = 0LL;
  v90 = 0LL;
  v10 = (__int64)(BugCheckParameter4 << 25) >> 16;
  v92 = v10;
  v11 = v10 < 0xFFFFF68000000000uLL || v10 > 0xFFFFF6FFFFFFFFFFuLL;
  v86 = v11;
  p_CycleTime = (volatile __int64 *)&Process[2].CycleTime;
  v13 = a4 & 1;
  v91 = (((BugCheckParameter4 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
  v110 = v13;
  while ( 2 )
  {
    if ( v13 )
    {
      if ( !MmIsAddressValidEx(v5) )
      {
        MiUnlockWorkingSetExclusive(p_Blink, a3);
        goto LABEL_156;
      }
      return 0LL;
    }
    if ( v11 )
    {
      v32 = MiFastLockLeafPageTable(p_Blink, v10, 0);
      v33 = v32;
      if ( v32 )
      {
        if ( v32 == 1 )
        {
          return 0LL;
        }
        v34 = v91;
        do
        {
          v34 = (((v34 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
          --v33;
        }
        while ( v33 != 1 );
        MiUnlockPageTableInternal(p_Blink, v34);
      }
      p_CycleTime = (volatile __int64 *)&Process[2].CycleTime;
    }
    v95 = ((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v96 = ((v95 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v97 = ((v96 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v98 = (((v97 & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
    v14 = (volatile signed __int64 *)0xFFFFF6FB7DBEDF68LL;
    CurrentPrcb = KeGetCurrentPrcb();
    ContextSwitches = Process[2].ContextSwitches;
    v89 = 0xFFFFF6FB7DBEDF68uLL;
    v17 = ContextSwitches & 0xF;
    if ( v17 )
    {
      if ( v17 == 7 )
      {
        v18 = (volatile __int64 *)&unk_140E2ECE0;
        v19 = 1LL;
      }
      else if ( v17 == 5 )
      {
        v18 = (volatile __int64 *)&unk_140E2ECD8;
        v19 = 0LL;
      }
      else
      {
        v18 = (volatile __int64 *)&unk_140E2ECF0;
        v19 = 3LL;
      }
    }
    else
    {
      v18 = p_CycleTime;
      v19 = 2LL;
    }
    v20 = v19;
    CurrentPrcb->SelfmapLockHandle[v20].LockQueue.Lock = (unsigned __int64 *volatile)v18;
    v21 = &CurrentPrcb->SelfmapLockHandle[v20];
    v21->LockQueue.Next = 0LL;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      v22 = (_QWORD *)_InterlockedExchange64(v18, (__int64)v21);
      if ( v22 )
      {
        KxWaitForLockOwnerShip((__int64)v21, v22);
      }
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)v21, v18);
    }
    v23 = v88;
    for ( i = 2; ; --i )
    {
      v108 = i;
      v25 = 0xFFFFF6FB7DBED000uLL;
      v26 = *(&v95 + i);
      v27 = *(_QWORD *)v26;
      if ( v26 >= 0xFFFFF6FB7DBED000uLL
        && v26 <= 0xFFFFF6FB7DBED7F8uLL
        && (v27 & 1) != 0
        && ((v27 & 0x20) == 0 || (v27 & 0x42) == 0) )
      {
        v36 = MiPteHasShadow();
        if ( v36 )
        {
          KernelWaitTime = v36[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            v38 = *(_QWORD *)(KernelWaitTime + 8LL * (((unsigned int)v26 >> 3) & 0x1FF));
            if ( (v38 & 0x20) != 0 )
            {
              v27 |= 0x20uLL;
            }
            if ( (v38 & 0x42) != 0 )
            {
              v27 |= 0x42uLL;
            }
          }
        }
      }
      if ( (v27 & 0x81) != 1 )
      {
        break;
      }
      if ( (v27 & 0x20) != 0 )
      {
        goto LABEL_64;
      }
      v28 = 0;
      v29 = (__int64)((v26 << 25) - v9) >> 16;
      if ( (v23[2].ContextSwitches & 0xF) != 0 && v26 >= v25 && v26 <= 0xFFFFF6FB7DBEDFFFuLL )
      {
        v28 = 1;
        if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
        {
          v30 = 0;
          if ( _interlockedbittestandset(&dword_140E36440, 0x1Fu) )
          {
            v30 = ExpWaitForSpinLockExclusiveAndAcquire(&dword_140E36440, 0xFFu);
          }
          for ( j = dword_140E36440; (dword_140E36440 & 0xBFFFFFFF) != 0x80000000; j = dword_140E36440 )
          {
            if ( (j & 0x40000000) == 0 )
            {
              _InterlockedOr(&dword_140E36440, 0x40000000u);
            }
            if ( (++v30 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v30);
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
      if ( v29 >= 0xFFFFF68000000000uLL && v29 <= 0xFFFFF6FFFFFFFFFFuLL )
      {
        while ( 1 )
        {
          if ( (MiFlags & 0x8000000) != 0 )
          {
            _mm_lfence();
          }
          v82 = _InterlockedCompareExchange64((volatile signed __int64 *)v26, v27 | 0x20, v27);
          if ( v27 == v82 )
          {
            break;
          }
          v27 = v82;
        }
        goto LABEL_60;
      }
      v39 = *(_QWORD *)v26;
      v40 = v27 | 0x20;
      v25 = 0xFFFFF6FB7DBED000uLL;
      v41 = 0xFFFFF6FB7DBED7F8uLL;
      if ( v26 >= 0xFFFFF6FB7DBED000uLL
        && v26 <= 0xFFFFF6FB7DBED7F8uLL
        && (v39 & 1) != 0
        && ((v39 & 0x20) == 0 || (v39 & 0x42) == 0) )
      {
        v65 = MiPteHasShadow();
        if ( v65 )
        {
          v66 = v65[2].KernelWaitTime;
          if ( v66 )
          {
            v67 = *(_QWORD *)(v66 + 8 * ((v26 >> 3) & 0x1FF));
            if ( (v67 & 0x20) != 0 )
            {
              v39 |= 0x20uLL;
            }
            if ( (v67 & 0x42) != 0 )
            {
              v39 |= 0x42uLL;
            }
          }
        }
      }
      v42 = v39 ^ (v40 ^ v39) & 0x80FFFFFFFFFFFFFFuLL;
      v43 = 0;
      v85 = v42;
      if ( v26 >= v25 && v26 <= v41 )
      {
        if ( MiPteHasShadow() )
        {
          v43 = 1;
          if ( !HIBYTE(word_140E2DD04) )
          {
            v68 = v85;
            if ( (v85 & 1) != 0 )
            {
LABEL_154:
              v42 = v68 | 0x8000000000000000uLL;
            }
          }
        }
        else if ( (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) != 0 )
        {
          v68 = v85;
          if ( (v85 & 1) != 0 )
          {
            goto LABEL_154;
          }
        }
      }
      *(_QWORD *)v26 = v42;
      if ( v43 )
      {
        v44 = MiPteHasShadow();
        if ( v44 )
        {
          v46 = v44[2].KernelWaitTime;
          if ( v46 )
          {
            v47 = v45;
            v48 = v45 & 0x7FFFFFFFFFFFFFFFLL;
            if ( (v47 & 1) == 0 )
            {
              v48 = 0LL;
            }
            *(_QWORD *)(v46 + 8 * ((v26 >> 3) & 0x1FF)) = v48;
          }
LABEL_60:
          v25 = 0xFFFFF6FB7DBED000uLL;
        }
      }
      if ( v28 )
      {
        if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
        {
          dword_140E36440 = 0;
        }
        else
        {
          ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(&dword_140E36440, retaddr);
          v25 = 0xFFFFF6FB7DBED000uLL;
        }
      }
LABEL_64:
      if ( (volatile signed __int64 *)v26 == v14 )
      {
        goto LABEL_95;
      }
      if ( v26 == 0xFFFFF6FB7DBEDF68uLL )
      {
        v51 = KeGetCurrentPrcb();
        v52 = v23[2].ContextSwitches & 0xF;
        if ( v52 )
        {
          if ( v52 == 7 )
          {
            v53 = (volatile __int64 *)&unk_140E2ECE0;
            v54 = 1LL;
          }
          else if ( v52 == 5 )
          {
            v53 = (volatile __int64 *)&unk_140E2ECD8;
            v54 = 0LL;
          }
          else
          {
            v53 = (volatile __int64 *)&unk_140E2ECF0;
            v54 = 3LL;
          }
        }
        else
        {
          v53 = (volatile __int64 *)&v23[2].CycleTime;
          v54 = 2LL;
        }
        v55 = v54;
        v51->SelfmapLockHandle[v55].LockQueue.Lock = (unsigned __int64 *volatile)v53;
        v56 = &v51->SelfmapLockHandle[v55];
        v56->LockQueue.Next = 0LL;
        if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
        {
          v57 = (_QWORD *)_InterlockedExchange64(v53, (__int64)v56);
          if ( v57 )
          {
            KxWaitForLockOwnerShip((__int64)v56, v57);
          }
        }
        else
        {
          KiAcquireQueuedSpinLockInstrumented((__int64)v56, v53);
        }
      }
      else if ( (v23[2].ContextSwitches & 0xF) != 0
             || v26 < v25
             || v26 > 0xFFFFF6FB7DBEDFFFuLL
             || (v69 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count) == 0 )
      {
        if ( (v23[2].ContextSwitches & 0xF) != 0 && v26 >= v25 && v26 <= 0xFFFFF6FB7DBEDFFFuLL )
        {
          LODWORD(v85) = 0;
          v58 = (unsigned __int64)(2 * (unsigned int)((__int64)(v26 - v25) >> 3)) >> 5;
          v59 = (2 * ((__int64)(v26 - v25) >> 3)) & 0x1F;
          v60 = *(&MiState + v58 + 1467);
          v61 = (volatile signed __int32 *)(&MiState + v58 + 1467);
          v62 = 2 << v59;
          do
          {
            while ( ((v60 >> v59) & 1) != 0 )
            {
              if ( ((v60 >> v59) & 2) != 0 )
              {
                do
                {
                  KeYieldProcessorEx((unsigned int *)&v85);
                  v60 = *v61;
                }
                while ( (((unsigned __int32)*v61 >> v59) & 1) != 0 );
              }
              else
              {
                v83 = v60 | v62;
                v84 = _InterlockedCompareExchange(v61, v60 | v62, v60);
                v63 = v60 == v84;
                v60 = v84;
                if ( v63 )
                {
                  v60 = v83;
                }
              }
            }
            v64 = _InterlockedCompareExchange(v61, ~(2 << v59) & (v60 | (1 << v59)), v60);
            v63 = v60 == v64;
            v60 = v64;
          }
          while ( !v63 );
        }
        else
        {
          v49 = *(_QWORD *)v26;
          LODWORD(v85) = 0;
          if ( v26 >= v25 && v26 <= 0xFFFFF6FB7DBED7F8uLL && (v49 & 1) != 0 && ((v49 & 0x20) == 0 || (v49 & 0x42) == 0) )
          {
            v70 = MiPteHasShadow();
            if ( v70 )
            {
              v71 = v70[2].KernelWaitTime;
              if ( v71 )
              {
                v72 = *(_QWORD *)(v71 + 8 * ((v26 >> 3) & 0x1FF));
                if ( (v72 & 0x20) != 0 )
                {
                  v49 |= 0x20uLL;
                }
                if ( (v72 & 0x42) != 0 )
                {
                  v49 |= 0x42uLL;
                }
              }
            }
          }
          while ( (v49 & 1) != 0 )
          {
            if ( (v49 & 0x1000000000000000LL) != 0 )
            {
              if ( ((v49 >> 60) & 2) != 0 )
              {
                do
                {
                  KeYieldProcessorEx((unsigned int *)&v85);
                  v49 = *(_QWORD *)v26;
                }
                while ( (*(_QWORD *)v26 & 0x1000000000000000LL) != 0 );
              }
              else
              {
                if ( (MiFlags & 0x8000000) != 0 )
                {
                  _mm_lfence();
                }
                v81 = _InterlockedCompareExchange64((volatile signed __int64 *)v26, v49 | 0x2000000000000000LL, v49);
                if ( v49 == v81 )
                {
                  v49 |= 0x2000000000000000uLL;
                }
                else
                {
                  v49 = v81;
                }
              }
            }
            else
            {
              if ( (MiFlags & 0x8000000) != 0 )
              {
                _mm_lfence();
              }
              v50 = _InterlockedCompareExchange64(
                      (volatile signed __int64 *)v26,
                      v49 & 0xCFFFFFFFFFFFFFDFuLL | 0x1000000000000020LL,
                      v49);
              if ( v49 == v50 )
              {
                break;
              }
              v49 = v50;
            }
          }
          v14 = (volatile signed __int64 *)v89;
          v23 = v88;
        }
        i = v108;
      }
      else
      {
        ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v69 + 4LL * (((unsigned int)v26 >> 3) & 0x1FF)));
      }
      if ( v14 != (volatile signed __int64 *)0xFFFFF6FB7DBEDF68LL )
      {
        if ( (v23[2].ContextSwitches & 0xF) != 0
          || (unsigned __int64)v14 < 0xFFFFF6FB7DBED000uLL
          || (unsigned __int64)v14 > 0xFFFFF6FB7DBEDFFFuLL
          || (v76 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count) == 0 )
        {
          if ( (v23[2].ContextSwitches & 0xF) != 0
            && (unsigned __int64)v14 >= 0xFFFFF6FB7DBED000uLL
            && (unsigned __int64)v14 <= 0xFFFFF6FB7DBEDFFFuLL )
          {
            _InterlockedAnd(
              (volatile signed __int32 *)&MiState
            + ((unsigned __int64)(2 * (unsigned int)((__int64)(v14 + 0x12090482600LL) >> 3)) >> 5)
            + 1467,
              ~(2 << ((2 * ((__int64)(v14 + 0x12090482600LL) >> 3)) & 0x1F)) & ~(1 << ((2
                                                                                      * ((__int64)(v14 + 0x12090482600LL) >> 3)) & 0x1F)));
          }
          else
          {
            _InterlockedAnd64(v14, 0xCFFFFFFFFFFFFFFFuLL);
          }
        }
        else
        {
          ExReleaseSpinLockRegardlessFromDpcLevel((volatile signed __int32 *)(v76
                                                                            + 4LL * (((unsigned int)v14 >> 3) & 0x1FF)));
        }
        goto LABEL_94;
      }
      v73 = KeGetCurrentPrcb();
      v74 = v23[2].ContextSwitches & 0xF;
      if ( v74 )
      {
        if ( v74 == 7 )
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v73->SelfmapLockHandle[1]);
          goto LABEL_94;
        }
        v75 = 3LL;
        if ( v74 == 5 )
        {
          v75 = 0LL;
        }
      }
      else
      {
        v75 = 2LL;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v73->SelfmapLockHandle[v75]);
LABEL_94:
      v14 = (volatile signed __int64 *)v26;
      v89 = v26;
LABEL_95:
      v9 = v90;
      if ( !i )
      {
        break;
      }
    }
    v10 = v92;
    if ( v14 == (volatile signed __int64 *)v91 )
    {
      return 0LL;
    }
    v77 = (__int64)v93;
    MiUnlockPageTableInternal((__int64)v93, (unsigned __int64)v14);
    MiUnlockWorkingSetShared(v77, a3);
    Process = v88;
    v13 = v110;
    v7 = v94;
    v4 = v87;
    v5 = BugCheckParameter4;
LABEL_156:
    v78 = MmAccessFault(2uLL, v5, 0, (ULONG_PTR)v7);
    v79 = v78;
    if ( v78 < 0 && !v4 )
    {
      MiFlushAllFilesystemPages(1);
      KeBugCheckEx(0x7Au, 1uLL, v79, (ULONG_PTR)Process, v5);
    }
    v80 = (__int64)&Process[2].ReadyListHead.Blink;
    if ( v13 )
    {
      MiLockWorkingSetExclusive(v80);
    }
    else
    {
      MiLockWorkingSetShared(v80);
    }
    if ( (v79 & 0x80000000) == 0LL )
    {
      v11 = v86;
      p_Blink = (__int64)&Process[2].ReadyListHead.Blink;
      p_CycleTime = (volatile __int64 *)&Process[2].CycleTime;
      continue;
    }
    return (unsigned int)v79;
  }
}
