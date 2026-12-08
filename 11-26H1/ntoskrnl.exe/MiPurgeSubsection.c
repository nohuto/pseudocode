/*
 * XREFs of MiPurgeSubsection
 * Callers:
 *     MiCreateFileOnlyPfns
 *     MiDeleteCachedSubsection
 *     MiDeleteSubsectionPages
 *     MiPurgeImageSection
 *     MmPurgeSection
 * Callees:
 *     bsearch
 *     ExAcquireSpinLockExclusive
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     KeShouldYieldProcessor
 *     KeSignalGate
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     memset_0
 *     MiChargeCommit
 *     MiCheckProtoPtePageState
 *     MiDeleteSubsectionLargePages
 *     MiDeleteTransitionPte
 *     MiInitializePurgeCriteria
 *     MiIsPartitionCachingMemory
 *     MiLockPartitionCachedPage
 *     MiMakeDemandZeroPte
 *     MiMakeGlobalSubsectionPte
 *     MiPurgeCandidate
 *     MiPurgeFileOnlyPfn
 *     MiPurgeValidPage
 *     MiReleasePageFileInfo
 *     MiReleasePageFileSpace
 *     MiRemoveLockedPageCharge
 *     MiSwizzleInvalidPte
 *     MiUnlinkProtoPages
 *     MiUnlinkSubsectionWaitBlock
 *     MiUnlockProtoPoolPage
 */

__int64 __fastcall MiPurgeSubsection(
        ULONG_PTR BugCheckParameter2,
        ULONG_PTR BugCheckParameter3,
        ULONG_PTR a3,
        int a4,
        __int64 a5)
{
  ULONG_PTR v5; // r13
  ULONG_PTR v7; // r15
  __int64 *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r14
  int v13; // esi
  unsigned int v14; // edi
  __int64 v15; // r14
  ULONG_PTR v16; // rbx
  unsigned int v17; // esi
  int i; // edx
  unsigned int *v19; // rdx
  ULONG_PTR *v20; // rax
  ULONG_PTR v21; // rbx
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rax
  __int64 v24; // rsi
  __int64 v25; // r15
  unsigned int v26; // edi
  volatile signed __int32 *v27; // r14
  unsigned __int64 v28; // rdx
  __int64 v29; // rcx
  ULONG_PTR v30; // r8
  int v31; // r9d
  unsigned __int64 v32; // rax
  char v33; // r9
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rax
  unsigned __int64 v37; // rdx
  _KGATE *v39; // rbx
  __int64 DemandZeroPte; // rax
  unsigned __int64 v41; // rdx
  __int64 v42; // r14
  __int64 v43; // rbx
  LONG *v44; // rdi
  KIRQL v45; // al
  KIRQL v46; // si
  int v47; // edx
  unsigned int v48; // edx
  int Flink; // ecx
  int v50; // [rsp+30h] [rbp-D0h]
  __int64 v51; // [rsp+38h] [rbp-C8h]
  unsigned __int64 v52; // [rsp+40h] [rbp-C0h] BYREF
  int v53; // [rsp+50h] [rbp-B0h] BYREF
  int v54; // [rsp+58h] [rbp-A8h]
  unsigned __int8 v55[12]; // [rsp+5Ch] [rbp-A4h] BYREF
  _QWORD *v56; // [rsp+68h] [rbp-98h]
  ULONG_PTR BugCheckParameter2a; // [rsp+78h] [rbp-88h]
  __int64 v58; // [rsp+80h] [rbp-80h]
  __int64 v59; // [rsp+88h] [rbp-78h]
  __int64 v60; // [rsp+90h] [rbp-70h]
  char v61[8]; // [rsp+98h] [rbp-68h] BYREF
  int v62; // [rsp+A0h] [rbp-60h]
  int v63; // [rsp+A8h] [rbp-58h]
  __int128 v64; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v65; // [rsp+E0h] [rbp-20h]
  __int128 v66; // [rsp+F0h] [rbp-10h]
  int *v67; // [rsp+100h] [rbp+0h]
  int v69; // [rsp+168h] [rbp+68h]
  char v71; // [rsp+178h] [rbp+78h]
  int v72; // [rsp+178h] [rbp+78h]

  v71 = a4;
  v5 = a3;
  v7 = BugCheckParameter2;
  memset_0(&v53, 0, 0x78uLL);
  v9 = (__int64 *)a5;
  LODWORD(v67) = 0;
  *(_OWORD *)a5 = 0LL;
  *(_OWORD *)(a5 + 16) = 0LL;
  *(_QWORD *)(a5 + 32) = 0LL;
  v64 = 0LL;
  v65 = 0LL;
  v66 = 0LL;
  MiInitializePurgeCriteria(&v53, v10, v11, (struct _KTHREAD *)v7, a5, a4);
  v12 = v58;
  v13 = a4 & 4;
  v14 = 0;
  v51 = v58;
  v72 = v71 & 2;
  v50 = v13;
LABEL_2:
  v69 = 0;
  while ( BugCheckParameter3 < v5 )
  {
    if ( (BugCheckParameter3 & 0xFFF) != 0 )
    {
      if ( v55[0] != 17 )
      {
        goto LABEL_6;
      }
    }
    else if ( v55[0] != 17 )
    {
      MiUnlockProtoPoolPage((__int64)v56, v55[0]);
    }
    v56 = (_QWORD *)MiCheckProtoPtePageState(v12, BugCheckParameter3, v55[4], v55);
    if ( !v56 )
    {
      BugCheckParameter3 = (BugCheckParameter3 & 0xFFFFFFFFFFFFF000uLL) + 4096;
      continue;
    }
LABEL_6:
    if ( v60 )
    {
      v15 = v58;
      v16 = 0LL;
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
      {
        v17 = 0;
        if ( _interlockedbittestandset((volatile signed __int32 *)(v58 + 72), 0x1Fu) )
        {
          v17 = ExpWaitForSpinLockExclusiveAndAcquire((int *)(v15 + 72), 0xFFu);
        }
        for ( i = *(_DWORD *)(v15 + 72); (i & 0xBFFFFFFF) != 0x80000000; i = *(_DWORD *)(v15 + 72) )
        {
          if ( (i & 0x40000000) == 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(v15 + 72), 0x40000000u);
          }
          if ( (++v17 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v17);
          }
          else
          {
            _mm_pause();
          }
        }
        v13 = v50;
      }
      else
      {
        ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented((int *)(v58 + 72), 0xFFu);
      }
      v19 = *(unsigned int **)((*(_QWORD *)(v15 + 96) & 0xFFFFFFFFFFFFFFF8uLL) + 48);
      v20 = (ULONG_PTR *)bsearch(
                           (const void *)BugCheckParameter3,
                           v19 + 2,
                           *v19,
                           8uLL,
                           (int (__cdecl *)(const void *, const void *))MiFixupExtentCompare);
      if ( v20 && (*v20 & 1) == 0 )
      {
        v16 = *v20;
        *v20 = BugCheckParameter3 | 1;
      }
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v15 + 72));
      if ( v16 )
      {
        LODWORD(v52) = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v16 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&v52);
          }
          while ( *(__int64 *)(v16 + 24) < 0 );
        }
        MiRemoveLockedPageCharge(v16);
        MiPurgeFileOnlyPfn(v16, 1);
        _InterlockedAnd64((volatile signed __int64 *)(v16 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      v12 = v51;
      v14 = v69;
      v9 = (__int64 *)a5;
    }
    if ( !v13 && (v54 & 8) == 0 && !v60 )
    {
      v54 |= 4u;
      *(_QWORD *)&v66 = MiPurgeCandidate;
      LODWORD(v64) = 1;
      *((_QWORD *)&v66 + 1) = MiPurgeFinish;
      v67 = &v53;
      *((_QWORD *)&v64 + 1) = v7;
      *(_QWORD *)&v65 = BugCheckParameter3;
      *((_QWORD *)&v65 + 1) = v5;
      v36 = MiUnlinkProtoPages(&v64);
      *v9 += v36;
      v54 &= ~4u;
      if ( v36 && (((*v56 >> 1) & 0x7FFFFFFFFFFLL) != 0 || KeShouldYieldProcessor()) )
      {
        MiUnlockProtoPoolPage((__int64)v56, v55[0]);
        v55[0] = 17;
      }
      v54 |= 8u;
      continue;
    }
    while ( 1 )
    {
      while ( 1 )
      {
        v21 = *(_QWORD *)BugCheckParameter3;
        v22 = *(_QWORD *)BugCheckParameter3;
        if ( (*(_QWORD *)BugCheckParameter3 & 1) != 0 )
        {
          goto LABEL_38;
        }
        if ( (*(_QWORD *)BugCheckParameter3 & 0xC00LL) != 0x800 )
        {
          v28 = *(_QWORD *)BugCheckParameter3;
          goto LABEL_53;
        }
        if ( !v21 || !qword_140E2DB00 || (qword_140E2DB00 & v21) != 0 )
        {
          v22 = *(_QWORD *)BugCheckParameter3;
          if ( qword_140E2DB00 )
          {
            if ( (v21 & 0x10) != 0 )
            {
              v22 = v21 & 0xFFFFFFFFFFFFFFEFuLL;
            }
            else
            {
              v22 = qword_140E2DB08 & v21;
            }
          }
LABEL_38:
          v23 = (v22 >> 12) & 0xFFFFFFFFFFLL;
          if ( v23 <= qword_140E2DB60 )
          {
            v24 = 6 * v23;
            if ( (*(_QWORD *)(48 * v23 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) != 0 )
            {
              break;
            }
          }
        }
      }
      v25 = 48 * v23 - 0x220000000000LL;
      v26 = 0;
      v27 = (volatile signed __int32 *)(48 * v23 - 0x21FFFFFFFFE8LL);
      while ( _interlockedbittestandset64(v27, 0x3FuLL) )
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
        while ( *(__int64 *)(8 * v24 - 0x21FFFFFFFFE8LL) < 0 );
      }
      v5 = a3;
      if ( *(_QWORD *)BugCheckParameter3 == v21 )
      {
        break;
      }
      _InterlockedAnd64((volatile signed __int64 *)v27, 0x7FFFFFFFFFFFFFFFuLL);
    }
    if ( (unsigned int)MiIsPartitionCachingMemory(*((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v25 + 40) >> 43) & 0x3FFLL))) )
    {
      v25 = MiLockPartitionCachedPage(8 * v24 - 0x220000000000LL, 0);
    }
    v28 = *(_QWORD *)BugCheckParameter3;
    if ( v25 )
    {
      if ( (v28 & 1) != 0 )
      {
        v9 = (__int64 *)a5;
        if ( !v72 )
        {
          _InterlockedAnd64((volatile signed __int64 *)(v25 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          v14 = -1073741800;
          v69 = -1073741800;
          goto LABEL_107;
        }
        MiPurgeValidPage(v29, v28, a5);
        _InterlockedAnd64((volatile signed __int64 *)(v25 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        v13 = v50;
        BugCheckParameter3 += 8LL;
        v7 = BugCheckParameter2;
        v14 = v69;
        v12 = v51;
      }
      else
      {
        v69 = MiPurgeCandidate(&v53, BugCheckParameter3, *(_QWORD *)BugCheckParameter3);
        v14 = v69;
        if ( v69 < 0 )
        {
          if ( v55[0] != 17 )
          {
            _InterlockedAnd64((volatile signed __int64 *)(v25 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          }
          if ( v69 == -1073741800 )
          {
            v9 = (__int64 *)a5;
LABEL_107:
            v7 = BugCheckParameter2;
            break;
          }
          if ( v69 != -1073741267 )
          {
            BugCheckParameter3 += 8LL;
          }
          v13 = v50;
          v14 = 0;
          v7 = BugCheckParameter2;
          v9 = (__int64 *)a5;
          v12 = v51;
          goto LABEL_2;
        }
        v13 = v50;
        if ( v50 && (unsigned __int16)*(_DWORD *)(v25 + 32) && (*(_DWORD *)(v25 + 16) & 0x400LL) == 0 )
        {
          MiChargeCommit(*((ULONG_PTR **)qword_140E2EF88 + ((*(_QWORD *)(v25 + 40) >> 43) & 0x3FFLL)), 1uLL, 4);
        }
        v30 = BugCheckParameter3 + 8;
        v31 = 8;
        v5 = a3;
        v14 = v69;
        while ( 1 )
        {
          if ( v30 >= a3 || (v30 & 0xFFF) == 0 )
          {
LABEL_74:
            v33 = 0;
            goto LABEL_75;
          }
          v32 = *(_QWORD *)v30;
          if ( (*(_QWORD *)v30 & 1) == 0 && (*(_QWORD *)v30 & 0xC00LL) == 0x800 )
          {
            if ( qword_140E2DB00 )
            {
              if ( (v32 & 0x10) != 0 )
              {
                v32 &= ~0x10uLL;
              }
              else
              {
                v32 &= qword_140E2DB08;
              }
            }
            if ( ((v32 >> 12) & 0xFFFFFFF0) == (((v25 + 0x220000000000LL) / 48) & 0xFFFFFFF0LL) )
            {
              break;
            }
          }
          if ( !--v31 )
          {
            goto LABEL_74;
          }
          v30 += 8LL;
        }
        v33 = 1;
LABEL_75:
        v9 = (__int64 *)a5;
        if ( (unsigned int)MiDeleteTransitionPte(BugCheckParameter3, v25, 0x11u, v33) == 3 && v72 )
        {
          ++*(_QWORD *)(a5 + 32);
        }
        ++*(_QWORD *)a5;
        v7 = BugCheckParameter2;
        if ( v50 )
        {
          v34 = 16LL * (*(_DWORD *)(BugCheckParameter2 + 32) & 0x3E);
          if ( qword_140E2DB00 )
          {
            if ( (qword_140E2DB00 & v34) != 0 )
            {
              v35 = v34 | 0x10;
            }
            else
            {
              v35 = v34 | qword_140E2DB00;
            }
          }
          else
          {
            v35 = 16LL * (*(_DWORD *)(BugCheckParameter2 + 32) & 0x3E);
          }
          if ( *(_DWORD *)(BugCheckParameter2 + 36)
            && (unsigned int)((__int64)(BugCheckParameter3 - *(_QWORD *)(BugCheckParameter2 + 8)) >> 3) << 24 < ((*(_DWORD *)(BugCheckParameter2 + 32) >> 20) | (*(_DWORD *)(BugCheckParameter2 + 40) << 9)) )
          {
            v35 = MiSwizzleInvalidPte((16 * (*(_DWORD *)(BugCheckParameter2 + 32) & 0x3E | 0x40LL)) | (((BugCheckParameter2 - qword_140E37F50) << 9) + 4096) & 0x3FFFFFFFFFF000LL);
          }
          *(_QWORD *)BugCheckParameter3 = v35;
        }
        v12 = v51;
        if ( (*(_DWORD *)(v51 + 56) & 0xA0) == 0x80 && !*(_QWORD *)(v51 + 32) )
        {
          break;
        }
        BugCheckParameter3 += 8LL;
        if ( (*(_BYTE *)a5 & 0xF) == 0 && (((*v56 >> 1) & 0x7FFFFFFFFFFLL) != 0 || KeShouldYieldProcessor()) )
        {
          MiUnlockProtoPoolPage((__int64)v56, v55[0]);
          v55[0] = 17;
        }
      }
    }
    else
    {
LABEL_53:
      if ( (v28 & 0x400) == 0 )
      {
        if ( (v53 & 2) != 0 )
        {
          v52 = v28;
          if ( ((v28 & 8) != 0 || (v28 & 4) != 0) && v28 )
          {
            MiReleasePageFileInfo(v59, v28, 1);
          }
        }
        else if ( (v53 & 4) != 0 )
        {
          DemandZeroPte = MiMakeDemandZeroPte(24);
          if ( v41 != DemandZeroPte )
          {
            MiReleasePageFileSpace(v59, v41, 1);
            *(_QWORD *)BugCheckParameter3 = MiMakeGlobalSubsectionPte(BugCheckParameter2a, BugCheckParameter3);
          }
        }
        else if ( (v28 & 0x800) == 0 && v28 )
        {
          KeBugCheckEx(0xDEu, 4uLL, BugCheckParameter2a, BugCheckParameter3, v28);
        }
      }
      v13 = v50;
      BugCheckParameter3 += 8LL;
      v7 = BugCheckParameter2;
      v9 = (__int64 *)a5;
      v14 = v69;
      v12 = v51;
    }
  }
  if ( v55[0] != 17 )
  {
    MiUnlockProtoPoolPage((__int64)v56, v55[0]);
  }
  if ( (v54 & 0x10) != 0 )
  {
    v42 = *v9;
    v43 = *(_QWORD *)v7;
    v44 = (LONG *)(*(_QWORD *)v7 + 72LL);
    v45 = ExAcquireSpinLockExclusive(v44);
    v63 &= ~2u;
    v46 = v45;
    MiUnlinkSubsectionWaitBlock((__int64 *)v7, (__int64)v61, 1);
    if ( (v63 & 4) != 0 )
    {
      KeAbPostRelease(v7);
      v63 &= ~4u;
    }
    if ( (*(_DWORD *)(v43 + 56) & 0x20) != 0 )
    {
      v39 = *(_KGATE **)(v43 + 80);
LABEL_136:
      while ( v39 )
      {
        if ( v39 != (_KGATE *)v61 )
        {
          Flink = (int)v39->Header.WaitListHead.Flink;
          if ( (Flink & 0x3C0) != 0 )
          {
            if ( HIDWORD(v39->Header.WaitListHead.Flink) != 2 )
            {
              HIDWORD(v39->Header.WaitListHead.Flink) = ((v62 & 0x200) != 0) + 1;
            }
            if ( (Flink & 0x40) == 0 )
            {
              KeSignalGate(v39 + 1, 1);
            }
          }
        }
        v39 = *(_KGATE **)&v39->Header.Lock;
      }
      if ( v46 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v44);
      }
      else
      {
        ExReleaseSpinLockExclusive(v44, v46);
      }
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      v63 &= ~8u;
      v9 = (__int64 *)a5;
      v14 = v69;
      goto LABEL_111;
    }
    v47 = *(_DWORD *)(v7 + 32);
    if ( v42 )
    {
      v48 = v47 | 0x40000;
    }
    else
    {
      if ( *(_DWORD *)(v7 + 44) != *(_DWORD *)(v7 + 52) )
      {
LABEL_157:
        v39 = *(_KGATE **)(v7 + 24);
        goto LABEL_136;
      }
      v48 = v47 & 0xFFFBFFFF;
    }
    *(_DWORD *)(v7 + 32) = v48;
    goto LABEL_157;
  }
LABEL_111:
  v37 = v9[2];
  if ( v37 )
  {
    v9[4] += MiDeleteSubsectionLargePages((__int64 *)v7, v37, v9[3]);
  }
  return v14;
}
