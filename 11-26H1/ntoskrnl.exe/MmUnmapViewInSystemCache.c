/*
 * XREFs of MmUnmapViewInSystemCache
 * Callers:
 *     CcUnmapVacb
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     memset_0
 *     MiAddPageToInsertList
 *     MiCheckControlArea
 *     MiGeneratePteDeleteLazyStamp
 *     MiGetContainingPageTable
 *     MiGetPagePrivilege
 *     MiGetPfnSlabType
 *     MiGetProcessorFlushList
 *     MiGetSystemCacheReverseMap
 *     MiInitializeUsedPtesCount
 *     MiInsertPagesInList
 *     MiIsDecayPfn
 *     MiLockPageTableInternal
 *     MiLockSetPfnPriority
 *     MiLockWorkingSetShared
 *     MiLogPageAccess
 *     MiManageSubsectionView
 *     MiPteHasShadow
 *     MiReleaseNoFlushSystemCacheView
 *     MiReleaseProcessorFlushList
 *     MiReleaseSystemCacheView
 *     MiRemoveViewsFromSection
 *     MiRemoveWsleList
 *     MiReturnCrossPartitionSectionCharges
 *     MiSectionControlArea
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiWritePteShadow
 */

void __fastcall MmUnmapViewInSystemCache(ULONG_PTR BugCheckParameter3, ULONG_PTR BugCheckParameter4, int a3)
{
  char v3; // r14
  unsigned __int64 v5; // rbp
  unsigned __int64 v6; // rsi
  _QWORD *SystemCacheReverseMap; // r8
  __int64 v8; // r9
  __int64 v9; // r10
  __int64 v10; // r11
  unsigned __int64 v11; // rcx
  ULONG_PTR v12; // r15
  _QWORD *v13; // rax
  unsigned __int64 v14; // rdx
  int v15; // ecx
  __int64 v16; // rdi
  unsigned __int64 v17; // r14
  unsigned __int64 v18; // r12
  char v19; // al
  ULONG_PTR *v20; // rax
  unsigned __int64 v21; // r15
  __int64 *ProcessorFlushList; // r13
  __int64 v23; // rax
  unsigned __int64 v24; // r9
  unsigned __int64 v25; // r11
  volatile unsigned __int64 v26; // rbx
  __int64 v27; // rcx
  unsigned __int64 v28; // rbx
  _QWORD *v29; // rsi
  bool v30; // zf
  ULONG_PTR v31; // r15
  volatile signed __int32 *v32; // rdi
  __int64 v33; // r15
  unsigned __int64 v34; // r8
  unsigned __int64 *v35; // rdx
  unsigned __int64 v36; // rbx
  __int64 v37; // rbx
  volatile unsigned __int64 v38; // rdx
  int v39; // ecx
  int PagePrivilege; // eax
  unsigned __int64 *v41; // r8
  unsigned __int64 v42; // rdx
  char v43; // r10
  __int64 v44; // rcx
  _KPROCESS *v45; // rax
  unsigned __int64 v46; // r8
  unsigned __int64 v47; // rax
  _KPROCESS *v48; // rax
  unsigned __int64 v49; // rdx
  unsigned __int64 KernelWaitTime; // rax
  _KPROCESS *v51; // rax
  unsigned __int64 v52; // rcx
  __int64 v53; // rdx
  unsigned int v54; // edx
  unsigned __int64 v55; // r9
  int v56; // r8d
  volatile unsigned __int64 v57; // rcx
  unsigned __int64 v58; // rdx
  char v59; // r11
  __int64 v60; // rdi
  __int64 v61; // rdx
  unsigned int v62; // edi
  unsigned __int64 v63; // rcx
  ULONG_PTR v64; // r14
  ULONG_PTR v65; // rbp
  unsigned __int64 *v66; // rdi
  unsigned __int64 v67; // rsi
  __int64 v68; // rax
  unsigned __int64 v69; // rcx
  unsigned __int64 v70; // rdi
  __int64 v71; // r14
  KIRQL v72; // bl
  __int64 v73; // rax
  unsigned __int64 v74; // rsi
  unsigned __int64 v75; // rax
  unsigned __int8 v76; // [rsp+30h] [rbp-348h]
  bool v77[3]; // [rsp+31h] [rbp-347h] BYREF
  int v78; // [rsp+34h] [rbp-344h]
  int v79; // [rsp+38h] [rbp-340h]
  int v80; // [rsp+3Ch] [rbp-33Ch] BYREF
  int v81; // [rsp+40h] [rbp-338h]
  int v82; // [rsp+44h] [rbp-334h]
  _QWORD *v83; // [rsp+48h] [rbp-330h]
  unsigned __int64 v84; // [rsp+50h] [rbp-328h]
  ULONG_PTR BugCheckParameter2; // [rsp+58h] [rbp-320h]
  ULONG_PTR v86; // [rsp+60h] [rbp-318h]
  __int64 v87; // [rsp+68h] [rbp-310h]
  __int64 v88; // [rsp+70h] [rbp-308h]
  __int64 v89; // [rsp+78h] [rbp-300h]
  __int64 v90; // [rsp+80h] [rbp-2F8h]
  _QWORD *v91; // [rsp+88h] [rbp-2F0h]
  ULONG_PTR v92; // [rsp+90h] [rbp-2E8h]
  unsigned __int64 v93; // [rsp+98h] [rbp-2E0h]
  ULONG_PTR v94; // [rsp+A0h] [rbp-2D8h]
  unsigned __int64 v95; // [rsp+A8h] [rbp-2D0h]
  _QWORD v96[4]; // [rsp+B0h] [rbp-2C8h] BYREF
  int v97; // [rsp+D0h] [rbp-2A8h]
  __int64 v98; // [rsp+108h] [rbp-270h]
  int v99; // [rsp+120h] [rbp-258h]
  _QWORD v100[64]; // [rsp+130h] [rbp-248h]

  v3 = a3;
  v79 = a3;
  v95 = BugCheckParameter3;
  v5 = BugCheckParameter3;
  memset_0(v96, 0, 0x78uLL);
  v6 = ((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v91 = (_QWORD *)v6;
  v88 = *((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(MiSectionControlArea(BugCheckParameter4) + 60) & 0x3FF));
  SystemCacheReverseMap = (_QWORD *)MiGetSystemCacheReverseMap(v5);
  v83 = SystemCacheReverseMap;
  v11 = SystemCacheReverseMap[3];
  v90 = SystemCacheReverseMap[4];
  v12 = v90 & 0x3F;
  if ( (v90 & 0x3F) == 0 )
  {
    v12 = 64LL;
  }
  v13 = (_QWORD *)(v11 & 0xFFFFFFFFFFFFFFFEuLL);
  v92 = v12;
  v14 = v11 & 1;
  if ( (v11 & 1) == 0 )
  {
    v13 = (_QWORD *)v11;
  }
  v15 = 4;
  if ( !v14 )
  {
    v15 = 2;
  }
  v94 = (ULONG_PTR)v13;
  v82 = v15;
  if ( *v13 != v9 )
  {
    KeBugCheckEx(0x1Au, 0x782uLL, (ULONG_PTR)SystemCacheReverseMap, v5, BugCheckParameter4);
  }
  v16 = v88;
  v78 = 0;
  v80 = v3 & 1;
  v17 = v6 + 8 * v12;
  v99 = 0;
  v96[0] = 0x3FFFFFFFFFLL;
  v96[1] = 0x3FFFFFFFFFLL;
  v18 = 0LL;
  v97 = 0;
  v19 = *(_DWORD *)(v88 + 22776) & 0xF;
  v87 = v88 + 22592;
  v98 = 0LL;
  if ( v19 == 1 )
  {
    v20 = &MiSystemPartition;
  }
  else
  {
    v20 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(v88 + 22766));
  }
  v81 = *((_DWORD *)v20 + 4539);
  v21 = v8 + (v10 & (v6 >> 9));
  v93 = v21;
  v76 = MiLockWorkingSetShared(v88 + 22592);
  MiLockPageTableInternal(v88 + 22592, v21, 0);
  v86 = 48 * MiGetContainingPageTable(v6);
  BugCheckParameter2 = v86 - 0x220000000000LL;
  ProcessorFlushList = MiGetProcessorFlushList();
  ProcessorFlushList[2060] = v5;
  v23 = 0LL;
  v89 = 0LL;
  v24 = 0xFFFFF6FB7DBED7F8uLL;
  v84 = 0xFFFFF6FB7DBED7F8uLL;
  v25 = 0xFFFFF6FB7DBED000uLL;
  do
  {
    v26 = *(_QWORD *)v6;
    if ( (*(_QWORD *)v6 & 1) != 0 )
    {
      v100[v18] = v26;
      v33 = 48 * ((v26 >> 12) & 0xFFFFFFFFFFLL);
      if ( !v81 )
      {
        goto LABEL_47;
      }
      v34 = (__int64)((v6 << 25) - v23) >> 16;
      if ( v34 < 0xFFFFF68000000000uLL || (LODWORD(v37) = -1, v34 > 0xFFFFF6FFFFFFFFFFuLL) )
      {
        v35 = (unsigned __int64 *)(((v34 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
        v36 = *v35;
        if ( (unsigned __int64)v35 >= v25
          && (unsigned __int64)v35 <= v24
          && (v36 & 1) != 0
          && ((v36 & 0x20) == 0 || (v36 & 0x42) == 0) )
        {
          v48 = MiPteHasShadow();
          if ( v48 )
          {
            KernelWaitTime = v48[2].KernelWaitTime;
            if ( KernelWaitTime )
            {
              if ( (*(_QWORD *)(KernelWaitTime + 8 * ((v49 >> 3) & 0x1FF)) & 0x20) != 0 )
              {
                v36 |= 0x20uLL;
              }
            }
          }
        }
        v37 = HIBYTE(v36) & 0xF;
        if ( (_DWORD)v37 == 7 )
        {
          goto LABEL_47;
        }
      }
      v38 = *(_QWORD *)v6;
      if ( v6 >= v25 && v6 <= 0xFFFFF6FB7DBED7F8uLL && (v38 & 1) != 0 && ((v38 & 0x20) == 0 || (v38 & 0x42) == 0) )
      {
        v51 = MiPteHasShadow();
        if ( v51 )
        {
          v52 = v51[2].KernelWaitTime;
          if ( v52 )
          {
            if ( (*(_QWORD *)(v52 + 8 * ((v6 >> 3) & 0x1FF)) & 0x20) != 0 )
            {
              v38 |= 0x20uLL;
            }
          }
        }
      }
      if ( (v38 & 0x20) == 0 )
      {
LABEL_47:
        if ( v80 && (*(_QWORD *)(v33 - 0x21FFFFFFFFE8LL) & 0x3FFFFFFFFFFFFFFFLL) == 1 )
        {
          if ( (v55 = v33 - 0x220000000000LL,
                v56 = *(_DWORD *)(v33 - 0x21FFFFFFFFE0LL),
                (*(_QWORD *)(v33 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) != 0)
            || (*(_DWORD *)(v33 - 0x21FFFFFFFFE0LL) & 0x8000000) != 0
            && (v55 < 0xFFFFDE0000000000uLL
             || v55 >= 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
             || MiIsDecayPfn(v33 / 48, (__int64)((unsigned __int128)(v33 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3)
             || (v56 & 0x70000) != 0x60000 && (unsigned int)MiGetPfnSlabType(v55) == 9)
            || (v56 & 0x7000000u) > 0x2000000 && (v56 & 0x7000000u) <= 0x5000000 )
          {
            MiLockSetPfnPriority(v55, 2);
          }
        }
        v41 = (unsigned __int64 *)(((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
        v25 = 0xFFFFF6FB7DBED000uLL;
        v42 = *v41;
        if ( (unsigned __int64)v41 >= 0xFFFFF6FB7DBED000uLL
          && (unsigned __int64)v41 <= v84
          && (v42 & 1) != 0
          && ((v42 & 0x20) == 0 || (v42 & 0x42) == 0) )
        {
          v45 = MiPteHasShadow();
          if ( v45 )
          {
            v47 = v45[2].KernelWaitTime;
            if ( v47 )
            {
              if ( (*(_QWORD *)(v47 + 8 * ((v46 >> 3) & 0x1FF)) & 0x20) != 0 )
              {
                v42 |= 0x20uLL;
              }
            }
          }
        }
        v43 = HIBYTE(v42) & 0xF | (16 * ((v42 >> 60) & 7));
        if ( v78 )
        {
          *(_QWORD *)v6 = 0LL;
        }
        else
        {
          v57 = *(_QWORD *)v6;
          v58 = ((unsigned __int64)MiFlags >> 28) & 3;
          if ( v58 <= 1 )
          {
            if ( v58 )
            {
              if ( v6 >= 0xFFFFF6FB40000000uLL && v6 <= 0xFFFFF6FB7FFFFFFFuLL && (v57 & 0x80u) == 0LL )
              {
                LOBYTE(v57) = v57 | 0x20;
              }
            }
            else
            {
              LOBYTE(v57) = v57 | 0x20;
            }
          }
          else if ( (MiFlags & 0x8000000) != 0 )
          {
            _mm_lfence();
          }
          if ( (v57 & 0x20) != 0 )
          {
            *(_QWORD *)v6 = 0LL;
          }
          else
          {
            if ( (MiFlags & 0x8000000) != 0 )
            {
              _mm_lfence();
            }
            v59 = _InterlockedExchange64((volatile __int64 *)v6, 0LL);
            if ( v6 >= 0xFFFFF6FB7DBED000uLL && v6 <= 0xFFFFF6FB7DBED7F8uLL )
            {
              MiWritePteShadow(v6, 0LL);
            }
            if ( (v59 & 0x20) == 0 )
            {
              v78 = 0;
              v25 = 0xFFFFF6FB7DBED000uLL;
              goto LABEL_51;
            }
          }
          v78 = 1;
          v25 = 0xFFFFF6FB7DBED000uLL;
        }
LABEL_51:
        v44 = *((unsigned int *)ProcessorFlushList + 4122);
        LODWORD(ProcessorFlushList[v44 + 2062]) = 0;
        BYTE1(ProcessorFlushList[v44 + 2062]) |= 1u;
        LOBYTE(ProcessorFlushList[v44 + 2062]) = v43;
        WORD1(ProcessorFlushList[v44 + 2062]) = ((unsigned int)v6 >> 3) & 0x1FF;
        ++*((_DWORD *)ProcessorFlushList + 4122);
        v24 = v84;
        v28 = *(_QWORD *)(v33 - 0x21FFFFFFFFF8LL) | 0x8000000000000000uLL;
        ++v18;
        goto LABEL_19;
      }
      v39 = *(_DWORD *)(v16 + 22776);
      if ( (v39 & 0xF) != 0 )
      {
        if ( (MiFlags & 0x4000000000LL) == 0 || (v39 & 0x40) == 0 )
        {
          goto LABEL_46;
        }
      }
      else if ( !*(_QWORD *)(v16 + 23216) && (*(_QWORD *)(v16 + 21936) & 0xFFFFFFFFFFFFFFFCuLL) == 0 )
      {
        goto LABEL_46;
      }
      if ( (*(_DWORD *)(v16 + 22776) & 0xF) != 0 )
      {
        if ( (MiGetPagePrivilege(48 * ((v38 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 2, 0LL) & 0x41) == 0 )
        {
          goto LABEL_46;
        }
      }
      else
      {
        if ( v34 >= 0x7FFFFFFF0000LL )
        {
          goto LABEL_46;
        }
        if ( !*(_QWORD *)(v16 + 23216) )
        {
          PagePrivilege = MiGetPagePrivilege(48 * ((v38 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 2, 0LL);
          if ( !PagePrivilege || (*(_BYTE *)(v16 + 21936) & 1) == 0 && (PagePrivilege & 8) != 0 )
          {
            goto LABEL_46;
          }
        }
      }
      if ( (_DWORD)v37 )
      {
        goto LABEL_47;
      }
LABEL_46:
      MiLogPageAccess(v16 + 22592, v6);
      goto LABEL_47;
    }
    if ( qword_140E2DB00 )
    {
      if ( (v26 & 0x10) != 0 )
      {
        v26 &= ~0x10uLL;
      }
      else
      {
        v26 &= qword_140E2DB08;
      }
    }
    v27 = qword_140E37F50;
    if ( (v26 & 0x800000000000000LL) == 0 )
    {
      v27 = qword_140E37F60;
    }
    *(_QWORD *)v6 = 0LL;
    v28 = v27 + ((v26 >> 9) & 0x1FFFFFFFFFF8LL);
LABEL_19:
    v23 = v89;
    v6 += 8LL;
    v5 += 4096LL;
  }
  while ( v6 < v17 );
  if ( v18 )
  {
    MiRemoveWsleList(v87, (__int64)ProcessorFlushList);
  }
  v29 = v83;
  v30 = (v79 & 2) == 0;
  v79 &= 2u;
  v83[4] = v90 & 0x3FFFFFFFFFFFFFFFLL | 0x8000000000000000uLL;
  if ( !v30 )
  {
    if ( v78 )
    {
      v75 = MiGeneratePteDeleteLazyStamp();
      if ( v75 )
      {
        *v91 = v75;
      }
    }
  }
  v80 = 0;
  v31 = v86;
  v32 = (volatile signed __int32 *)(v86 - 0x21FFFFFFFFE8LL);
  while ( _interlockedbittestandset64(v32, 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx((unsigned int *)&v80);
    }
    while ( *(__int64 *)(v31 - 0x21FFFFFFFFE8LL) < 0 );
  }
  if ( (*(_DWORD *)(v31 - 0x21FFFFFFFFDCLL) & 0x4000000) != 0 )
  {
    v53 = *(_QWORD *)BugCheckParameter2 >> 36;
  }
  else
  {
    v53 = *(_QWORD *)(v31 - 0x21FFFFFFFFF0LL) >> 17;
  }
  v54 = v53 & 0x3FF;
  if ( v54 < (unsigned int)v92 )
  {
    KeBugCheckEx(0x1Au, 0x41790uLL, BugCheckParameter2, v54, (unsigned int)v92);
  }
  MiInitializeUsedPtesCount(BugCheckParameter2, v54 - v92);
  if ( v18 )
  {
    *(_QWORD *)(v86 - 0x21FFFFFFFFE8LL) = (*(_QWORD *)(v86 - 0x21FFFFFFFFE8LL) - v18) ^ ((*(_QWORD *)(v86 - 0x21FFFFFFFFE8LL)
                                                                                        - v18) ^ *(_QWORD *)(v86 - 0x21FFFFFFFFE8LL)) & 0xC000000000000000uLL;
  }
  _InterlockedAnd64((volatile signed __int64 *)v32, 0x7FFFFFFFFFFFFFFFuLL);
  *((_DWORD *)ProcessorFlushList + 4122) = 0;
  MiReleaseProcessorFlushList();
  v60 = v87;
  MiUnlockPageTableInternal(v87, v93);
  LOBYTE(v61) = 17;
  MiUnlockWorkingSetShared(v60, v61);
  v62 = 0;
  if ( v18 )
  {
    do
    {
      v63 = v100[v62];
      if ( (v63 & 1) != 0 )
      {
        v77[0] = (v63 & 0x42) != 0;
        MiAddPageToInsertList(v96, v77, (v63 >> 12) & 0xFFFFFFFFFFLL);
      }
      ++v62;
    }
    while ( v62 < v18 );
    v29 = v83;
  }
  MiInsertPagesInList(v96);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v76);
  }
  __writecr8(v76);
  v64 = v94;
  v65 = v94;
  v66 = (unsigned __int64 *)v94;
  MiManageSubsectionView((__int64 *)v94, v29, v82);
  v67 = 0LL;
  while ( 1 )
  {
    v68 = *(unsigned int *)(v64 + 44);
    v69 = *(_QWORD *)(v64 + 8);
    v67 += v68;
    if ( v28 >= v69 && v28 < v69 + 8 * v68 )
    {
      break;
    }
    v64 = *(_QWORD *)(v64 + 16);
  }
  v70 = *v66;
  v71 = *((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(v70 + 60) & 0x3FF));
  v72 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v70 + 72));
  v73 = MiRemoveViewsFromSection(v65, v67, 2);
  --*(_QWORD *)(v70 + 40);
  --*(_DWORD *)(v70 + 88);
  v74 = v73;
  MiCheckControlArea(v70, v72);
  if ( v74 )
  {
    MiReturnCrossPartitionSectionCharges(v71, 1, v74);
  }
  if ( !v79 )
  {
    if ( v78 )
    {
      MiReleaseSystemCacheView(0LL, v95);
    }
    else
    {
      MiReleaseNoFlushSystemCacheView(v88, v83);
    }
  }
}
