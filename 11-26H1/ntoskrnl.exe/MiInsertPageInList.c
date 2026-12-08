/*
 * XREFs of MiInsertPageInList
 * Callers:
 *     MiActOnTransitionPte
 *     MiBuildReservationCluster
 *     MiCreateDecayPfn
 *     MiFileOnlyPfnMarkedBad
 *     MiFreeModifiedReservations
 *     MiGatherMappedPages
 *     MiHandleForkTransitionPte
 *     MiHandlePartitionCachedFault
 *     MiInsertFreeZeroPage
 *     MiInsertPageLockStandbyList
 *     MiMoveBadPagePartition
 *     MiMoveModifiedPagesToCompressList
 *     MiOutSwapWorkingSetPte
 *     MiPfnReferenceCountIsZero
 *     MiPfnShareCountIsZero
 *     MiQuarantineBadPage
 *     MiRelinkStandbyPage
 *     MiRelinkTransitionSlabPages
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiRemoveLowestPriorityStandbyPage
 *     MiReplaceTransitionPageFinish
 *     MiReservePageFileSpaceForPage
 *     MiReturnBadPagesToBadList
 *     MiWriteCompletePfn
 *     MiZeroCfgSystemWideBitmapWorker
 * Callees:
 *     __security_check_cookie
 *     ExAcquireRundownProtection_0
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     ExReleaseRundownProtection_0
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KeSetActualBasePriorityThread
 *     KeSetEvent
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiCanPfnOriginalPteBeLost
 *     MiDetermineModifiedPageListHead
 *     MiGetEnclavePageList
 *     MiGetPfnSlabType
 *     MiGetSlabAllocatorRepurposedStandbyList
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPageLockBadList
 *     MiInsertPageLockModifiedList
 *     MiInsertPageLockModNoWriteList
 *     MiInsertPageLockStandbyList
 *     MiInsertSecondaryListStandbyPage
 *     MiIsDecayPfn
 *     MiLockPageListAndLastPage
 *     MiPageToNode
 *     MiPurgeFileOnlyPfn
 *     MiRestoreTransitionPte
 *     MiSearchChannelTable
 *     MiSetPfnNodeFlinkHigh
 *     MiSufficientAvailablePages
 *     MiUpdateLargePageCandidateValue
 */

void __fastcall MiInsertPageInList(ULONG_PTR a1, unsigned int a2)
{
  unsigned int v3; // r8d
  __int64 v4; // rcx
  __int64 v5; // r14
  int v6; // r11d
  int v7; // r12d
  char v8; // r10
  ULONG_PTR v9; // rsi
  __int64 v10; // rax
  int v11; // edx
  unsigned int v12; // edi
  char v13; // al
  int v14; // r15d
  __int64 SlabAllocatorRepurposedStandbyList; // r15
  int v16; // r13d
  LONG v17; // edx
  unsigned int v18; // esi
  __int64 v19; // r8
  ULONG_PTR v20; // r9
  ULONG_PTR v21; // r10
  __int64 v22; // r11
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rcx
  __int64 v25; // rdx
  ULONG_PTR *v26; // r9
  __int128 v27; // kr00_16
  char v28; // cl
  volatile signed __int32 *v29; // rcx
  __int64 v30; // rbx
  __int64 v31; // rax
  __int64 v32; // rax
  unsigned __int64 v33; // rcx
  __int128 *v34; // rax
  __int64 v35; // r13
  unsigned int v36; // eax
  unsigned int v37; // r14d
  unsigned int v38; // r14d
  unsigned __int8 v39; // dl
  __int64 v40; // r14
  unsigned __int64 v41; // r10
  __int64 v42; // r8
  unsigned __int64 v43; // r9
  unsigned __int64 v44; // rcx
  signed __int64 v45; // rdx
  signed __int64 v46; // rax
  signed __int64 v47; // rdx
  ULONG_PTR v48; // r9
  ULONG_PTR *v49; // r8
  signed __int64 v50; // rdx
  signed __int64 v51; // rax
  signed __int64 v52; // rdx
  __int64 v53; // r8
  __int64 v54; // rax
  unsigned __int64 v55; // r13
  ULONG_PTR *v56; // r10
  __int64 v57; // r8
  __int64 EnclavePageList; // rax
  BOOL CanPfnOriginalPteBeLost; // eax
  signed __int32 v60[8]; // [rsp+0h] [rbp-100h] BYREF
  unsigned int v61; // [rsp+30h] [rbp-D0h]
  unsigned int v62; // [rsp+34h] [rbp-CCh]
  __int64 v63; // [rsp+38h] [rbp-C8h]
  unsigned __int64 v64; // [rsp+40h] [rbp-C0h]
  __int64 v65; // [rsp+48h] [rbp-B8h]
  __int128 *v66; // [rsp+50h] [rbp-B0h]
  __int64 v67; // [rsp+58h] [rbp-A8h]
  __int64 v68; // [rsp+60h] [rbp-A0h]
  __int128 v69; // [rsp+70h] [rbp-90h] BYREF
  __int128 v70; // [rsp+80h] [rbp-80h]
  __int128 v71; // [rsp+90h] [rbp-70h] BYREF
  __int128 v72; // [rsp+A0h] [rbp-60h]
  __int128 v73; // [rsp+B0h] [rbp-50h]
  __int128 v74; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v75; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v76; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v77; // [rsp+F0h] [rbp-10h]
  __int64 retaddr; // [rsp+148h] [rbp+48h]

  v61 = a2;
  v3 = a2;
  v4 = *(_QWORD *)(a1 + 40) >> 43;
  v77 = 0LL;
  v69 = 0LL;
  v70 = 0LL;
  v5 = *((_QWORD *)qword_140E2EF88 + (v4 & 0x3FF));
  v71 = 0LL;
  v72 = 0LL;
  v73 = 0LL;
  v74 = 0LL;
  v75 = 0LL;
  v76 = 0LL;
  *(_QWORD *)&v70 = v5;
  v62 = a2;
  *(_QWORD *)((char *)&v69 + 4) = a2 | 0x900000000LL;
  v6 = 1;
  v7 = 9;
  v8 = a2;
  v9 = (__int64)(a1 + 0x220000000000LL) / 48;
  v10 = *(_QWORD *)(a1 + 40) >> 53;
  v65 = v9;
  if ( (v10 & 1) != 0 )
  {
    v12 = 1;
    LODWORD(v69) = 1;
    v13 = 1;
  }
  else if ( v9 < qword_140E34B70 || v9 >= qword_140E34B70 + 2048 )
  {
    if ( byte_140E3C0E6 )
    {
      v11 = *(unsigned __int8 *)(qword_140E3D480 + 2 * (v9 >> 9));
      if ( (_BYTE)v11 )
      {
        v7 = v11 - 1;
      }
    }
    v12 = v69;
    v13 = 0;
    DWORD2(v69) = v7;
  }
  else
  {
    v12 = 4;
    LODWORD(v69) = 4;
    v13 = 4;
  }
  if ( (v13 & 1) != 0 && (v3 & 8) != 0 && byte_140E2DAD9 )
  {
    v14 = *(_DWORD *)(a1 + 32);
    v3 = v3 & 0xFFFFFFF3 | 4;
    v61 = v3;
    if ( (v14 & 0x80000) != 0 )
    {
      CanPfnOriginalPteBeLost = MiCanPfnOriginalPteBeLost(a1);
      LOWORD(v3) = v61;
      if ( CanPfnOriginalPteBeLost )
      {
        if ( (v14 & 0x100000) == 0
          && ((unsigned __int8)((unsigned __int64)*(unsigned int *)(a1 + 16) >> 3) & (unsigned __int8)v6) != 0 )
        {
          *(_QWORD *)(a1 + 16) &= ~8uLL;
        }
      }
    }
    *(_DWORD *)(a1 + 32) = v14 & 0xFFEFFFFF;
  }
  if ( (v3 & 4) != 0 )
  {
    SlabAllocatorRepurposedStandbyList = v5 + 3520;
  }
  else if ( (v3 & 8) != 0 )
  {
    SlabAllocatorRepurposedStandbyList = v5 + 23232;
  }
  else if ( (v3 & 0x10) != 0 )
  {
    SlabAllocatorRepurposedStandbyList = v5 + 23360;
  }
  else if ( (v3 & 0x100) != 0 )
  {
    EnclavePageList = MiGetEnclavePageList(v5, (__int64)(a1 + 0x220000000000LL) / 48);
    v8 = v62;
    SlabAllocatorRepurposedStandbyList = EnclavePageList;
    v6 = 1;
  }
  else if ( (v3 & 0x800) != 0 )
  {
    SlabAllocatorRepurposedStandbyList = MiGetSlabAllocatorRepurposedStandbyList(a1, v7, 3);
    if ( SlabAllocatorRepurposedStandbyList == -1 )
    {
      MiRestoreTransitionPte(a1, 0);
      MiInsertPageInFreeOrZeroedList((__int64)(a1 + 0x220000000000LL) / 48, 2LL);
      return;
    }
    v8 = v62;
    v6 = 1;
  }
  else
  {
    SlabAllocatorRepurposedStandbyList = v5 + 7424;
  }
  if ( (v12 & 1) != 0 && (*(_DWORD *)(a1 + 32) & 0x40000000) != 0 )
  {
    MiPurgeFileOnlyPfn(a1, 0);
    return;
  }
  v16 = *(_DWORD *)(SlabAllocatorRepurposedStandbyList + 28);
  if ( (v12 & 1) == 0 )
  {
    _InterlockedOr(v60, 0);
    *(_QWORD *)(a1 + 24) = ((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59) ^ (((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59) ^ *(_QWORD *)(a1 + 24)) & 0xC7FFFFFFFFFFFFFFuLL;
  }
  *((_QWORD *)&v70 + 1) = SlabAllocatorRepurposedStandbyList;
  if ( v16 == 2 )
  {
    if ( !(unsigned int)MiInsertPageLockStandbyList((__int64)&v69, a1) )
    {
      return;
    }
    goto LABEL_19;
  }
  if ( v16 != 3 )
  {
    if ( v16 == 4 )
    {
      if ( (unsigned int)MiInsertPageLockModNoWriteList((__int64)&v69, a1) )
      {
        goto LABEL_20;
      }
      MiInsertPageLockModifiedList((__int64)&v69, a1);
      v16 = 3;
    }
    else
    {
      MiInsertPageLockBadList((__int64)&v69, a1);
    }
LABEL_19:
    SlabAllocatorRepurposedStandbyList = *((_QWORD *)&v70 + 1);
    v7 = DWORD2(v69);
    v12 = v69;
    goto LABEL_20;
  }
  v31 = 7616LL;
  if ( *(__int64 *)(a1 + 40) >= 0 )
  {
    v6 = 0;
  }
  if ( !v6 )
  {
    v31 = 16704LL;
  }
  _InterlockedIncrement64((volatile signed __int64 *)(v31 + v5));
  _InterlockedIncrement64((volatile signed __int64 *)(v5 + 23248));
  if ( (*(_DWORD *)(a1 + 16) & 0x400LL) != 0 )
  {
    v54 = *(unsigned int *)(v5 + 1140);
    v63 = v54;
    SlabAllocatorRepurposedStandbyList = v5 + 88 * v54 + 6016;
    if ( v8 >= 0 )
    {
      MiLockPageListAndLastPage(v5 + 88 * v54 + 6016, (__int64)&v71);
      v7 = DWORD2(v69);
      v12 = v69;
    }
    *(_BYTE *)(a1 + 36) ^= (v63 ^ *(_BYTE *)(a1 + 36)) & 0xF;
  }
  else
  {
    v62 = v8 & 0x80;
    v32 = MiDetermineModifiedPageListHead(a1, v5, v62 == 0);
    SlabAllocatorRepurposedStandbyList = v32;
    if ( !v62 )
    {
      MiLockPageListAndLastPage(v32, (__int64)&v71);
      v7 = DWORD2(v69);
      v12 = v69;
    }
    if ( !*(_QWORD *)(SlabAllocatorRepurposedStandbyList + 16) )
    {
      v12 |= 2u;
      LODWORD(v69) = v12;
    }
    _InterlockedIncrement64((volatile signed __int64 *)(v5 + 23456));
  }
  *((_QWORD *)&v70 + 1) = SlabAllocatorRepurposedStandbyList;
  _InterlockedIncrement((volatile signed __int32 *)&KeGetCurrentThread()->ApcState.Process[2].AvailableCpuState);
  if ( !(unsigned int)MiSufficientAvailablePages(v5, 0x420uLL) )
  {
    v33 = *(_QWORD *)(v5 + 23456);
    if ( v33 >= 0x10 )
    {
      v12 |= 0x10u;
      LODWORD(v69) = v12;
    }
    if ( *(_QWORD *)(v5 + 23248) - v33 >= 0x10 )
    {
      v12 |= 0x20u;
      LODWORD(v69) = v12;
    }
  }
LABEL_20:
  if ( ((v12 >> 2) & 1) != 0 )
  {
    v63 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL));
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      v62 = 0;
      if ( _interlockedbittestandset(&dword_140E34B90, 0x1Fu) )
      {
        v62 = ExpWaitForSpinLockExclusiveAndAcquire(&dword_140E34B90, 0xFFu);
      }
      v17 = dword_140E34B90;
      if ( (dword_140E34B90 & 0xBFFFFFFF) != 0x80000000 )
      {
        v18 = v62;
        do
        {
          if ( (v17 & 0x40000000) == 0 )
          {
            _InterlockedOr(&dword_140E34B90, 0x40000000u);
          }
          if ( (++v18 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v18);
          }
          else
          {
            _mm_pause();
          }
          v17 = dword_140E34B90;
        }
        while ( (dword_140E34B90 & 0xBFFFFFFF) != 0x80000000 );
        v9 = v65;
      }
    }
    else
    {
      ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(&dword_140E34B90, 0xFFu);
    }
    v19 = *(unsigned int *)(v63 + 16480);
    *(_DWORD *)(a1 + 32) = ((unsigned __int8)v19 << 22) ^ (*(_DWORD *)(a1 + 32) ^ ((unsigned __int8)v19 << 22)) & 0xFF3FFFFF;
    v20 = v9 - qword_140E34B70;
    v21 = (v9 - qword_140E34B70) << 33;
    v22 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL)) + 8 * v19;
    v23 = *(_QWORD *)(v22 + 16448);
    *(_QWORD *)(a1 + 8) = (unsigned int)v23 & 0xFFFFFFFE | 0xFFFFFFFE00000000uLL;
    if ( (v23 & 0xFFFFFFFE) == 0xFFFFFFFE )
    {
      v23 = v21 | v23 & 0x1FFFFFFFFLL;
    }
    else
    {
      v24 = v23 >> 1;
      LODWORD(v24) = (v23 >> 1) & 0x7FFFFFFF;
      *(_QWORD *)(48 * (qword_140E34B70 + v24) - 0x21FFFFFFFFF8LL) = v21 | *(_QWORD *)(48 * (qword_140E34B70 + v24)
                                                                                     - 0x21FFFFFFFFF8LL) & 0x1FFFFFFFFLL;
    }
    *(_QWORD *)(v22 + 16448) = (2 * v20) ^ (v23 ^ (2 * v20)) & 0xFFFFFFFF00000001uLL;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      dword_140E34B90 = 0;
    }
    else
    {
      ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(&dword_140E34B90, retaddr);
    }
  }
  else if ( v7 == 9 || (v61 & 0x800) != 0 || v16 != 2 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(SlabAllocatorRepurposedStandbyList + 16));
  }
  if ( (_BYTE)v71 )
  {
    v25 = *((_QWORD *)&v71 + 1);
    v26 = (ULONG_PTR *)v72;
    v27 = v73;
  }
  else
  {
    v25 = *(_QWORD *)(SlabAllocatorRepurposedStandbyList + 8);
    v26 = (ULONG_PTR *)(48 * v25 - 0x220000000000LL);
    v27 = 0x3FFFFFFFFFuLL;
  }
  if ( v25 == 0x3FFFFFFFFFLL )
  {
    *(_QWORD *)SlabAllocatorRepurposedStandbyList = v9;
  }
  else
  {
    *v26 = v9 ^ (*v26 ^ v9) & 0xFFFFFF0000000000uLL;
  }
  *(_QWORD *)a1 = v27 ^ (v27 ^ *(_QWORD *)a1) & 0xFFFFFF0000000000uLL;
  *(_QWORD *)(a1 + 24) = v25 ^ (v25 ^ *(_QWORD *)(a1 + 24)) & 0xFFFFFF0000000000uLL;
  if ( (_QWORD)v27 == 0x3FFFFFFFFFLL )
  {
    *(_QWORD *)(SlabAllocatorRepurposedStandbyList + 8) = v9;
  }
  else
  {
    *(_QWORD *)(*((_QWORD *)&v27 + 1) + 24LL) = v9 ^ (*(_QWORD *)(*((_QWORD *)&v27 + 1) + 24LL) ^ v9) & 0xFFFFFF0000000000uLL;
  }
  *(_DWORD *)(a1 + 32) = (v16 << 16) ^ (*(_DWORD *)(a1 + 32) ^ (v16 << 16)) & 0xFFF8FFFF;
  if ( v16 != 2 )
  {
    goto LABEL_47;
  }
  if ( (_BYTE)v71 )
  {
    v67 = (__int64)&v76;
    v63 = (__int64)&v76 + 8;
    v68 = (__int64)&v74 + 8;
    v34 = &v71;
    v65 = (__int64)&v75;
  }
  else
  {
    v34 = 0LL;
    v67 = 80LL;
    v63 = 88LL;
    v68 = 56LL;
    v65 = 64LL;
  }
  v66 = v34;
  if ( v7 < 9 )
  {
    v28 = v61;
    if ( (v61 & 0x800) != 0 )
    {
      *(_DWORD *)(a1 + 32) |= 0x8000000u;
      goto LABEL_48;
    }
    MiInsertSecondaryListStandbyPage(a1, v7, v34);
  }
  else if ( ((v12 >> 2) & 1) == 0 )
  {
    v35 = 48 * v9;
    v64 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(48 * v9 - 0x21FFFFFFFFD8LL) >> 43) & 0x3FFLL));
    v36 = MiPageToNode(v9);
    v62 = v36;
    v37 = *(_DWORD *)(48 * v9 - 0x21FFFFFFFFE0LL);
    if ( (*(_QWORD *)(48 * v9 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) != 0 )
    {
      v38 = 5;
    }
    else
    {
      if ( (*(_DWORD *)(v35 - 0x21FFFFFFFFE0LL) & 0x8000000) != 0
        && ((unsigned __int64)(v35 - 0x220000000000LL) < 0xFFFFDE0000000000uLL
         || v35 - 0x220000000000LL >= (unsigned __int64)(48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL)
         || MiIsDecayPfn(v35 / 48)
         || (v37 & 0x70000) != 0x60000 && (unsigned int)MiGetPfnSlabType(v57) == 9) )
      {
        v38 = 5;
      }
      else
      {
        v38 = HIBYTE(v37) & 7;
      }
      v36 = v62;
    }
    if ( qword_140E2DAA8 )
    {
      v39 = *((_BYTE *)MiSearchChannelTable(v9) + 12);
      v36 = v62;
    }
    else
    {
      v39 = 0;
    }
    v40 = *(_QWORD *)(v64 + 16) + 88 * (v38 + 8 * (v39 + 80LL * v36));
    _InterlockedIncrement64((volatile signed __int64 *)(v40 + 4176));
    if ( v66 )
    {
      v41 = *(_QWORD *)v67;
      v42 = *(_QWORD *)v67 >> 35 << 55;
      v43 = *(_QWORD *)v68;
      v44 = *(_QWORD *)v68;
      *(_QWORD *)(a1 + 24) = (*(_QWORD *)v68 << 40) ^ ((*(_QWORD *)v68 << 40) ^ *(_QWORD *)(a1 + 24)) & 0xF80000FFFFFFFFFFuLL;
      *(_DWORD *)(a1 + 36) = (v44 >> 19) ^ ((v44 >> 19) ^ *(_DWORD *)(a1 + 36)) & 0xFFE00000;
      *(_QWORD *)a1 = *(_QWORD *)a1 & 0xFFFFFFFFFFLL | (v41 << 40);
      *(_DWORD *)(a1 + 36) = *(_DWORD *)(a1 + 36) & 0x1FFFFF | ((unsigned int)(v41 >> 24) << 21);
      v45 = *(_QWORD *)(a1 + 40);
      v64 = 0xF07FFFFFFFFFFFFFuLL;
      v46 = _InterlockedCompareExchange64(
              (volatile signed __int64 *)(a1 + 40),
              v42 ^ (v42 ^ v45) & 0xF07FFFFFFFFFFFFFuLL,
              v45);
      if ( v45 != v46 )
      {
        do
        {
          v47 = v46;
          v46 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 40), v42 ^ v64 & (v46 ^ v42), v46);
        }
        while ( v47 != v46 );
      }
      if ( v43 == 0x3FFFFFFFFFLL )
      {
        *(_QWORD *)(v40 + 4160) = v9;
      }
      else
      {
        v48 = v9 >> 35 << 55;
        v49 = *(ULONG_PTR **)v65;
        *v49 = **(_QWORD **)v65 & 0xFFFFFFFFFFLL | (v9 << 40);
        *((_DWORD *)v49 + 9) = *((_DWORD *)v49 + 9) & 0x1FFFFF | ((unsigned int)(v9 >> 24) << 21);
        v50 = v49[5];
        v51 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)v49 + 5,
                v48 ^ (v50 ^ v48) & 0xF07FFFFFFFFFFFFFuLL,
                v50);
        if ( v50 != v51 )
        {
          do
          {
            v52 = v51;
            v51 = _InterlockedCompareExchange64(
                    (volatile signed __int64 *)v49 + 5,
                    v48 ^ (v51 ^ v48) & 0xF07FFFFFFFFFFFFFuLL,
                    v51);
          }
          while ( v52 != v51 );
        }
      }
      if ( v41 != 0x3FFFFFFFFFLL )
      {
        v53 = *(_QWORD *)v63;
        *(_QWORD *)(v53 + 24) = (v9 << 40) ^ (*(_QWORD *)(*(_QWORD *)v63 + 24LL) ^ (v9 << 40)) & 0xF80000FFFFFFFFFFuLL;
        *(_DWORD *)(v53 + 36) = (v9 >> 19) ^ (*(_DWORD *)(v53 + 36) ^ (v9 >> 19)) & 0xFFE00000;
        goto LABEL_47;
      }
    }
    else
    {
      v55 = *(_QWORD *)(v40 + 4168);
      v64 = v55;
      if ( v55 == 0x3FFFFFFFFFLL )
      {
        *(_QWORD *)(v40 + 4160) = v9;
      }
      else
      {
        v56 = (ULONG_PTR *)(48 * v55 - 0x220000000000LL);
        *v56 = *v56 & 0xFFFFFFFFFFLL | (v9 << 40);
        *(_DWORD *)(48 * v55 - 0x21FFFFFFFFDCLL) = *(_DWORD *)(48 * v55 - 0x21FFFFFFFFDCLL) & 0x1FFFFF | ((unsigned int)(v9 >> 24) << 21);
        MiSetPfnNodeFlinkHigh((__int64)v56, v9 >> 35);
        v55 = v64;
      }
      *(_QWORD *)a1 |= 0xFFFFFF0000000000uLL;
      *(_DWORD *)(a1 + 36) |= 0xFFE00000;
      MiSetPfnNodeFlinkHigh(a1, 7LL);
      *(_QWORD *)(a1 + 24) = (v55 << 40) ^ (*(_QWORD *)(a1 + 24) ^ (v55 << 40)) & 0xF80000FFFFFFFFFFuLL;
      *(_DWORD *)(a1 + 36) = (v55 >> 19) ^ (*(_DWORD *)(a1 + 36) ^ (v55 >> 19)) & 0xFFE00000;
    }
    *(_QWORD *)(v40 + 4168) = v9;
  }
LABEL_47:
  v28 = v61;
LABEL_48:
  if ( (_BYTE)v71 )
  {
    if ( BYTE8(v72) )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v72 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    if ( (_BYTE)v74 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(*((_QWORD *)&v73 + 1) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
    }
    if ( BYTE8(v75) )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v75 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    if ( (_BYTE)v77 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(*((_QWORD *)&v76 + 1) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
    }
    v29 = (volatile signed __int32 *)(SlabAllocatorRepurposedStandbyList + 32);
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd(v29, 0xBFFFFFFF);
      _InterlockedDecrement(v29);
    }
    else
    {
      ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v29, retaddr);
    }
  }
  else if ( v28 >= 0 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(SlabAllocatorRepurposedStandbyList + 32));
  }
  v30 = v70;
  if ( *(int *)(*((_QWORD *)&v70 + 1) + 28LL) <= 4 && v7 == 9 && (v12 & 5) == 0 )
  {
    MiUpdateLargePageCandidateValue(v70, v9, 3, 3, 0LL);
  }
  if ( (v12 & 2) != 0 )
  {
    KeSetEvent((PRKEVENT)(v30 + 1024), 0, 0);
  }
  if ( (v12 & 8) != 0 )
  {
    ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E39DA0);
    ++dword_140E2F1D4;
    if ( !byte_140E2F191 )
    {
      byte_140E2F191 = 1;
    }
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E39DA0);
  }
  if ( (v12 & 0x10) != 0 )
  {
    if ( *(_DWORD *)(v30 + 836) )
    {
      KeSetEvent((PRKEVENT)(v30 + 840), 0, 0);
    }
    if ( *(_DWORD *)(v30 + 864) != 20 && ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(v30 + 1096)) )
    {
      KeSetActualBasePriorityThread(*(_QWORD *)(v30 + 1088), 20);
      ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(v30 + 1096));
    }
    KeSetEvent((PRKEVENT)(v30 + 880), 0, 0);
  }
  if ( (v12 & 0x20) != 0 )
  {
    KeSetEvent((PRKEVENT)(v30 + 936), 0, 0);
  }
}
