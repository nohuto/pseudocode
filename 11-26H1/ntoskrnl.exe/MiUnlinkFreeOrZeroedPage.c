/*
 * XREFs of MiUnlinkFreeOrZeroedPage
 * Callers:
 *     MiChangePageAttributeLargeFreeZeroPage
 *     MiCoalesceFreeSmallPages
 *     MiDemoteLargeFreePage
 *     MiGetPerfectColorHeadPage
 *     MiLargeFreePageToMdl
 *     MiLargePagePromote
 *     MiMoveHibernatePageFreeToZero
 *     MiMovePageToFreeList
 *     MiPageFreeToZero
 *     MiPurgeZeroPage
 *     MiTradePageMarkedFreeZero
 *     MiTransferPartitionPageRun
 *     MiTryUnlinkNodeLargePages
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MI_PAGE_TO_FULL_COLOR
 *     MiArePageContentsZero
 *     MiDecreaseAvailablePages
 *     MiGetPfnPageSizeIndex
 *     MiImmediateZeroingNeeded
 *     MiIncreaseAvailablePages
 *     MiMakeDemandZeroPte
 *     MiPageListCollision
 *     MiPeriodicZeroingNeeded
 *     MiResumeBackgroundZeroing
 *     MiSetPfnBlink
 *     MiUpdateLargePageCandidates
 *     MiUpdateLargePageCandidateValue
 *     MiUpdatePageFileHighInPte
 *     MiWakeLargePageRebuild
 */

__int64 __fastcall MiUnlinkFreeOrZeroedPage(ULONG_PTR BugCheckParameter2, __int64 a2, int a3)
{
  ULONG_PTR v3; // r12
  ULONG_PTR v6; // rbp
  unsigned int PfnPageSizeIndex; // eax
  __int64 v8; // rdx
  __int64 v9; // rsi
  __int64 v10; // r15
  int v11; // ebx
  __int64 v12; // r13
  unsigned int v13; // eax
  __int64 v14; // rcx
  unsigned int v15; // esi
  unsigned int v16; // r9d
  __int64 v17; // r9
  unsigned __int64 v18; // r15
  unsigned int v19; // ecx
  __int64 v20; // r10
  __int64 v21; // r8
  unsigned __int64 v22; // r9
  __int64 v23; // rcx
  ULONG_PTR v24; // r10
  volatile signed __int32 *v25; // r11
  unsigned int v26; // eax
  _QWORD *v27; // rdi
  __int64 v28; // rax
  __int64 v29; // r8
  signed __int64 v30; // rdx
  signed __int64 v31; // rax
  signed __int64 v32; // rcx
  __int64 v33; // r12
  unsigned int v34; // edi
  __int64 v35; // r8
  __int64 v36; // r11
  _BOOL8 v37; // rdx
  __int64 v38; // rsi
  __int64 v39; // rax
  __int64 v40; // rax
  unsigned __int64 DemandZeroPte; // rax
  int v42; // esi
  unsigned __int64 v43; // rdi
  unsigned __int64 v44; // rbx
  int v45; // eax
  ULONG_PTR v47; // r10
  volatile signed __int32 *v48; // r11
  unsigned __int64 v49; // r11
  __int64 v50; // r10
  unsigned int v51; // edx
  unsigned __int64 *v52; // rdx
  __int64 v53; // r11
  unsigned __int64 v54; // r10
  __int64 i; // r9
  __int64 v56; // r8
  __int64 v57; // rcx
  unsigned __int64 v58; // rcx
  unsigned __int64 v59; // rcx
  __int64 v60; // rax
  unsigned __int64 v61; // rax
  unsigned __int64 v62; // rax
  unsigned int v63; // edx
  __int64 v64; // rax
  volatile signed __int64 *v65; // r10
  signed __int64 v66; // rax
  volatile signed __int64 v67; // rtt
  signed __int64 v68; // rcx
  signed __int32 v69[8]; // [rsp+0h] [rbp-C8h] BYREF
  __int64 v70; // [rsp+30h] [rbp-98h]
  __int64 v71; // [rsp+38h] [rbp-90h]
  __int64 v72; // [rsp+40h] [rbp-88h]
  __int64 v73; // [rsp+48h] [rbp-80h]
  __int64 v74; // [rsp+50h] [rbp-78h]
  __int64 v75; // [rsp+58h] [rbp-70h]
  __int64 v76; // [rsp+60h] [rbp-68h]
  __int64 v77; // [rsp+68h] [rbp-60h]
  __int64 v78; // [rsp+70h] [rbp-58h]
  __int64 v79; // [rsp+78h] [rbp-50h]
  unsigned __int8 v80; // [rsp+D0h] [rbp+8h]
  unsigned int v82; // [rsp+E0h] [rbp+18h]
  __int64 v83; // [rsp+E8h] [rbp+20h]
  __int64 v84; // [rsp+E8h] [rbp+20h]

  v3 = 6 * BugCheckParameter2;
  v6 = 48 * BugCheckParameter2 - 0x220000000000LL;
  PfnPageSizeIndex = MiGetPfnPageSizeIndex(v6);
  v8 = (*(_QWORD *)(v6 + 40) >> 43) & 0x3FFLL;
  v82 = PfnPageSizeIndex;
  v83 = PfnPageSizeIndex;
  v9 = MiPageSizes[PfnPageSizeIndex];
  v70 = v9;
  v10 = *((_QWORD *)qword_140E2EF88 + v8);
  v71 = v10;
  if ( (a3 & 0x200000) == 0
    && !(unsigned int)MiDecreaseAvailablePages(v10, v9, 0xFFFFFFFFFFFFFFFFuLL, a3)
    && (a3 & 0x100) != 0 )
  {
    MiIncreaseAvailablePages(v10, v9);
    return 0LL;
  }
  v11 = 0;
  v12 = *(_BYTE *)(v6 + 34) & 7;
  v13 = MI_PAGE_TO_FULL_COLOR(BugCheckParameter2);
  v14 = *(_QWORD *)(v10 + 16);
  v15 = v13;
  v16 = *(_DWORD *)(v6 + 32);
  v84 = v83 << 10;
  v79 = (v13 >> 9) & 0x3F;
  v17 = (v16 >> 22) & 3;
  v75 = v14;
  v74 = 56320 * v79;
  v18 = 56320 * v79 + v14;
  if ( (a3 & 4) != 0 )
  {
    v65 = (volatile signed __int64 *)(v18 + 8 * ((v82 < 2) + 1763LL));
    v67 = *v65;
    v66 = _InterlockedCompareExchange64(v65, (*v65 + 1) ^ (*v65 ^ (*v65 + 1)) & 0xFFFFFFFFFFFF0000uLL, *v65);
    if ( v67 != v66 )
    {
      do
      {
        v68 = v66;
        v66 = _InterlockedCompareExchange64(v65, (v66 + 1) ^ (v66 ^ (v66 + 1)) & 0xFFFFFFFFFFFF0000uLL, v66);
      }
      while ( v66 != v68 );
    }
    _InterlockedOr(v69, 0);
  }
  v19 = HIWORD(v15) & 3;
  if ( (unsigned __int8)byte_140E2DAD8 > 1u )
  {
    v20 = (v15 >> 8) & 1;
  }
  else
  {
    v20 = 0LL;
  }
  v76 = v19;
  v78 = v12 + 2LL * ((v15 >> 15) & 1);
  v77 = v17;
  v73 = 2 * v78;
  v21 = *(_QWORD *)(v18 + 8 * (v17 + v20 + 2 * v78 + 2 * (v20 + 2 * v78) + ((unsigned __int64)v19 << 7)) + 800)
      + 88LL * ((unsigned __int8)v15 % (unsigned int)dword_140E2DB40[v19]);
  v72 = v21;
  if ( !a2 )
  {
    v11 = 2;
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v21 + 32));
    v21 = v72;
  }
  v22 = v70;
  v23 = *(_QWORD *)(v71 + 8 * v12 + 7520);
  if ( v70 == 1 )
  {
    _InterlockedDecrement64((volatile signed __int64 *)(v23 + 16));
  }
  else
  {
    _InterlockedAdd64((volatile signed __int64 *)(v23 + 16), -v70);
  }
  if ( (a3 & 0x400000) == 0 )
  {
    if ( dword_140E2F068 == 1 )
    {
      v47 = BugCheckParameter2 & 0x1F;
      v48 = (volatile signed __int32 *)(qword_140E2F0D0 + 4 * (BugCheckParameter2 >> 5));
      if ( v47 + v22 > 0x20 )
      {
        v59 = v22;
        if ( (BugCheckParameter2 & 0x1F) != 0 )
        {
          _InterlockedOr(v48, ((1 << (32 - (BugCheckParameter2 & 0x1F))) - 1) << v47);
          v59 = v22 - (32 - (unsigned int)(BugCheckParameter2 & 0x1F));
          ++v48;
        }
        for ( ; v59 >= 0x20; ++v48 )
        {
          *v48 = -1;
          v59 -= 32LL;
        }
        if ( v59 )
        {
          _InterlockedOr(v48, (1 << v59) - 1);
        }
      }
      else if ( v22 == 32 )
      {
        *v48 = -1;
      }
      else
      {
        _InterlockedOr(v48, ((1 << v22) - 1) << v47);
      }
    }
    else
    {
      if ( dword_140E2F068 != 3 )
      {
        goto LABEL_16;
      }
      v24 = BugCheckParameter2 & 0x1F;
      v25 = (volatile signed __int32 *)(qword_140E2F0D0 + 4 * (BugCheckParameter2 >> 5));
      if ( v24 + v22 > 0x20 )
      {
        v58 = v22;
        if ( (BugCheckParameter2 & 0x1F) != 0 )
        {
          _InterlockedAnd(v25, ~(((1 << (32 - (BugCheckParameter2 & 0x1F))) - 1) << v24));
          v58 = v22 - (32 - (unsigned int)(BugCheckParameter2 & 0x1F));
          ++v25;
        }
        for ( ; v58 >= 0x20; ++v25 )
        {
          *v25 = 0;
          v58 -= 32LL;
        }
        if ( v58 )
        {
          v26 = -1 << v58;
          goto LABEL_15;
        }
      }
      else
      {
        if ( v22 != 32 )
        {
          v26 = ~(((1 << v22) - 1) << v24);
LABEL_15:
          _InterlockedAnd(v25, v26);
          goto LABEL_16;
        }
        *v25 = 0;
      }
    }
  }
LABEL_16:
  _InterlockedDecrement64((volatile signed __int64 *)(v21 + 16));
  v27 = (_QWORD *)(8 * v3 - 0x220000000000LL);
  if ( *(_QWORD *)v21 == BugCheckParameter2 )
  {
    v28 = *v27 & 0xFFFFFFFFFFLL;
    *(_QWORD *)v21 = v28;
    if ( v28 == 0x3FFFFFFFFFLL )
    {
      *(_QWORD *)(v21 + 8) = 0x3FFFFFFFFFLL;
      *v27 = 0LL;
      v49 = *(unsigned int *)(v21 + 24);
      v50 = WORD1(v49) & 3;
      v51 = (unsigned __int8)v49 % (unsigned int)dword_140E2DB40[v50];
      _InterlockedAnd64(
        (volatile signed __int64 *)(*(_QWORD *)(v18
                                              + 16
                                              * ((((unsigned int)v49 >> 20) & 1)
                                               + 2
                                               * (32 * v50
                                                + (((unsigned __int64)(unsigned int)v49 >> 18) & 3)
                                                + ((v49 >> 15) & 1)
                                                + 2 * (((v49 >> 15) & 1) + 2)))
                                              + 8)
                                  + 8 * ((unsigned __int64)v51 >> 6)),
        ~(1LL << v51));
      goto LABEL_21;
    }
    v29 = 48 * v28 - 0x220000000000LL;
    v30 = *(_QWORD *)(v29 + 24);
    v31 = _InterlockedCompareExchange64(
            (volatile signed __int64 *)(v29 + 24),
            v30 & 0xFFFFFF0000000000uLL | 0x3FFFFFFFFFLL,
            v30);
    if ( v30 != v31 )
    {
      do
      {
        v32 = v31;
        v31 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(v29 + 24),
                v31 & 0xFFFFFF0000000000uLL | 0x3FFFFFFFFFLL,
                v31);
      }
      while ( v32 != v31 );
    }
  }
  else
  {
    v52 = (unsigned __int64 *)(48 * (v27[3] & 0xFFFFFFFFFFLL) - 0x220000000000LL);
    v53 = *v27 & 0xFFFFFFFFFFLL;
    *v52 = *v27 ^ (*v27 ^ *v52) & 0xFFFFFF0000000000uLL;
    if ( v53 == 0x3FFFFFFFFFLL )
    {
      *(_QWORD *)(v21 + 8) = v27[3] & 0xFFFFFFFFFFLL;
    }
    else
    {
      MiSetPfnBlink(48 * v53 - 0x220000000000LL, v27[3] & 0xFFFFFFFFFFLL, 0);
    }
  }
  *v27 = 0LL;
LABEL_21:
  *(_DWORD *)(v6 + 32) = *(_DWORD *)(v6 + 32) & 0xFFF8FFFF | 0x50000;
  if ( !(_DWORD)v12 )
  {
    v61 = *(_QWORD *)(v6 + 16);
    if ( qword_140E2DB00 )
    {
      if ( (v61 & 0x10) != 0 )
      {
        v61 &= ~0x10uLL;
      }
      else
      {
        v61 &= qword_140E2DB08;
      }
    }
    v62 = HIDWORD(v61);
    if ( v82 == 3 && (_DWORD)v62 != -3 )
    {
      v63 = (unsigned __int8)v15 % (unsigned int)dword_140E2DB40[v76];
      v64 = *(_QWORD *)(v18 + 8LL * ((v15 >> 18) & 3) + 4096);
      --*(_QWORD *)(v64 + 8LL * v63);
    }
  }
  v33 = v71;
  v34 = v11 | 4;
  if ( !*(_BYTE *)(v71 + 16485) )
  {
    v34 = v11;
  }
  if ( v11 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v72 + 32));
  }
  v35 = v74;
  v36 = v75;
  v37 = 0LL;
  _InterlockedDecrement64((volatile signed __int64 *)((v74 | 8) + v75 + (v84 | (8 * v12))));
  if ( BugCheckParameter2 < 0x100000 )
  {
    v37 = v82 != 3;
  }
  _InterlockedDecrement64((volatile signed __int64 *)((v84 | 0x18) + v36 + ((8 * (v77 + 2 * v37 + v37)) | v35)));
  if ( (unsigned __int8)byte_140E2DAD8 > 1u )
  {
    v60 = BYTE1(v15) & 1;
    v38 = v70;
    v80 = v60;
    _InterlockedAdd64((volatile signed __int64 *)((v35 | (8 * (v12 + 2 * v60))) + v36 + 14064), -v70);
  }
  else
  {
    v38 = v70;
    v80 = 0;
  }
  if ( v82 == 3 )
  {
    MiUpdateLargePageCandidateValue(v33, BugCheckParameter2, 3, 0, 0LL);
  }
  else
  {
    _InterlockedDecrement64((volatile signed __int64 *)((v84 | 0x2C0) + v36 + ((8 * v78) | v35)));
    MiUpdateLargePageCandidates(BugCheckParameter2, v82, -1LL);
    _InterlockedDecrement64((volatile signed __int64 *)((v84 | 0x2E0) + v75 + ((8 * (v73 | v80)) | v74)));
  }
  if ( (*(_BYTE *)(v6 + 34) & 8) != 0 )
  {
    MiPageListCollision(v6);
  }
  *(_QWORD *)(v6 + 24) &= 0xFFFFFF0000000000uLL;
  v39 = *(_QWORD *)(v6 + 16);
  if ( qword_140E2DB00 && (v39 & 0x10) == 0 )
  {
    HIDWORD(v39) &= HIDWORD(qword_140E2DB08);
  }
  if ( HIDWORD(v39) == -3 )
  {
    *(_QWORD *)(v6 + 16) = *(_QWORD *)&RtlpInterceptorRoutines;
    *(_QWORD *)(v6 + 16) = MiUpdatePageFileHighInPte(*(_QWORD *)(v6 + 16), 0xFFFFFFFD);
  }
  else
  {
    *(_QWORD *)(v6 + 16) = 0LL;
  }
  if ( (_DWORD)v12 == 1 || v34 >= 4 )
  {
    v40 = *(_QWORD *)(v6 + 16);
    if ( v40 )
    {
      DemandZeroPte = v40 & 0xFFFFFFFFFFFFFC1FuLL | 0x80;
    }
    else
    {
      DemandZeroPte = MiMakeDemandZeroPte(4);
    }
    *(_QWORD *)(v6 + 16) = DemandZeroPte;
  }
  else if ( (MiFlags & 0x80u) != 0LL && (++dword_140E2F1C8 & MmPageValidationFrequency) == 0 )
  {
    MiArePageContentsZero(BugCheckParameter2, v38);
  }
  if ( v38 == 16 && (*(_DWORD *)(v33 + 4) & 0x10) == 0 )
  {
    v54 = 0LL;
    for ( i = 0LL; i != 3; ++i )
    {
      v56 = MiPageSizes[i];
      v57 = i << 10;
      v54 += v56 * (*(_QWORD *)(v57 + v18 + 8) + *(_QWORD *)(v57 + v18 + 16));
    }
    v33 = v71;
    if ( v54 <= 0x200 && (MiFlags & 0x30) != 0 )
    {
      MiWakeLargePageRebuild(v71, v79, 0);
    }
  }
  if ( !(_DWORD)v12 )
  {
    if ( v18 )
    {
      v42 = 1;
      v43 = v18 + 56320;
      v44 = v18;
    }
    else
    {
      v42 = 0;
      v44 = *(_QWORD *)(v33 + 16);
      v43 = v44 + 56320LL * (unsigned __int16)KeNumberNodes;
    }
    for ( ; v44 < v43; v44 += 56320LL )
    {
      if ( !*(_BYTE *)(v44 + 14216) )
      {
        if ( v18 )
        {
          v45 = MiImmediateZeroingNeeded(v44);
        }
        else
        {
          v45 = MiPeriodicZeroingNeeded(v44);
        }
        MiResumeBackgroundZeroing(v44, v45, v42);
      }
    }
  }
  return 1LL;
}
