/*
 * XREFs of MiPageFreeToZero
 * Callers:
 *     MiMoveZeroedPage
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     MI_PAGE_TO_FULL_COLOR
 *     MiColorHasSlists
 *     MiFreeZeroPageSlistSufficient
 *     MiFreeZeroPageToColorHead
 *     MiGetPfnPageSizeIndex
 *     MiHugePfnPartition
 *     MiInsertPageInFreeOrZeroedList
 *     MiLocatePageCollisionByPfn
 *     MiMakeDemandZeroPte
 *     MiPageToNode
 *     MiStopHugePageAccessor
 *     MiUnlinkFreeOrZeroedPage
 */

_BOOL8 __fastcall MiPageFreeToZero(ULONG_PTR BugCheckParameter2, char a2, int a3)
{
  signed __int64 v3; // r14
  unsigned int v6; // ecx
  int v7; // ebp
  int v8; // r12d
  int v9; // edx
  char *v10; // r9
  unsigned __int64 v11; // r13
  __int16 v12; // r15
  int v13; // eax
  ULONG_PTR v14; // rbx
  ULONG_PTR BugCheckParameter4; // r10
  __int64 DemandZeroPte; // rax
  __int64 *v17; // r11
  ULONG_PTR v18; // r10
  unsigned int v19; // ebx
  int PfnPageSizeIndex; // eax
  __int64 v21; // r13
  __int64 v22; // rbp
  volatile signed __int64 *v23; // rbx
  signed __int64 v24; // rax
  volatile signed __int64 v25; // rtt
  signed __int64 v26; // rcx
  signed __int64 v27; // rax
  unsigned __int64 v28; // rcx
  signed __int64 v29; // rtt
  int i; // r8d
  int v32; // r10d
  unsigned __int64 v33; // rbx
  __int64 v34; // rbp
  ULONG_PTR v35; // rdx
  volatile signed __int32 *v36; // r8
  ULONG_PTR v37; // r8
  volatile signed __int32 *v38; // r9
  __int64 v39; // rax
  unsigned __int64 v40; // rax
  __int64 v41; // rbx
  int v42; // esi
  int v43; // esi
  unsigned int v44; // eax
  unsigned __int64 v45; // rbx
  __int64 v46; // [rsp+30h] [rbp-58h]
  __int64 v47; // [rsp+38h] [rbp-50h]
  __int64 v48; // [rsp+40h] [rbp-48h]
  __int64 retaddr; // [rsp+88h] [rbp+0h]
  unsigned int v50; // [rsp+90h] [rbp+8h]
  unsigned int v52; // [rsp+A8h] [rbp+20h]

  v3 = 48 * BugCheckParameter2;
  if ( (*(_QWORD *)(48 * BugCheckParameter2 - 0x21FFFFFFFFD8LL) & 0x10000000000LL) != 0 )
  {
    v6 = *(_DWORD *)(v3 - 0x21FFFFFFFFDCLL);
    v7 = 3;
    v8 = 3;
    if ( (v6 & 0x18000000) != 0 )
    {
      v8 = 3 - ((v6 >> 27) & 3);
    }
  }
  else
  {
    v7 = 3;
    v8 = 3;
  }
  v9 = dword_140E2DA44;
  if ( dword_140E2DA40 > (unsigned int)dword_140E2DA44
    || (v10 = (char *)qword_140E2DAA0 + 16 * dword_140E2DA40, BugCheckParameter2 < *(_QWORD *)v10)
    || dword_140E2DA40 != dword_140E2DA44 && BugCheckParameter2 >= *((_QWORD *)v10 + 2) )
  {
    for ( i = 0; ; i = v32 + 1 )
    {
      while ( 1 )
      {
        if ( v9 < i )
        {
          KeBugCheckEx(0x1Au, 0x5180uLL, BugCheckParameter2, 0LL, 0LL);
        }
        v32 = (i + v9) >> 1;
        v10 = (char *)qword_140E2DAA0 + 16 * v32;
        if ( BugCheckParameter2 >= *(_QWORD *)v10 )
        {
          break;
        }
        if ( !v32 )
        {
          KeBugCheckEx(0x1Au, 0x5180uLL, BugCheckParameter2, (ULONG_PTR)v10, 0LL);
        }
        v9 = v32 - 1;
      }
      if ( v32 == dword_140E2DA44 || BugCheckParameter2 < *((_QWORD *)v10 + 2) )
      {
        break;
      }
    }
    dword_140E2DA40 = (i + v9) >> 1;
  }
  v11 = v3 - 0x220000000000LL;
  v50 = *((_DWORD *)v10 + 2);
  v12 = 1;
  v48 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v3 - 0x21FFFFFFFFD8LL) >> 43) & 0x3FFLL));
  v47 = *(_QWORD *)(v48 + 16);
  v13 = 1;
  if ( v8 == 3 )
  {
    v13 = 3;
  }
  v52 = v13;
  if ( v11 < 0xFFFFDE0000000000uLL || v11 >= 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL )
  {
    v41 = ((__int64)(v11 - qword_140E2EFC0) >> 3) & 0x3FFFFF;
    MiStopHugePageAccessor((__int64 *)(v3 - 0x220000000000LL), 0);
    v21 = MiHugePfnPartition((_QWORD *)(v3 - 0x220000000000LL));
    v19 = MiPageToNode(v41 << 18);
    PfnPageSizeIndex = 0;
  }
  else
  {
    *(_DWORD *)(v3 - 0x21FFFFFFFFE0LL) &= ~0x80000u;
    v14 = *(_QWORD *)(v3 - 0x21FFFFFFFFF0LL);
    if ( !MiLocatePageCollisionByPfn(v14, v3 / 48) )
    {
      KeBugCheckEx(0x1Au, 0x1502uLL, v3 - 0x220000000000LL, v14, BugCheckParameter4);
    }
    _mm_lfence();
    DemandZeroPte = MiMakeDemandZeroPte(4);
    *v17 = DemandZeroPte;
    v46 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v3 - 0x21FFFFFFFFD8LL) >> 43) & 0x3FFLL));
    v19 = MiPageToNode(v18);
    PfnPageSizeIndex = MiGetPfnPageSizeIndex(v3 - 0x220000000000LL);
    v21 = v46;
  }
  _InterlockedAdd64(
    (volatile signed __int64 *)(*(_QWORD *)(56320LL * v19 + *(_QWORD *)(v21 + 16) + 14192) + 80LL),
    -MiPageSizes[PfnPageSizeIndex]);
  if ( (a2 & 2) != 0 )
  {
    if ( (*(_QWORD *)(v3 - 0x21FFFFFFFFD8LL) & 0x10000000000LL) != 0 )
    {
      v7 = 3 - ((*(_DWORD *)(v3 - 0x21FFFFFFFFDCLL) >> 27) & 3);
      if ( (*(_DWORD *)(v3 - 0x21FFFFFFFFDCLL) & 0x18000000) == 0 )
      {
        v7 = 3;
      }
    }
    v33 = MiPageSizes[v7];
    v34 = MiFreeZeroPageToColorHead(BugCheckParameter2);
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v34 + 32));
    if ( dword_140E2F068 == 1 )
    {
      v37 = BugCheckParameter2 & 0x1F;
      v38 = (volatile signed __int32 *)(qword_140E2F0D0 + 4 * (BugCheckParameter2 >> 5));
      if ( v37 + v33 > 0x20 )
      {
        if ( (BugCheckParameter2 & 0x1F) != 0 )
        {
          v43 = BugCheckParameter2 & 0x1F;
          _InterlockedOr(v38, ((1 << (32 - v43)) - 1) << v37);
          v33 -= (unsigned int)(32 - v43);
          ++v38;
        }
        for ( ; v33 >= 0x20; ++v38 )
        {
          *v38 = -1;
          v33 -= 32LL;
        }
        if ( v33 )
        {
          _InterlockedOr(v38, (1 << v33) - 1);
        }
      }
      else if ( v33 == 32 )
      {
        *v38 = -1;
      }
      else
      {
        _InterlockedOr(v38, ((1 << v33) - 1) << v37);
      }
    }
    else if ( dword_140E2F068 == 3 )
    {
      v35 = BugCheckParameter2 & 0x1F;
      v36 = (volatile signed __int32 *)(qword_140E2F0D0 + 4 * (BugCheckParameter2 >> 5));
      if ( v35 + v33 > 0x20 )
      {
        if ( (BugCheckParameter2 & 0x1F) != 0 )
        {
          v42 = BugCheckParameter2 & 0x1F;
          _InterlockedAnd(v36, ~(((1 << (32 - v42)) - 1) << v35));
          v33 -= (unsigned int)(32 - v42);
          ++v36;
        }
        for ( ; v33 >= 0x20; ++v36 )
        {
          *v36 = 0;
          v33 -= 32LL;
        }
        if ( v33 )
        {
          _InterlockedAnd(v36, -1 << v33);
        }
      }
      else if ( v33 == 32 )
      {
        *v36 = 0;
      }
      else
      {
        _InterlockedAnd(v36, ~(((1 << v33) - 1) << v35));
      }
    }
    if ( v34 )
    {
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 && !PopHibernateInProgress )
      {
        ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented((_DWORD *)(v34 + 32), retaddr);
        return 0LL;
      }
      *(_DWORD *)(v34 + 32) = 0;
    }
    return 0LL;
  }
  v22 = v47 + 56320LL * v50;
  if ( a3 )
  {
    if ( v8 != 3
      || ((v44 = MI_PAGE_TO_FULL_COLOR(BugCheckParameter2), v45 = v44, !MiColorHasSlists(v44))
       || MiFreeZeroPageSlistSufficient(v22, v45, 0))
      && *(_QWORD *)(*(_QWORD *)(v22 + 8 * ((v45 >> 18) & 3) + 4096)
                   + 8LL * ((unsigned __int8)v45 % (unsigned int)dword_140E2DB40[WORD1(v45) & 3])) >= (unsigned __int64)(unsigned int)(4 * *(_DWORD *)(v48 + 17368)) )
    {
      a2 |= 0x80u;
      v12 = 1025;
    }
  }
  v23 = (volatile signed __int64 *)(v22 + 8LL * (v52 < 2) + 14104);
  v25 = *v23;
  v24 = _InterlockedCompareExchange64(v23, (*v23 + 1) ^ (*v23 ^ (*v23 + 1)) & 0xFFFFFFFFFFFF0000uLL, *v23);
  if ( v25 != v24 )
  {
    do
    {
      v26 = v24;
      v24 = _InterlockedCompareExchange64(v23, (v24 + 1) ^ (v24 ^ (v24 + 1)) & 0xFFFFFFFFFFFF0000uLL, v24);
    }
    while ( v24 != v26 );
  }
  MiUnlinkFreeOrZeroedPage(BugCheckParameter2, 0LL, 0x200000);
  MiInsertPageInFreeOrZeroedList(BugCheckParameter2, v12 | 0x4000);
  if ( v8 != 3 && a2 < 0 )
  {
    v39 = *(_QWORD *)(v3 - 0x21FFFFFFFFF0LL);
    if ( v39 && qword_140E2DB00 )
    {
      if ( (v39 & 0x10) != 0 )
      {
        LODWORD(v39) = v39 & 0xFFFFFFEF;
      }
      else
      {
        LODWORD(v39) = qword_140E2DB08 & v39;
      }
    }
    v39 = (unsigned int)v39;
    if ( qword_140E2DB00 )
    {
      if ( (qword_140E2DB00 & ((unsigned int)v39 | 0xFFFFFFFD00000000uLL)) != 0 )
      {
        v40 = v39 | 0xFFFFFFFD00000010uLL;
      }
      else
      {
        v40 = qword_140E2DB00 | (unsigned int)v39 | 0xFFFFFFFD00000000uLL;
      }
    }
    else
    {
      v40 = (unsigned int)v39 | 0xFFFFFFFD00000000uLL;
    }
    *(_QWORD *)(v3 - 0x21FFFFFFFFF0LL) = v40;
  }
  v27 = *v23;
  do
  {
    v28 = v27 ^ (v27 - 1);
    if ( (_WORD)v27 == 1 )
    {
      v28 = v27 ^ v28 & 0xFFFFFFFFFFFF0000uLL ^ (((v27 - 1) ^ v28 & 0xFFFFFFFFFFFF0000uLL) + 0x10000);
    }
    v29 = v27;
    v27 = _InterlockedCompareExchange64(v23, (v27 - 1) ^ v28 & 0xFFFFFFFFFFFF0000uLL, v27);
  }
  while ( v29 != v27 );
  return (v12 & 0x400) != 0;
}
