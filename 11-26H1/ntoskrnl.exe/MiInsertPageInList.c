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

void __fastcall MiInsertPageInList(ULONG_PTR a1, unsigned int a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // r8d
  __int64 v6; // rcx
  __int64 v7; // r14
  int v8; // r11d
  int v9; // r12d
  char v10; // r10
  ULONG_PTR v11; // rsi
  __int64 v12; // rax
  int v13; // edx
  unsigned int v14; // edi
  char v15; // al
  int v16; // r15d
  __int64 SlabAllocatorRepurposedStandbyList; // r15
  int v18; // r13d
  LONG v19; // edx
  unsigned int v20; // esi
  __int64 v21; // r8
  ULONG_PTR v22; // r9
  ULONG_PTR v23; // r10
  __int64 v24; // r11
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rcx
  __int64 v27; // rdx
  ULONG_PTR *v28; // r9
  __int128 v29; // kr00_16
  char v30; // cl
  volatile signed __int32 *v31; // rcx
  __int64 v32; // rbx
  __int64 v33; // rax
  __int64 v34; // rax
  unsigned __int64 v35; // rcx
  __int128 *v36; // rax
  __int64 v37; // r13
  unsigned int v38; // eax
  unsigned int v39; // r14d
  unsigned int v40; // r14d
  unsigned __int8 v41; // dl
  __int64 v42; // r14
  unsigned __int64 v43; // r10
  __int64 v44; // r8
  unsigned __int64 v45; // r9
  unsigned __int64 v46; // rcx
  signed __int64 v47; // rdx
  signed __int64 v48; // rax
  signed __int64 v49; // rdx
  ULONG_PTR v50; // r9
  ULONG_PTR *v51; // r8
  signed __int64 v52; // rdx
  signed __int64 v53; // rax
  signed __int64 v54; // rdx
  __int64 v55; // r8
  __int64 v56; // rax
  unsigned __int64 v57; // r13
  ULONG_PTR *v58; // r10
  __int64 v59; // r8
  __int64 EnclavePageList; // rax
  BOOL CanPfnOriginalPteBeLost; // eax
  signed __int32 v62[8]; // [rsp+0h] [rbp-100h] BYREF
  unsigned int v63; // [rsp+30h] [rbp-D0h]
  unsigned int v64; // [rsp+34h] [rbp-CCh]
  __int64 v65; // [rsp+38h] [rbp-C8h]
  unsigned __int64 v66; // [rsp+40h] [rbp-C0h]
  __int64 v67; // [rsp+48h] [rbp-B8h]
  __int128 *v68; // [rsp+50h] [rbp-B0h]
  __int64 v69; // [rsp+58h] [rbp-A8h]
  __int64 v70; // [rsp+60h] [rbp-A0h]
  __int128 v71; // [rsp+70h] [rbp-90h] BYREF
  __int128 v72; // [rsp+80h] [rbp-80h]
  __int128 v73; // [rsp+90h] [rbp-70h] BYREF
  __int128 v74; // [rsp+A0h] [rbp-60h]
  __int128 v75; // [rsp+B0h] [rbp-50h]
  __int128 v76; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v77; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v78; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v79; // [rsp+F0h] [rbp-10h]
  __int64 retaddr; // [rsp+148h] [rbp+48h]

  v63 = a2;
  v5 = a2;
  v6 = *(_QWORD *)(a1 + 40) >> 43;
  v79 = 0LL;
  v71 = 0LL;
  v72 = 0LL;
  v7 = *((_QWORD *)qword_140E2EF88 + (v6 & 0x3FF));
  v73 = 0LL;
  v74 = 0LL;
  v75 = 0LL;
  v76 = 0LL;
  v77 = 0LL;
  v78 = 0LL;
  *(_QWORD *)&v72 = v7;
  v64 = a2;
  *(_QWORD *)((char *)&v71 + 4) = a2 | 0x900000000LL;
  v8 = 1;
  v9 = 9;
  v10 = a2;
  v11 = (__int64)(a1 + 0x220000000000LL) / 48;
  v12 = *(_QWORD *)(a1 + 40) >> 53;
  v67 = v11;
  if ( (v12 & 1) != 0 )
  {
    v14 = 1;
    LODWORD(v71) = 1;
    v15 = 1;
  }
  else if ( v11 < qword_140E34B70 || v11 >= qword_140E34B70 + 2048 )
  {
    if ( byte_140E3C0E6 )
    {
      v13 = *(unsigned __int8 *)(qword_140E3D480 + 2 * (v11 >> 9));
      if ( (_BYTE)v13 )
      {
        v9 = v13 - 1;
      }
    }
    v14 = v71;
    v15 = 0;
    DWORD2(v71) = v9;
  }
  else
  {
    v14 = 4;
    LODWORD(v71) = 4;
    v15 = 4;
  }
  if ( (v15 & 1) != 0 && (v5 & 8) != 0 && byte_140E2DAD9 )
  {
    v16 = *(_DWORD *)(a1 + 32);
    v5 = v5 & 0xFFFFFFF3 | 4;
    v63 = v5;
    if ( (v16 & 0x80000) != 0 )
    {
      CanPfnOriginalPteBeLost = MiCanPfnOriginalPteBeLost(a1);
      LOWORD(v5) = v63;
      if ( CanPfnOriginalPteBeLost )
      {
        if ( (v16 & 0x100000) == 0
          && ((unsigned __int8)((unsigned __int64)*(unsigned int *)(a1 + 16) >> 3) & (unsigned __int8)v8) != 0 )
        {
          *(_QWORD *)(a1 + 16) &= ~8uLL;
        }
      }
    }
    *(_DWORD *)(a1 + 32) = v16 & 0xFFEFFFFF;
  }
  if ( (v5 & 4) != 0 )
  {
    SlabAllocatorRepurposedStandbyList = v7 + 3520;
  }
  else if ( (v5 & 8) != 0 )
  {
    SlabAllocatorRepurposedStandbyList = v7 + 23232;
  }
  else if ( (v5 & 0x10) != 0 )
  {
    SlabAllocatorRepurposedStandbyList = v7 + 23360;
  }
  else if ( (v5 & 0x100) != 0 )
  {
    EnclavePageList = MiGetEnclavePageList(v7, (__int64)(a1 + 0x220000000000LL) / 48);
    v10 = v64;
    SlabAllocatorRepurposedStandbyList = EnclavePageList;
    v8 = 1;
  }
  else if ( (v5 & 0x800) != 0 )
  {
    SlabAllocatorRepurposedStandbyList = MiGetSlabAllocatorRepurposedStandbyList(a1, (unsigned int)v9, 3LL, a4);
    if ( SlabAllocatorRepurposedStandbyList == -1 )
    {
      MiRestoreTransitionPte(a1, 0);
      MiInsertPageInFreeOrZeroedList((__int64)(a1 + 0x220000000000LL) / 48, 2LL);
      return;
    }
    v10 = v64;
    v8 = 1;
  }
  else
  {
    SlabAllocatorRepurposedStandbyList = v7 + 7424;
  }
  if ( (v14 & 1) != 0 && (*(_DWORD *)(a1 + 32) & 0x40000000) != 0 )
  {
    MiPurgeFileOnlyPfn(a1, 0);
    return;
  }
  v18 = *(_DWORD *)(SlabAllocatorRepurposedStandbyList + 28);
  if ( (v14 & 1) == 0 )
  {
    _InterlockedOr(v62, 0);
    *(_QWORD *)(a1 + 24) = ((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59) ^ (((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59) ^ *(_QWORD *)(a1 + 24)) & 0xC7FFFFFFFFFFFFFFuLL;
  }
  *((_QWORD *)&v72 + 1) = SlabAllocatorRepurposedStandbyList;
  if ( v18 == 2 )
  {
    if ( !(unsigned int)MiInsertPageLockStandbyList((__int64)&v71, a1) )
    {
      return;
    }
    goto LABEL_19;
  }
  if ( v18 != 3 )
  {
    if ( v18 == 4 )
    {
      if ( (unsigned int)MiInsertPageLockModNoWriteList((__int64)&v71, a1) )
      {
        goto LABEL_20;
      }
      MiInsertPageLockModifiedList((__int64)&v71, a1);
      v18 = 3;
    }
    else
    {
      MiInsertPageLockBadList((__int64)&v71, a1);
    }
LABEL_19:
    SlabAllocatorRepurposedStandbyList = *((_QWORD *)&v72 + 1);
    v9 = DWORD2(v71);
    v14 = v71;
    goto LABEL_20;
  }
  v33 = 7616LL;
  if ( *(__int64 *)(a1 + 40) >= 0 )
  {
    v8 = 0;
  }
  if ( !v8 )
  {
    v33 = 16704LL;
  }
  _InterlockedIncrement64((volatile signed __int64 *)(v33 + v7));
  _InterlockedIncrement64((volatile signed __int64 *)(v7 + 23248));
  if ( (*(_DWORD *)(a1 + 16) & 0x400LL) != 0 )
  {
    v56 = *(unsigned int *)(v7 + 1140);
    v65 = v56;
    SlabAllocatorRepurposedStandbyList = v7 + 88 * v56 + 6016;
    if ( v10 >= 0 )
    {
      MiLockPageListAndLastPage(v7 + 88 * v56 + 6016, (__int64)&v73);
      v9 = DWORD2(v71);
      v14 = v71;
    }
    *(_BYTE *)(a1 + 36) ^= (v65 ^ *(_BYTE *)(a1 + 36)) & 0xF;
  }
  else
  {
    v64 = v10 & 0x80;
    v34 = MiDetermineModifiedPageListHead(a1, v7, v64 == 0);
    SlabAllocatorRepurposedStandbyList = v34;
    if ( !v64 )
    {
      MiLockPageListAndLastPage(v34, (__int64)&v73);
      v9 = DWORD2(v71);
      v14 = v71;
    }
    if ( !*(_QWORD *)(SlabAllocatorRepurposedStandbyList + 16) )
    {
      v14 |= 2u;
      LODWORD(v71) = v14;
    }
    _InterlockedIncrement64((volatile signed __int64 *)(v7 + 23456));
  }
  *((_QWORD *)&v72 + 1) = SlabAllocatorRepurposedStandbyList;
  _InterlockedIncrement((volatile signed __int32 *)&KeGetCurrentThread()->ApcState.Process[2].AvailableCpuState);
  if ( !(unsigned int)MiSufficientAvailablePages(v7, 0x420uLL) )
  {
    v35 = *(_QWORD *)(v7 + 23456);
    if ( v35 >= 0x10 )
    {
      v14 |= 0x10u;
      LODWORD(v71) = v14;
    }
    if ( *(_QWORD *)(v7 + 23248) - v35 >= 0x10 )
    {
      v14 |= 0x20u;
      LODWORD(v71) = v14;
    }
  }
LABEL_20:
  if ( ((v14 >> 2) & 1) != 0 )
  {
    v65 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL));
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      v64 = 0;
      if ( _interlockedbittestandset(&dword_140E34B90, 0x1Fu) )
      {
        v64 = ExpWaitForSpinLockExclusiveAndAcquire(&dword_140E34B90, 0xFFu);
      }
      v19 = dword_140E34B90;
      if ( (dword_140E34B90 & 0xBFFFFFFF) != 0x80000000 )
      {
        v20 = v64;
        do
        {
          if ( (v19 & 0x40000000) == 0 )
          {
            _InterlockedOr(&dword_140E34B90, 0x40000000u);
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
          v19 = dword_140E34B90;
        }
        while ( (dword_140E34B90 & 0xBFFFFFFF) != 0x80000000 );
        v11 = v67;
      }
    }
    else
    {
      ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(&dword_140E34B90, 0xFFu);
    }
    v21 = *(unsigned int *)(v65 + 16480);
    *(_DWORD *)(a1 + 32) = ((unsigned __int8)v21 << 22) ^ (*(_DWORD *)(a1 + 32) ^ ((unsigned __int8)v21 << 22)) & 0xFF3FFFFF;
    v22 = v11 - qword_140E34B70;
    v23 = (v11 - qword_140E34B70) << 33;
    v24 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL)) + 8 * v21;
    v25 = *(_QWORD *)(v24 + 16448);
    *(_QWORD *)(a1 + 8) = (unsigned int)v25 & 0xFFFFFFFE | 0xFFFFFFFE00000000uLL;
    if ( (v25 & 0xFFFFFFFE) == 0xFFFFFFFE )
    {
      v25 = v23 | v25 & 0x1FFFFFFFFLL;
    }
    else
    {
      v26 = v25 >> 1;
      LODWORD(v26) = (v25 >> 1) & 0x7FFFFFFF;
      *(_QWORD *)(48 * (qword_140E34B70 + v26) - 0x21FFFFFFFFF8LL) = v23 | *(_QWORD *)(48 * (qword_140E34B70 + v26)
                                                                                     - 0x21FFFFFFFFF8LL) & 0x1FFFFFFFFLL;
    }
    *(_QWORD *)(v24 + 16448) = (2 * v22) ^ (v25 ^ (2 * v22)) & 0xFFFFFFFF00000001uLL;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      dword_140E34B90 = 0;
    }
    else
    {
      ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(&dword_140E34B90, retaddr);
    }
  }
  else if ( v9 == 9 || (v63 & 0x800) != 0 || v18 != 2 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(SlabAllocatorRepurposedStandbyList + 16));
  }
  if ( (_BYTE)v73 )
  {
    v27 = *((_QWORD *)&v73 + 1);
    v28 = (ULONG_PTR *)v74;
    v29 = v75;
  }
  else
  {
    v27 = *(_QWORD *)(SlabAllocatorRepurposedStandbyList + 8);
    v28 = (ULONG_PTR *)(48 * v27 - 0x220000000000LL);
    v29 = 0x3FFFFFFFFFuLL;
  }
  if ( v27 == 0x3FFFFFFFFFLL )
  {
    *(_QWORD *)SlabAllocatorRepurposedStandbyList = v11;
  }
  else
  {
    *v28 = v11 ^ (*v28 ^ v11) & 0xFFFFFF0000000000uLL;
  }
  *(_QWORD *)a1 = v29 ^ (v29 ^ *(_QWORD *)a1) & 0xFFFFFF0000000000uLL;
  *(_QWORD *)(a1 + 24) = v27 ^ (v27 ^ *(_QWORD *)(a1 + 24)) & 0xFFFFFF0000000000uLL;
  if ( (_QWORD)v29 == 0x3FFFFFFFFFLL )
  {
    *(_QWORD *)(SlabAllocatorRepurposedStandbyList + 8) = v11;
  }
  else
  {
    *(_QWORD *)(*((_QWORD *)&v29 + 1) + 24LL) = v11 ^ (*(_QWORD *)(*((_QWORD *)&v29 + 1) + 24LL) ^ v11) & 0xFFFFFF0000000000uLL;
  }
  *(_DWORD *)(a1 + 32) = (v18 << 16) ^ (*(_DWORD *)(a1 + 32) ^ (v18 << 16)) & 0xFFF8FFFF;
  if ( v18 != 2 )
  {
    goto LABEL_47;
  }
  if ( (_BYTE)v73 )
  {
    v69 = (__int64)&v78;
    v65 = (__int64)&v78 + 8;
    v70 = (__int64)&v76 + 8;
    v36 = &v73;
    v67 = (__int64)&v77;
  }
  else
  {
    v36 = 0LL;
    v69 = 80LL;
    v65 = 88LL;
    v70 = 56LL;
    v67 = 64LL;
  }
  v68 = v36;
  if ( v9 < 9 )
  {
    v30 = v63;
    if ( (v63 & 0x800) != 0 )
    {
      *(_DWORD *)(a1 + 32) |= 0x8000000u;
      goto LABEL_48;
    }
    MiInsertSecondaryListStandbyPage(a1, v9, v36);
  }
  else if ( ((v14 >> 2) & 1) == 0 )
  {
    v37 = 48 * v11;
    v66 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(48 * v11 - 0x21FFFFFFFFD8LL) >> 43) & 0x3FFLL));
    v38 = MiPageToNode(v11);
    v64 = v38;
    v39 = *(_DWORD *)(48 * v11 - 0x21FFFFFFFFE0LL);
    if ( (*(_QWORD *)(48 * v11 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) != 0 )
    {
      v40 = 5;
    }
    else
    {
      if ( (*(_DWORD *)(v37 - 0x21FFFFFFFFE0LL) & 0x8000000) != 0
        && ((unsigned __int64)(v37 - 0x220000000000LL) < 0xFFFFDE0000000000uLL
         || v37 - 0x220000000000LL >= (unsigned __int64)(48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL)
         || MiIsDecayPfn(v37 / 48, (__int64)((unsigned __int128)(v37 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3)
         || (v39 & 0x70000) != 0x60000 && (unsigned int)MiGetPfnSlabType(v59) == 9) )
      {
        v40 = 5;
      }
      else
      {
        v40 = HIBYTE(v39) & 7;
      }
      v38 = v64;
    }
    if ( qword_140E2DAA8 )
    {
      v41 = *((_BYTE *)MiSearchChannelTable(v11) + 12);
      v38 = v64;
    }
    else
    {
      v41 = 0;
    }
    v42 = *(_QWORD *)(v66 + 16) + 88 * (v40 + 8 * (v41 + 80LL * v38));
    _InterlockedIncrement64((volatile signed __int64 *)(v42 + 4176));
    if ( v68 )
    {
      v43 = *(_QWORD *)v69;
      v44 = *(_QWORD *)v69 >> 35 << 55;
      v45 = *(_QWORD *)v70;
      v46 = *(_QWORD *)v70;
      *(_QWORD *)(a1 + 24) = (*(_QWORD *)v70 << 40) ^ ((*(_QWORD *)v70 << 40) ^ *(_QWORD *)(a1 + 24)) & 0xF80000FFFFFFFFFFuLL;
      *(_DWORD *)(a1 + 36) = (v46 >> 19) ^ ((v46 >> 19) ^ *(_DWORD *)(a1 + 36)) & 0xFFE00000;
      *(_QWORD *)a1 = *(_QWORD *)a1 & 0xFFFFFFFFFFLL | (v43 << 40);
      *(_DWORD *)(a1 + 36) = *(_DWORD *)(a1 + 36) & 0x1FFFFF | ((unsigned int)(v43 >> 24) << 21);
      v47 = *(_QWORD *)(a1 + 40);
      v66 = 0xF07FFFFFFFFFFFFFuLL;
      v48 = _InterlockedCompareExchange64(
              (volatile signed __int64 *)(a1 + 40),
              v44 ^ (v44 ^ v47) & 0xF07FFFFFFFFFFFFFuLL,
              v47);
      if ( v47 != v48 )
      {
        do
        {
          v49 = v48;
          v48 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 40), v44 ^ v66 & (v48 ^ v44), v48);
        }
        while ( v49 != v48 );
      }
      if ( v45 == 0x3FFFFFFFFFLL )
      {
        *(_QWORD *)(v42 + 4160) = v11;
      }
      else
      {
        v50 = v11 >> 35 << 55;
        v51 = *(ULONG_PTR **)v67;
        *v51 = **(_QWORD **)v67 & 0xFFFFFFFFFFLL | (v11 << 40);
        *((_DWORD *)v51 + 9) = *((_DWORD *)v51 + 9) & 0x1FFFFF | ((unsigned int)(v11 >> 24) << 21);
        v52 = v51[5];
        v53 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)v51 + 5,
                v50 ^ (v52 ^ v50) & 0xF07FFFFFFFFFFFFFuLL,
                v52);
        if ( v52 != v53 )
        {
          do
          {
            v54 = v53;
            v53 = _InterlockedCompareExchange64(
                    (volatile signed __int64 *)v51 + 5,
                    v50 ^ (v53 ^ v50) & 0xF07FFFFFFFFFFFFFuLL,
                    v53);
          }
          while ( v54 != v53 );
        }
      }
      if ( v43 != 0x3FFFFFFFFFLL )
      {
        v55 = *(_QWORD *)v65;
        *(_QWORD *)(v55 + 24) = (v11 << 40) ^ (*(_QWORD *)(*(_QWORD *)v65 + 24LL) ^ (v11 << 40)) & 0xF80000FFFFFFFFFFuLL;
        *(_DWORD *)(v55 + 36) = (v11 >> 19) ^ (*(_DWORD *)(v55 + 36) ^ (v11 >> 19)) & 0xFFE00000;
        goto LABEL_47;
      }
    }
    else
    {
      v57 = *(_QWORD *)(v42 + 4168);
      v66 = v57;
      if ( v57 == 0x3FFFFFFFFFLL )
      {
        *(_QWORD *)(v42 + 4160) = v11;
      }
      else
      {
        v58 = (ULONG_PTR *)(48 * v57 - 0x220000000000LL);
        *v58 = *v58 & 0xFFFFFFFFFFLL | (v11 << 40);
        *(_DWORD *)(48 * v57 - 0x21FFFFFFFFDCLL) = *(_DWORD *)(48 * v57 - 0x21FFFFFFFFDCLL) & 0x1FFFFF | ((unsigned int)(v11 >> 24) << 21);
        MiSetPfnNodeFlinkHigh((__int64)v58, v11 >> 35);
        v57 = v66;
      }
      *(_QWORD *)a1 |= 0xFFFFFF0000000000uLL;
      *(_DWORD *)(a1 + 36) |= 0xFFE00000;
      MiSetPfnNodeFlinkHigh(a1, 7LL);
      *(_QWORD *)(a1 + 24) = (v57 << 40) ^ (*(_QWORD *)(a1 + 24) ^ (v57 << 40)) & 0xF80000FFFFFFFFFFuLL;
      *(_DWORD *)(a1 + 36) = (v57 >> 19) ^ (*(_DWORD *)(a1 + 36) ^ (v57 >> 19)) & 0xFFE00000;
    }
    *(_QWORD *)(v42 + 4168) = v11;
  }
LABEL_47:
  v30 = v63;
LABEL_48:
  if ( (_BYTE)v73 )
  {
    if ( BYTE8(v74) )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v74 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    if ( (_BYTE)v76 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(*((_QWORD *)&v75 + 1) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
    }
    if ( BYTE8(v77) )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v77 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    if ( (_BYTE)v79 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(*((_QWORD *)&v78 + 1) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
    }
    v31 = (volatile signed __int32 *)(SlabAllocatorRepurposedStandbyList + 32);
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd(v31, 0xBFFFFFFF);
      _InterlockedDecrement(v31);
    }
    else
    {
      ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v31, retaddr);
    }
  }
  else if ( v30 >= 0 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(SlabAllocatorRepurposedStandbyList + 32));
  }
  v32 = v72;
  if ( *(int *)(*((_QWORD *)&v72 + 1) + 28LL) <= 4 && v9 == 9 && (v14 & 5) == 0 )
  {
    MiUpdateLargePageCandidateValue(v72, v11, 3, 3, 0LL);
  }
  if ( (v14 & 2) != 0 )
  {
    KeSetEvent((PRKEVENT)(v32 + 1024), 0, 0);
  }
  if ( (v14 & 8) != 0 )
  {
    ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E39DA0);
    ++dword_140E2F1D4;
    if ( !byte_140E2F191 )
    {
      byte_140E2F191 = 1;
    }
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E39DA0);
  }
  if ( (v14 & 0x10) != 0 )
  {
    if ( *(_DWORD *)(v32 + 836) )
    {
      KeSetEvent((PRKEVENT)(v32 + 840), 0, 0);
    }
    if ( *(_DWORD *)(v32 + 864) != 20 && ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(v32 + 1096)) )
    {
      KeSetActualBasePriorityThread(*(_QWORD *)(v32 + 1088), 20);
      ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(v32 + 1096));
    }
    KeSetEvent((PRKEVENT)(v32 + 880), 0, 0);
  }
  if ( (v14 & 0x20) != 0 )
  {
    KeSetEvent((PRKEVENT)(v32 + 936), 0, 0);
  }
}
