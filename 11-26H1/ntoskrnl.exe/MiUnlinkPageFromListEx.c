/*
 * XREFs of MiUnlinkPageFromListEx
 * Callers:
 *     MiActOnTransitionPte
 *     MiAddPageToFlushMdl
 *     MiBuildReservationCluster
 *     MiCachedPageCandidate
 *     MiCombineInitialInstance
 *     MiCombineWithStandbyExisting
 *     MiDeleteTransitionPte
 *     MiDiscardPteTransitionPage
 *     MiEnableLargeSubsection
 *     MiFileOnlyPfnMarkedBad
 *     MiFreeModifiedReservations
 *     MiGatherMappedPages
 *     MiGetRepurposedSlabStandbyPage
 *     MiHandleForkTransitionPte
 *     MiHandlePartitionCachedFault
 *     MiHandleTransitionFault
 *     MiLockMirrorWritePages
 *     MiMakeOutswappedPageResident
 *     MiMoveModifiedPagesToCompressList
 *     MiNoPagesLastChance
 *     MiOutSwapWorkingSetPte
 *     MiPrepareDecayNodeForReuse
 *     MiPurgeSlabEntry
 *     MiReferencePageForModifiedWrite
 *     MiRelinkStandbyPage
 *     MiRemoveLowestPriorityStandbyPage
 *     MiReplaceTransitionPageInList
 *     MiRepurposeDecayNode
 *     MiRepurposeStandbySlabPage
 *     MiReservePageFileSpaceForPage
 *     MiResolveProtoCombine
 *     MiReuseStandbyPage
 *     MiUnlinkStandbyPfn
 *     MiUnlinkTransitionSlabPages
 *     MiWalkEntireSubsection
 *     MiWalkResetCommitPte
 *     MiZeroCfgSystemWideBitmapWorker
 *     MmCheckCachedPageStates
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     MiDecreaseAvailablePages
 *     MiGetPfnSlabType
 *     MiGetSlabAllocatorRepurposedStandbyList
 *     MiIsDecayPfn
 *     MiSearchChannelTable
 *     MiUnlinkPageFromBadList
 *     MiUnlinkSingleBatchPage
 *     MiUnlockAllBatchPages
 */

__int64 __fastcall MiUnlinkPageFromListEx(ULONG_PTR BugCheckParameter2, char a2)
{
  int v4; // eax
  unsigned int v5; // edx
  __int64 v6; // rdx
  __int64 v7; // r8
  int v8; // r10d
  struct _KPRCB *CurrentPrcb; // rax
  _DWORD *MmInternal; // rdx
  ULONG_PTR v11; // rcx
  _DWORD *v12; // rdi
  unsigned int *v13; // r14
  __int64 v14; // rax
  __m128i si128; // xmm6
  __int64 v16; // r10
  __int64 v17; // r9
  __int64 v18; // r8
  unsigned __int64 v19; // r12
  int v20; // edx
  int v21; // ebx
  unsigned int v22; // r8d
  unsigned int v23; // r8d
  int v24; // ecx
  __int64 v25; // r8
  __int64 v26; // rax
  unsigned int v27; // eax
  unsigned int v28; // eax
  _DWORD *v29; // rcx
  signed __int32 v30; // eax
  signed __int32 v31; // ett
  int i; // eax
  int v33; // ebp
  __int64 v34; // rbx
  BOOL v35; // r11d
  __int64 v36; // r10
  __int64 v37; // r9
  __int64 v38; // rdx
  volatile signed __int32 *v39; // rcx
  __int64 v40; // r8
  unsigned int *v41; // rcx
  __int64 v42; // r10
  __int64 v43; // rdx
  volatile signed __int32 *v44; // r8
  __int64 v45; // r12
  int v46; // r8d
  ULONG_PTR v47; // r11
  __int64 v48; // r13
  char *v49; // r9
  __int64 v50; // rbx
  unsigned int v51; // ebp
  unsigned int v52; // ebp
  unsigned __int8 v53; // dl
  __int64 v54; // r10
  __int64 v55; // r9
  __int64 v56; // r8
  __int64 v57; // rax
  __int64 v58; // rcx
  unsigned int *v59; // rcx
  unsigned __int64 v60; // rcx
  __int64 v61; // rcx
  unsigned int *v62; // rcx
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // rax
  __int64 v66; // rcx
  unsigned int v67; // r8d
  __int64 *v68; // r9
  unsigned int k; // ecx
  __int64 v70; // rdx
  int v71; // eax
  __int64 v72; // rax
  volatile signed __int64 *v73; // rcx
  __int64 v74; // rax
  __int64 v75; // rax
  __int64 v76; // rdx
  int v77; // r8d
  unsigned int v78; // edx
  _DWORD *v79; // rcx
  __int64 result; // rax
  volatile signed __int32 *v81; // rcx
  __int64 v82; // rcx
  unsigned int *v83; // rcx
  unsigned __int64 v84; // rax
  unsigned __int64 v85; // rax
  int j; // r10d
  int v87; // edx
  unsigned __int8 v88; // cl
  __int64 v89; // r8
  LONG *v90; // rcx
  __int64 SlabAllocatorRepurposedStandbyList; // rax
  void *retaddr; // [rsp+78h] [rbp+0h]
  int v93; // [rsp+90h] [rbp+18h]
  ULONG_PTR BugCheckParameter2a; // [rsp+98h] [rbp+20h]

  if ( (a2 & 4) == 0 )
  {
    v4 = *(_DWORD *)(*((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(BugCheckParameter2 + 40) >> 43) & 0x3FFLL)) + 4LL);
    if ( (v4 & 0x20) != 0 || (v4 & 0x100) != 0 )
    {
      KeBugCheckEx(0x1Au, 0x8889uLL, BugCheckParameter2, 0LL, 0LL);
    }
  }
  v5 = *(_DWORD *)(BugCheckParameter2 + 32);
  if ( (_WORD)v5 )
  {
    if ( (*(_QWORD *)(BugCheckParameter2 + 24) & 0x3FFFFFFFFFFFFFFFLL) != 0 )
    {
      KeBugCheckEx(
        0x4Eu,
        2uLL,
        (__int64)(BugCheckParameter2 + 0x220000000000LL) / 48,
        BugCheckParameter3,
        (unsigned __int16)*(_DWORD *)(BugCheckParameter2 + 32));
    }
    return 0LL;
  }
  v6 = HIWORD(v5) & 7;
  if ( (_DWORD)v6 == 5 )
  {
    MiUnlinkPageFromBadList((__int64 *)BugCheckParameter2, 0);
    return 0LL;
  }
  v7 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(BugCheckParameter2 + 40) >> 43) & 0x3FFLL));
  v8 = *(_DWORD *)(*(_QWORD *)(v7 + 8 * v6 + 7520) + 28LL);
  if ( v8 == 2 && (*(_QWORD *)(BugCheckParameter2 + 40) & 0x20000000000000LL) != 0 )
  {
    *(_QWORD *)BugCheckParameter2 = 0LL;
    *(_QWORD *)(BugCheckParameter2 + 24) &= 0xFFFFFF0000000000uLL;
    *(_QWORD *)(BugCheckParameter2 + 24) &= 0xC000000000000000uLL;
    result = 0LL;
    *(_DWORD *)(BugCheckParameter2 + 36) = 0;
    return result;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  MmInternal = CurrentPrcb->MmInternal;
  v11 = (unsigned int)MmInternal[986];
  if ( (_DWORD)v11 == 2 )
  {
    KeBugCheckEx(0x1Au, 0x443uLL, (ULONG_PTR)CurrentPrcb, v11, 0LL);
  }
  MmInternal[986] = v11 + 1;
  v12 = &MmInternal[418 * v11];
  v13 = v12 + 150;
  *(_OWORD *)(v12 + 150) = 0LL;
  *(_OWORD *)(v12 + 154) = 0LL;
  *(_OWORD *)(v12 + 158) = 0LL;
  *(_OWORD *)(v12 + 162) = 0LL;
  *(_OWORD *)(v12 + 166) = 0LL;
  *(_OWORD *)(v12 + 170) = 0LL;
  *(_OWORD *)(v12 + 174) = 0LL;
  *((_QWORD *)v12 + 89) = 0LL;
  *((_WORD *)v12 + 364) = 0;
  *((_QWORD *)v12 + 90) = 0LL;
  *((_QWORD *)v12 + 76) = v7;
  v12[160] = v8;
  if ( (a2 & 1) != 0 )
  {
    *v13 |= 0xAu;
  }
  else if ( (a2 & 2) != 0 )
  {
    *v13 |= 9u;
  }
  v14 = (unsigned int)v12[165];
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  if ( (_DWORD)v14 != 64 )
  {
    *(_QWORD *)&v12[2 * v14 + 184] = BugCheckParameter2;
    *((_QWORD *)v12 + 82) = _mm_add_epi32(_mm_loadl_epi64((const __m128i *)v12 + 41), si128).m128i_u64[0];
  }
  v16 = *((_QWORD *)v12 + 76);
  v17 = *(_BYTE *)(BugCheckParameter2 + 34) & 7;
  v18 = *(_QWORD *)(v16 + 8 * v17 + 7520);
  v19 = (__int64)(BugCheckParameter2 + 0x220000000000LL) / 48;
  BugCheckParameter2a = v19;
  if ( v19 < qword_140E34B70 || v19 >= qword_140E34B70 + 2048 )
  {
    if ( byte_140E3C0E6 )
    {
      v20 = *(unsigned __int8 *)(qword_140E3D480 + 2 * (v19 >> 9));
      if ( (_BYTE)v20 )
      {
        v21 = v20 - 1;
      }
      else
      {
        v21 = 9;
      }
    }
    else
    {
      v21 = 9;
    }
  }
  else
  {
    v12[151] |= 2u;
    v21 = 9;
  }
  if ( (*v13 & 4) != 0 && v12[161] != v21 )
  {
    goto LABEL_31;
  }
  v12[151] |= 1u;
  if ( (_DWORD)v17 != 2 )
  {
    if ( (_DWORD)v17 != 3 )
    {
      goto LABEL_27;
    }
    v84 = *(_QWORD *)(BugCheckParameter2 + 16);
    if ( (v84 & 0x400) != 0 )
    {
      v25 = 88LL * (*(_BYTE *)(BugCheckParameter2 + 36) & 0xF) + 6016;
      goto LABEL_26;
    }
    if ( (v84 & 4) != 0 )
    {
      v25 = 88LL * ((unsigned __int16)v84 >> 12) + 4608;
      goto LABEL_26;
    }
    if ( (unsigned __int16)v84 >> 12 == *(_DWORD *)(v16 + 1316) )
    {
      if ( qword_140E2DB00 && (v84 & 0x10) == 0 )
      {
        v84 &= qword_140E2DB08;
      }
      v85 = HIDWORD(v84);
      if ( (unsigned int)(v85 - 2) <= 2 && (v85 & 0xFFFFFFFB) != 0 )
      {
        if ( (_DWORD)v85 == 3 )
        {
          v18 = v16 + 4480;
          goto LABEL_27;
        }
        if ( (_DWORD)v85 == 2 )
        {
          v25 = 88LL * *(unsigned int *)(v16 + 1316) + 4608;
          goto LABEL_26;
        }
      }
    }
    v18 = v16 + 4352;
    goto LABEL_27;
  }
  v22 = *(_DWORD *)(BugCheckParameter2 + 32);
  if ( (*(_QWORD *)(BugCheckParameter2 + 40) & 0x20000000000000LL) != 0 )
  {
    goto LABEL_200;
  }
  if ( (*(_DWORD *)(BugCheckParameter2 + 32) & 0x8000000) == 0 )
  {
    goto LABEL_21;
  }
  if ( BugCheckParameter2 < 0xFFFFDE0000000000uLL
    || BugCheckParameter2 >= 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
    || MiIsDecayPfn((__int64)(BugCheckParameter2 + 0x220000000000LL) / 48, 0xFFFFDE0000000030uLL) )
  {
LABEL_200:
    v23 = 5;
    goto LABEL_22;
  }
  if ( (v22 & 0x70000) != 0x60000 && (unsigned int)MiGetPfnSlabType(BugCheckParameter2) == 9 )
  {
    v23 = 5;
    goto LABEL_22;
  }
LABEL_21:
  v23 = HIBYTE(v22) & 7;
LABEL_22:
  v24 = v12[151];
  v12[151] = v24 | 4;
  if ( (v24 & 2) != 0 )
  {
    v12[151] = v24 & 0xFFFFFFFA;
  }
  else if ( v21 == 9 && (*(_DWORD *)(BugCheckParameter2 + 32) & 0x8000000) != 0 )
  {
    v12[151] |= 8u;
    v25 = 88LL * v23 + 3648;
LABEL_26:
    v18 = v16 + v25;
    goto LABEL_27;
  }
  v18 = v16 + 88LL * v23 + 3648;
  if ( v21 < 9 )
  {
    if ( (*(_DWORD *)(BugCheckParameter2 + 32) & 0x8000000) != 0 )
    {
      SlabAllocatorRepurposedStandbyList = MiGetSlabAllocatorRepurposedStandbyList(
                                             BugCheckParameter2,
                                             (unsigned int)v21,
                                             0LL,
                                             v17);
      v12[151] |= 0x10u;
      v18 = SlabAllocatorRepurposedStandbyList;
    }
    else
    {
      v12[151] &= ~1u;
    }
    v12[151] &= ~4u;
  }
LABEL_27:
  v26 = *((_QWORD *)v12 + 81);
  if ( !v26 )
  {
    *((_QWORD *)v12 + 81) = v18;
    goto LABEL_29;
  }
  if ( v26 == v18 )
  {
LABEL_29:
    v27 = *v13;
    if ( (*v13 & 4) == 0 )
    {
      v12[161] = v21;
      *v13 = v27 | 4;
    }
  }
LABEL_31:
  v28 = *v13;
  if ( (*v13 & 8) != 0 )
  {
    goto LABEL_78;
  }
  if ( (v28 & 0x200) != 0 )
  {
    goto LABEL_202;
  }
  v29 = (_DWORD *)(*((_QWORD *)v12 + 81) + 32LL);
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    _m_prefetchw(v29);
    v30 = *v29 & 0x7FFFFFFF;
    while ( 1 )
    {
      v31 = v30;
      v30 = _InterlockedCompareExchange(v29, v30 + 1, v30);
      if ( v31 == v30 )
      {
        break;
      }
      if ( v30 < 0 )
      {
        ExpWaitForSpinLockSharedAndAcquire(v29, 0xFFu);
        break;
      }
    }
  }
  else
  {
    ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v29, 0xFFu);
  }
  *v13 |= 1u;
  for ( i = 0; !i; i = 1 )
  {
    v33 = 0;
    v34 = *((_QWORD *)v12 + 81);
    v35 = v19 >= qword_140E34B70 && v19 < qword_140E34B70 + 2048;
    v93 = v12[161];
    if ( v93 < 9 && *(_DWORD *)(v34 + 28) == 2 && (*(_DWORD *)(BugCheckParameter2 + 32) & 0x8000000) != 0 )
    {
      v33 = 1;
    }
    v36 = *(_QWORD *)BugCheckParameter2;
    v37 = *(_QWORD *)(BugCheckParameter2 + 24) & 0xFFFFFFFFFFLL;
    if ( v37 == 0x3FFFFFFFFFLL )
    {
      v38 = v34 + 40;
      v39 = (volatile signed __int32 *)(v34 + 64);
    }
    else
    {
      v38 = 48 * v37 - 0x220000000000LL;
      v39 = (volatile signed __int32 *)(48 * v37 - 0x21FFFFFFFFE8LL);
    }
    v40 = (unsigned int)v12[165];
    if ( (_DWORD)v40 == 64 )
    {
      goto LABEL_209;
    }
    if ( *(__int64 *)v39 < 0 )
    {
      v41 = &v13[2 * v12[165] + 34];
      while ( v41 != v12 + 184 )
      {
        v41 -= 2;
        if ( *(_QWORD *)v41 == v38 )
        {
          goto LABEL_48;
        }
      }
      goto LABEL_209;
    }
    if ( _interlockedbittestandset64(v39, 0x3FuLL) )
    {
      goto LABEL_209;
    }
    *(_QWORD *)&v12[2 * v40 + 184] = v38;
    *((_QWORD *)v12 + 82) = _mm_add_epi32(_mm_loadl_epi64((const __m128i *)v12 + 41), si128).m128i_u64[0];
LABEL_48:
    v42 = v36 & 0xFFFFFFFFFFLL;
    if ( v42 == 0x3FFFFFFFFFLL )
    {
      v43 = v34 + 40;
      v44 = (volatile signed __int32 *)(v34 + 64);
    }
    else
    {
      v43 = 48 * v42 - 0x220000000000LL;
      v44 = (volatile signed __int32 *)(48 * v42 - 0x21FFFFFFFFE8LL);
    }
    if ( v42 != v37 )
    {
      v82 = (unsigned int)v12[165];
      if ( (_DWORD)v82 == 64 )
      {
        goto LABEL_209;
      }
      if ( *(__int64 *)v44 < 0 )
      {
        v83 = &v13[2 * v12[165] + 34];
        while ( v83 != v12 + 184 )
        {
          v83 -= 2;
          if ( *(_QWORD *)v83 == v43 )
          {
            goto LABEL_51;
          }
        }
        goto LABEL_209;
      }
      if ( _interlockedbittestandset64(v44, 0x3FuLL) )
      {
        goto LABEL_209;
      }
      *(_QWORD *)&v12[2 * v82 + 184] = v43;
      *((_QWORD *)v12 + 82) = _mm_add_epi32(_mm_loadl_epi64((const __m128i *)v12 + 41), si128).m128i_u64[0];
    }
LABEL_51:
    if ( *(_DWORD *)(v34 + 28) != 2 || v35 || v33 )
    {
      goto LABEL_78;
    }
    v45 = 48 * v19;
    v46 = dword_140E2DA44;
    v47 = BugCheckParameter2a;
    v48 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v45 - 0x21FFFFFFFFD8LL) >> 43) & 0x3FFLL));
    if ( dword_140E2DA40 > (unsigned int)dword_140E2DA44
      || (v49 = (char *)qword_140E2DAA0 + 16 * dword_140E2DA40, BugCheckParameter2a < *(_QWORD *)v49)
      || dword_140E2DA40 != dword_140E2DA44 && BugCheckParameter2a >= *((_QWORD *)v49 + 2) )
    {
      for ( j = 0; ; j = v87 + 1 )
      {
        while ( 1 )
        {
          if ( v46 < j )
          {
            KeBugCheckEx(0x1Au, 0x5180uLL, BugCheckParameter2a, 0LL, 0LL);
          }
          v87 = (j + v46) >> 1;
          v49 = (char *)qword_140E2DAA0 + 16 * v87;
          if ( BugCheckParameter2a >= *(_QWORD *)v49 )
          {
            break;
          }
          if ( !v87 )
          {
            KeBugCheckEx(0x1Au, 0x5180uLL, BugCheckParameter2a, (ULONG_PTR)v49, 0LL);
          }
          v46 = v87 - 1;
        }
        if ( v87 == dword_140E2DA44 || BugCheckParameter2a < *((_QWORD *)v49 + 2) )
        {
          break;
        }
      }
      dword_140E2DA40 = (j + v46) >> 1;
    }
    v50 = *((unsigned int *)v49 + 2);
    v51 = *(_DWORD *)(v45 - 0x21FFFFFFFFE0LL);
    if ( (*(_QWORD *)(v45 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) != 0 )
    {
LABEL_198:
      v52 = 5;
      goto LABEL_60;
    }
    if ( (*(_DWORD *)(v45 - 0x21FFFFFFFFE0LL) & 0x8000000) == 0 )
    {
      goto LABEL_59;
    }
    if ( (unsigned __int64)(v45 - 0x220000000000LL) < 0xFFFFDE0000000000uLL
      || v45 - 0x220000000000LL >= (unsigned __int64)(48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL)
      || MiIsDecayPfn(v45 / 48, (__int64)((unsigned __int128)(v45 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3) )
    {
      goto LABEL_198;
    }
    if ( (v51 & 0x70000) != 0x60000 && (unsigned int)MiGetPfnSlabType(v89) == 9 )
    {
      v52 = 5;
    }
    else
    {
LABEL_59:
      v52 = HIBYTE(v51) & 7;
    }
LABEL_60:
    if ( qword_140E2DAA8 )
    {
      v53 = *((_BYTE *)MiSearchChannelTable(v47) + 12);
    }
    else
    {
      v53 = 0;
    }
    v54 = *(_QWORD *)(v48 + 16) + 56320 * v50;
    if ( v93 < 9 )
    {
      if ( v93 == 8 )
      {
        v88 = *(_BYTE *)(qword_140E3D480 + 2 * ((unsigned __int64)(v45 / 48) >> 9) + 1) & 0x7F;
      }
      else
      {
        v88 = 0;
      }
      v55 = 88LL * v52 + *(_QWORD *)(v54 + 232LL * v93 + 14824) + ((704LL * v88) | 0x28);
      v56 = v55;
    }
    else
    {
      v55 = v54 + 88 * (v52 | (8LL * v53)) + 4200;
      v56 = v55;
    }
    v57 = (*(_QWORD *)BugCheckParameter2 >> 40) | (8LL * (*(_DWORD *)(BugCheckParameter2 + 36) & 0xFFE00000)) | (*(_QWORD *)(BugCheckParameter2 + 40) >> 20) & 0xF800000000LL;
    if ( v57 != 0x3FFFFFFFFFLL )
    {
      v55 = 48 * v57 - 0x220000000000LL;
    }
    v58 = (unsigned int)v12[165];
    if ( (_DWORD)v58 != 64 )
    {
      if ( *(__int64 *)(v55 + 24) >= 0 )
      {
        if ( !_interlockedbittestandset64((volatile signed __int32 *)(v55 + 24), 0x3FuLL) )
        {
          *(_QWORD *)&v12[2 * v58 + 184] = v55;
          *((_QWORD *)v12 + 82) = _mm_add_epi32(_mm_loadl_epi64((const __m128i *)v12 + 41), si128).m128i_u64[0];
LABEL_71:
          v60 = (*(_QWORD *)(BugCheckParameter2 + 24) >> 40) & 0x7FFFFLL | ((unsigned __int64)(*(_DWORD *)(BugCheckParameter2 + 36) & 0x1FFFFF) << 19);
          if ( v60 != 0x3FFFFFFFFFLL )
          {
            v56 = 48 * v60 - 0x220000000000LL;
          }
          v61 = (unsigned int)v12[165];
          if ( (_DWORD)v61 != 64 )
          {
            if ( *(__int64 *)(v56 + 24) >= 0 )
            {
              if ( !_interlockedbittestandset64((volatile signed __int32 *)(v56 + 24), 0x3FuLL) )
              {
                *(_QWORD *)&v12[2 * v61 + 184] = v56;
                *((_QWORD *)v12 + 82) = _mm_add_epi32(_mm_loadl_epi64((const __m128i *)v12 + 41), si128).m128i_u64[0];
                goto LABEL_78;
              }
            }
            else
            {
              v62 = &v13[2 * v12[165] + 34];
              while ( v62 != v12 + 184 )
              {
                v62 -= 2;
                if ( *(_QWORD *)v62 == v56 )
                {
                  goto LABEL_78;
                }
              }
            }
          }
        }
      }
      else
      {
        v59 = &v13[2 * v12[165] + 34];
        while ( v59 != v12 + 184 )
        {
          v59 -= 2;
          if ( *(_QWORD *)v59 == v55 )
          {
            goto LABEL_71;
          }
        }
      }
    }
    v19 = BugCheckParameter2a;
LABEL_209:
    MiUnlockAllBatchPages((__int64)(v12 + 150), BugCheckParameter2);
  }
  ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(*((_QWORD *)v12 + 81) + 32LL));
  v28 = *v13 & 0xFFFFFFFE;
LABEL_202:
  v90 = (LONG *)(*((_QWORD *)v12 + 81) + 32LL);
  *v13 = v28 | 2;
  ExAcquireSpinLockExclusiveAtDpcLevel(v90);
LABEL_78:
  MiUnlinkSingleBatchPage((__int64)(v12 + 150), BugCheckParameter2);
  v63 = *((_QWORD *)v12 + 85);
  if ( v63 )
  {
    v64 = *(_QWORD *)(*((_QWORD *)v12 + 76) + 7544LL);
    if ( v63 == 1 )
    {
      _InterlockedDecrement64((volatile signed __int64 *)(v64 + 16));
    }
    else
    {
      _InterlockedAdd64((volatile signed __int64 *)(v64 + 16), -v63);
    }
    *((_QWORD *)v12 + 85) = 0LL;
  }
  v65 = *((_QWORD *)v12 + 88);
  if ( v65 )
  {
    v66 = *((_QWORD *)v12 + 81);
    if ( v65 == 1 )
    {
      _InterlockedDecrement64((volatile signed __int64 *)(v66 + 16));
    }
    else
    {
      _InterlockedAdd64((volatile signed __int64 *)(v66 + 16), -v65);
    }
    *((_QWORD *)v12 + 88) = 0LL;
  }
  if ( (*v13 & 8) == 0 )
  {
    v81 = (volatile signed __int32 *)(*((_QWORD *)v12 + 81) + 32LL);
    if ( (*v13 & 1) != 0 )
    {
      if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
      {
        _InterlockedAnd(v81, 0xBFFFFFFF);
        _InterlockedDecrement(v81);
        *v13 &= ~1u;
      }
      else
      {
        ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v81, retaddr);
        *v13 &= ~1u;
      }
    }
    else
    {
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)v81);
      *v13 &= ~2u;
    }
  }
  if ( v12[164] )
  {
    v67 = v12[165];
    v68 = (__int64 *)(v12 + 184);
    for ( k = 0; k < v67; ++k )
    {
      v70 = *v68;
      if ( *v68 )
      {
        if ( v70 != BugCheckParameter2 )
        {
          *v68 = 0LL;
          v71 = --v12[164];
          _InterlockedAnd64((volatile signed __int64 *)(v70 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( !v71 )
          {
            break;
          }
        }
      }
      ++v68;
    }
    *((_QWORD *)v12 + 92) = BugCheckParameter2;
    v12[165] = 1;
  }
  v72 = *((_QWORD *)v12 + 83);
  v73 = (volatile signed __int64 *)*((_QWORD *)v12 + 76);
  if ( v72 )
  {
    if ( v72 == 1 )
    {
      _InterlockedDecrement64(v73 + 2088);
    }
    else
    {
      _InterlockedAdd64(v73 + 2088, -v72);
    }
    *((_QWORD *)v12 + 83) = 0LL;
  }
  v74 = *((_QWORD *)v12 + 84);
  if ( v74 )
  {
    if ( v74 == 1 )
    {
      _InterlockedDecrement64(v73 + 952);
    }
    else
    {
      _InterlockedAdd64(v73 + 952, -v74);
    }
    *((_QWORD *)v12 + 84) = 0LL;
  }
  v75 = *((_QWORD *)v12 + 86);
  if ( v75 )
  {
    if ( v75 == 1 )
    {
      _InterlockedDecrement64(v73 + 2932);
    }
    else
    {
      _InterlockedAdd64(v73 + 2932, -v75);
    }
    *((_QWORD *)v12 + 86) = 0LL;
  }
  v76 = *((_QWORD *)v12 + 87);
  if ( v76 )
  {
    if ( !(unsigned int)MiDecreaseAvailablePages((__int64)v73, v76, 0xFFFFFFFFFFFFFFFFuLL, 0) )
    {
      *v13 |= 0x400u;
    }
    *((_QWORD *)v12 + 87) = 0LL;
  }
  v77 = *v13 & 0x400;
  v78 = v77 != 0 ? 2 : 0;
  v79 = KeGetCurrentPrcb()->MmInternal;
  --v79[986];
  if ( (*(_BYTE *)(BugCheckParameter2 + 35) & 0x10) != 0 )
  {
    v78 = 3;
    *(_DWORD *)(BugCheckParameter2 + 32) &= ~0x10000000u;
    if ( !v77 )
    {
      return 1;
    }
  }
  return v78;
}
