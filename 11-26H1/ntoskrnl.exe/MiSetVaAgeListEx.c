/*
 * XREFs of MiSetVaAgeListEx
 * Callers:
 *     MiActOnValidPte
 *     MiAgePteWorker
 *     MiClearPteAccessed
 *     MiFlushDeferredAgingBucket
 *     MiLockVirtualMemoryVa
 *     MiProcessWsInSwapFault
 *     MiResetAccessBitPte
 *     MiResetAccessBitPteWorker
 *     MiSetVaAgeList
 *     MiUnlockWsle
 *     MiUpdateWsleAge
 * Callees:
 *     __security_check_cookie
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     ExReleaseSpinLockRegardlessFromDpcLevel
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     MiGetPagePrivilege
 *     MiInsertActivePageTableLinksTail
 *     MiLockNestedPageTable
 *     MiLockWorkingSetCoreExclusive
 *     MiLowPriorityWsleAdded
 *     MiPteHasShadow
 *     MiRebuildPageTableAges
 *     MiRemoveActivePageTableLinks
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetCoreExclusive
 *     MiUpdateWorkingSetAgeDistribution
 */

__int64 __fastcall MiSetVaAgeListEx(__int64 a1, unsigned __int64 a2, unsigned int a3, unsigned __int8 a4, char a5)
{
  __int64 v5; // r14
  __int64 v6; // r13
  __int64 v7; // r15
  volatile signed __int64 *v8; // rbp
  unsigned __int64 v9; // rsi
  int v10; // edi
  _DWORD *v11; // rcx
  signed __int32 v12; // eax
  signed __int32 v13; // ett
  char v14; // r9
  unsigned int v15; // r10d
  unsigned __int8 v16; // bl
  unsigned int v17; // r13d
  unsigned __int64 v18; // r11
  volatile unsigned __int64 v19; // rax
  unsigned __int64 *v20; // r14
  unsigned __int8 v21; // di
  unsigned __int8 v22; // bp
  signed __int64 i; // rcx
  signed __int64 v24; // rax
  int v25; // ecx
  int PagePrivilege; // eax
  _KPROCESS *Process; // rdx
  unsigned __int64 KernelWaitTime; // r8
  __int64 v29; // rdx
  int v30; // r12d
  unsigned __int8 v31; // bl
  unsigned __int64 v32; // r11
  unsigned __int64 v33; // rbp
  unsigned __int64 v34; // r10
  __int64 v35; // rax
  unsigned __int64 v36; // rdi
  unsigned __int64 v37; // r9
  bool v38; // zf
  __int64 v39; // r10
  unsigned __int64 v40; // rbp
  unsigned __int64 *v41; // r8
  unsigned __int64 v42; // rdx
  __int64 v43; // rdx
  __int64 v44; // rbx
  unsigned __int8 v45; // al
  __int64 v46; // r8
  unsigned __int64 v47; // rax
  volatile signed __int32 *v48; // rcx
  __int64 v50; // r9
  unsigned __int64 v51; // r13
  unsigned __int64 *v52; // r8
  unsigned __int64 v53; // rdx
  __int64 v54; // rdx
  __int64 v55; // r14
  unsigned __int8 v56; // al
  __int64 v57; // r8
  __int64 v58; // r15
  __int64 v59; // rdx
  __int64 v60; // rdi
  _KPROCESS *v61; // rax
  unsigned int v62; // r8d
  unsigned __int64 v63; // rcx
  __int64 v64; // r8
  _KPROCESS *v65; // rax
  unsigned int v66; // r8d
  unsigned __int64 v67; // rcx
  __int64 v68; // r8
  __int64 v69; // r9
  struct _KPRCB *v70; // r8
  char v71; // dl
  __int64 v72; // rcx
  __int64 v73; // rcx
  struct _KPRCB *CurrentPrcb; // r8
  char v75; // dl
  __int64 v76; // rcx
  __int64 v77; // rcx
  int v80; // [rsp+34h] [rbp-B4h]
  unsigned int v81; // [rsp+38h] [rbp-B0h]
  int v82; // [rsp+3Ch] [rbp-ACh]
  unsigned __int64 v83; // [rsp+40h] [rbp-A8h]
  unsigned __int64 v84; // [rsp+40h] [rbp-A8h]
  int v86; // [rsp+50h] [rbp-98h]
  unsigned int v87; // [rsp+54h] [rbp-94h]
  __int64 v88; // [rsp+60h] [rbp-88h]
  volatile signed __int64 *v89; // [rsp+68h] [rbp-80h]
  _OWORD v90[2]; // [rsp+78h] [rbp-70h] BYREF
  void *retaddr; // [rsp+E8h] [rbp+0h]

  v83 = a2;
  v5 = a1;
  memset(v90, 0, sizeof(v90));
  v6 = *(_QWORD *)(a1 + 16);
  v7 = 0LL;
  v8 = 0LL;
  v89 = 0LL;
  v88 = v6;
  v9 = (((a2 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
  if ( a2 < 0xFFFFF68000000000uLL || a2 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    v10 = 1;
    v82 = 1;
  }
  else
  {
    v10 = 0;
    v82 = 0;
    if ( (*(_DWORD *)(a1 + 184) & 0xF) == 0 )
    {
      MiLockNestedPageTable(a1, (((a2 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
      v8 = (volatile signed __int64 *)v9;
      v89 = (volatile signed __int64 *)v9;
    }
  }
  if ( (a5 & 1) != 0 )
  {
    MiLockWorkingSetCoreExclusive(v5);
    v14 = a4;
    if ( a4 == 8 )
    {
      v69 = *(_QWORD *)(v6 + 32);
      v15 = a3;
      if ( (*(_DWORD *)(v5 + 184) & 0x10) != 0 && *(_QWORD *)(v5 + 128) < v69 + (unsigned __int64)a3 + 6 )
      {
        MiUnlockWorkingSetCoreExclusive(v5);
        if ( v8 )
        {
          if ( v8 == (volatile signed __int64 *)0xFFFFF6FB7DBEDF68LL )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            v75 = *(_DWORD *)(v5 + 184) & 0xF;
            if ( v75 )
            {
              if ( v75 == 7 )
              {
                v76 = 1LL;
              }
              else
              {
                v76 = 3LL;
                if ( v75 == 5 )
                {
                  v76 = 0LL;
                }
              }
            }
            else
            {
              v76 = 2LL;
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&CurrentPrcb->SelfmapLockHandle[v76]);
            return 1LL;
          }
          if ( (*(_DWORD *)(v5 + 184) & 0xF) == 0
            && (unsigned __int64)v8 >= 0xFFFFF6FB7DBED000uLL
            && (unsigned __int64)v8 <= 0xFFFFF6FB7DBEDFFFuLL )
          {
            v77 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count;
            if ( v77 )
            {
              ExReleaseSpinLockRegardlessFromDpcLevel((volatile signed __int32 *)(v77
                                                                                + 4LL
                                                                                * (((unsigned int)v8 >> 3) & 0x1FF)));
              return 1LL;
            }
          }
          if ( (*(_DWORD *)(v5 + 184) & 0xF) != 0
            && (unsigned __int64)v8 >= 0xFFFFF6FB7DBED000uLL
            && (unsigned __int64)v8 <= 0xFFFFF6FB7DBEDFFFuLL )
          {
            _InterlockedAnd(
              (volatile signed __int32 *)&MiState
            + ((unsigned __int64)(2 * (unsigned int)((__int64)(v8 + 0x12090482600LL) >> 3)) >> 5)
            + 1467,
              ~(2 << ((2 * ((__int64)(v8 + 0x12090482600LL) >> 3)) & 0x1F)) & ~(1 << ((2
                                                                                     * ((__int64)(v8 + 0x12090482600LL) >> 3)) & 0x1F)));
            return 1LL;
          }
          _InterlockedAnd64(v8, 0xCFFFFFFFFFFFFFFFuLL);
        }
        return 1LL;
      }
      if ( (a5 & 2) != 0 && *(_QWORD *)(v5 + 120) < (unsigned __int64)a3 + v69 )
      {
        MiUnlockWorkingSetCoreExclusive(v5);
        if ( v8 )
        {
          MiUnlockPageTableInternal(v5, (unsigned __int64)v8);
        }
        return 2LL;
      }
      v14 = 8;
      goto LABEL_11;
    }
  }
  else
  {
    if ( (*(_DWORD *)(v5 + 184) & 0xF) == 1 )
    {
      v11 = &unk_140E37C00;
    }
    else
    {
      v11 = (_DWORD *)(v5 + 256);
    }
    if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
    {
      _m_prefetchw(v11);
      v12 = *v11 & 0x7FFFFFFF;
      while ( 1 )
      {
        v13 = v12;
        v12 = _InterlockedCompareExchange(v11, v12 + 1, v12);
        if ( v13 == v12 )
        {
          break;
        }
        if ( v12 < 0 )
        {
          ExpWaitForSpinLockSharedAndAcquire(v11, 0xFFu);
          break;
        }
      }
    }
    else
    {
      ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v11, 0xFFu);
    }
    v14 = a4;
  }
  v15 = a3;
LABEL_11:
  v87 = 0;
  v86 = 0;
  v81 = 0;
  if ( !v15 )
  {
    v18 = v83;
    goto LABEL_55;
  }
  v16 = 0;
  v17 = v15;
  v18 = v83;
  do
  {
    v19 = *(_QWORD *)v9;
    if ( v9 >= 0xFFFFF6FB7DBED000uLL
      && v9 <= 0xFFFFF6FB7DBED7F8uLL
      && (v19 & 1) != 0
      && ((v19 & 0x20) == 0 || (v19 & 0x42) == 0)
      && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( Process->AddressPolicy != 1 )
      {
        if ( Process )
        {
          KernelWaitTime = Process[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            v29 = *(_QWORD *)(KernelWaitTime + 8 * ((v9 >> 3) & 0x1FF));
            if ( (v29 & 0x20) != 0 )
            {
              v19 |= 0x20uLL;
            }
            if ( (v29 & 0x42) != 0 )
            {
              v19 |= 0x42uLL;
            }
          }
        }
      }
    }
    v20 = (unsigned __int64 *)(48 * ((v19 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL);
    if ( v10 )
    {
      v16 = HIBYTE(v19) & 0xF | (16 * ((v19 >> 60) & 7));
      v21 = HIBYTE(v19) & 0xF;
      if ( (HIBYTE(v19) & 0xF) == 8 )
      {
        ++v7;
      }
    }
    else
    {
      v21 = (*v20 >> 46) & 7;
    }
    v22 = v14;
    if ( (unsigned __int8)(v14 - 1) > 5u || (v19 & 0x20) == 0 )
    {
      goto LABEL_18;
    }
    v25 = *(_DWORD *)(a1 + 184);
    if ( (v25 & 0xF) != 0 )
    {
      if ( (MiFlags & 0x4000000000LL) == 0 || (v25 & 0x40) == 0 )
      {
        goto LABEL_183;
      }
    }
    else if ( !*(_QWORD *)(a1 + 624) && (*(_QWORD *)(a1 - 656) & 0xFFFFFFFFFFFFFFFCuLL) == 0 )
    {
      goto LABEL_183;
    }
    if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0 )
    {
      if ( (MiGetPagePrivilege((ULONG_PTR)v20, 2, 0LL) & 0x41) != 0 )
      {
        goto LABEL_18;
      }
      goto LABEL_36;
    }
    if ( v18 < 0x7FFFFFFF0000LL )
    {
      if ( *(_QWORD *)(a1 + 624) )
      {
        goto LABEL_18;
      }
      PagePrivilege = MiGetPagePrivilege((ULONG_PTR)v20, 2, 0LL);
      if ( PagePrivilege )
      {
        if ( (*(_BYTE *)(a1 - 656) & 1) != 0 || (PagePrivilege & 8) == 0 )
        {
          goto LABEL_18;
        }
      }
LABEL_36:
      v18 = v83;
    }
LABEL_183:
    if ( !v21 )
    {
      ++v86;
      v10 = v82;
      goto LABEL_154;
    }
    v22 = 0;
    ++v81;
LABEL_18:
    if ( v21 != 8 )
    {
      ++*((_DWORD *)v90 + v21);
    }
    v10 = v82;
    if ( v82 )
    {
      v16 ^= (v22 ^ v16) & 0xF;
      for ( i = *(_QWORD *)v9; ; i = v24 )
      {
        if ( (MiFlags & 0x8000000) != 0 )
        {
          _mm_lfence();
        }
        v24 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)v9,
                ((unsigned __int64)v16 << 56) ^ (i ^ ((unsigned __int64)v16 << 56)) & 0x80FFFFFFFFFFFFFFuLL,
                i);
        if ( i == v24 )
        {
          break;
        }
      }
      v10 = v82;
    }
    else
    {
      *v20 = ((unsigned __int64)v22 << 46) ^ (*v20 ^ ((unsigned __int64)v22 << 46)) & 0xFFFE3FFFFFFFFFFFuLL;
    }
    ++v87;
    v18 = v83;
LABEL_154:
    v18 += 4096LL;
    v14 = a4;
    v9 += 8LL;
    v83 = v18;
    --v17;
  }
  while ( v17 );
  v5 = a1;
  v15 = a3;
  v6 = v88;
LABEL_55:
  _InterlockedAdd64((volatile signed __int64 *)(v6 + 32), -v7);
  v30 = 0;
  v31 = 0;
  v32 = v18 - ((unsigned __int64)v15 << 12);
  v84 = v32;
  v33 = v32 & 0xFFFFFFFFFFFFLL;
  v34 = 0xF801FFFFFFFFFFFFuLL;
  while ( 2 )
  {
    v35 = *((unsigned int *)v90 + v31);
    if ( (_DWORD)v35 )
    {
      v36 = v33 >> 18;
      v30 = 0;
      v50 = *((unsigned int *)v90 + v31);
      v51 = -v35;
      v52 = (unsigned __int64 *)(((v33 >> 18) & 0x3FFFFFFFFFF8LL) - 0x904C0000000LL);
      v53 = *v52;
      if ( (unsigned __int64)v52 >= 0xFFFFF6FB7DBED000uLL
        && (unsigned __int64)v52 <= 0xFFFFF6FB7DBED7F8uLL
        && (v53 & 1) != 0
        && ((v53 & 0x20) == 0 || (v53 & 0x42) == 0) )
      {
        v61 = MiPteHasShadow();
        if ( v61 )
        {
          v63 = v61[2].KernelWaitTime;
          if ( v63 )
          {
            v64 = *(_QWORD *)(v63 + 8LL * ((v62 >> 3) & 0x1FF));
            if ( (v64 & 0x20) != 0 )
            {
              v53 |= 0x20uLL;
            }
            if ( (v64 & 0x42) != 0 )
            {
              v53 |= 0x42uLL;
            }
          }
        }
      }
      v54 = (v53 >> 12) & 0xFFFFFFFFFFLL;
      v55 = 48 * v54 - 0x220000000000LL;
      v56 = (*(_QWORD *)v55 >> 59) & 7;
      if ( v31 == v56 )
      {
        v57 = (*(_QWORD *)v55 >> 49) & 0x3FFLL;
        *(_QWORD *)v55 = ((v57 - v50) << 49) ^ v34 & (*(_QWORD *)v55 ^ ((v57 - v50) << 49));
        if ( v57 == v50 )
        {
          v5 = a1;
          MiRebuildPageTableAges(a1, v32, 0);
          v32 = v84;
          v34 = 0xF801FFFFFFFFFFFFuLL;
          v30 = 1;
          goto LABEL_90;
        }
        if ( (*(_DWORD *)(v55 + 36) & 0x4000000) == 0 )
        {
          *(_QWORD *)v55 = ((v57 - v50) << 49) ^ v34 & (((unsigned __int64)v31 << 59) ^ (*(_QWORD *)v55 ^ ((unsigned __int64)v31 << 59)) & 0xC7FFFFFFFFFFFFFFuLL ^ ((v57 - v50) << 49));
          v5 = a1;
          MiInsertActivePageTableLinksTail(a1, 48 * v54 - 0x220000000000LL, v31, 0);
          v32 = v84;
          v34 = 0xF801FFFFFFFFFFFFuLL;
          v30 = 0;
          goto LABEL_90;
        }
      }
      else if ( v31 > v56 )
      {
        v58 = *(_QWORD *)v55;
        if ( (*(_DWORD *)(v55 + 36) & 0x4000000) != 0 )
        {
          MiRemoveActivePageTableLinks(a1, 48 * v54 - 0x220000000000LL, 0);
          v34 = 0xF801FFFFFFFFFFFFuLL;
        }
        v59 = v55;
        *(_QWORD *)v55 = ((unsigned __int64)(unsigned int)v51 << 49) ^ v34 & (((unsigned __int64)v31 << 59) ^ (v58 ^ ((unsigned __int64)v31 << 59)) & 0xC7FFFFFFFFFFFFFFuLL ^ ((unsigned __int64)(unsigned int)v51 << 49));
        v5 = a1;
        MiInsertActivePageTableLinksTail(a1, v59, v31, 0);
        v32 = v84;
        v34 = 0xF801FFFFFFFFFFFFuLL;
LABEL_90:
        _InterlockedAdd64((volatile signed __int64 *)(v5 + 8LL * v31 + 56), v51);
        if ( v30 )
        {
          goto LABEL_59;
        }
        goto LABEL_57;
      }
      v5 = a1;
      goto LABEL_90;
    }
LABEL_57:
    if ( ++v31 < 8u )
    {
      continue;
    }
    break;
  }
  v36 = v33 >> 18;
LABEL_59:
  if ( a4 >= 8u )
  {
    if ( a4 == 8 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(v88 + 32), v87);
    }
    goto LABEL_71;
  }
  v37 = v81;
  v38 = a3 - v81 == v86;
  v39 = a3 - v81 - v86;
  v80 = a3 - v81 - v86;
  if ( v38 )
  {
    goto LABEL_70;
  }
  v40 = (unsigned int)v39;
  if ( v30 )
  {
    _InterlockedAdd64((volatile signed __int64 *)(v5 + 8LL * a4 + 56), (unsigned int)v39);
    if ( a4 == 7 )
    {
      goto LABEL_140;
    }
    goto LABEL_70;
  }
  v41 = (unsigned __int64 *)((v36 & 0x3FFFFFFFFFF8LL) - 0x904C0000000LL);
  v42 = *v41;
  if ( (unsigned __int64)v41 >= 0xFFFFF6FB7DBED000uLL
    && (unsigned __int64)v41 <= 0xFFFFF6FB7DBED7F8uLL
    && (v42 & 1) != 0
    && ((v42 & 0x20) == 0 || (v42 & 0x42) == 0) )
  {
    v65 = MiPteHasShadow();
    if ( v65 )
    {
      v67 = v65[2].KernelWaitTime;
      if ( v67 )
      {
        v68 = *(_QWORD *)(v67 + 8LL * ((v66 >> 3) & 0x1FF));
        if ( (v68 & 0x20) != 0 )
        {
          v42 |= 0x20uLL;
        }
        if ( (v68 & 0x42) != 0 )
        {
          v42 |= 0x42uLL;
        }
      }
    }
  }
  v43 = (v42 >> 12) & 0xFFFFFFFFFFLL;
  v44 = 48 * v43 - 0x220000000000LL;
  v45 = (*(_QWORD *)v44 >> 59) & 7;
  if ( a4 != v45 )
  {
    if ( a4 <= v45 )
    {
      goto LABEL_69;
    }
    v60 = *(_QWORD *)v44;
    if ( (*(_DWORD *)(v44 + 36) & 0x4000000) != 0 )
    {
      MiRemoveActivePageTableLinks(v5, 48 * v43 - 0x220000000000LL, 0);
      LODWORD(v39) = v80;
    }
    v47 = ((unsigned __int64)(unsigned int)v39 << 49) ^ (((unsigned __int64)a4 << 59) ^ (v60 ^ ((unsigned __int64)a4 << 59)) & 0xC7FFFFFFFFFFFFFFuLL ^ ((unsigned __int64)(unsigned int)v39 << 49)) & 0xF801FFFFFFFFFFFFuLL;
LABEL_67:
    *(_QWORD *)v44 = v47;
    MiInsertActivePageTableLinksTail(v5, v44, a4, 0);
    goto LABEL_68;
  }
  v46 = (*(_QWORD *)v44 >> 49) & 0x3FFLL;
  *(_QWORD *)v44 = ((unsigned __int64)(unsigned int)(v46 + v39) << 49) ^ (*(_QWORD *)v44 ^ ((unsigned __int64)(unsigned int)(v46 + v39) << 49)) & 0xF801FFFFFFFFFFFFuLL;
  if ( !(v46 + v39) )
  {
    MiRebuildPageTableAges(v5, v32, 0);
LABEL_68:
    LODWORD(v39) = v80;
    v37 = v81;
    goto LABEL_69;
  }
  if ( (*(_DWORD *)(v44 + 36) & 0x4000000) == 0 )
  {
    v47 = ((unsigned __int64)(unsigned int)(v46 + v39) << 49) ^ (((unsigned __int64)a4 << 59) ^ (*(_QWORD *)v44 ^ ((unsigned __int64)a4 << 59)) & 0xC7FFFFFFFFFFFFFFuLL ^ ((unsigned __int64)(unsigned int)(v46 + v39) << 49)) & 0xF801FFFFFFFFFFFFuLL;
    goto LABEL_67;
  }
LABEL_69:
  _InterlockedAdd64((volatile signed __int64 *)(v5 + 8LL * a4 + 56), v40);
  if ( a4 == 7 && (_DWORD)v39 )
  {
LABEL_140:
    MiLowPriorityWsleAdded(v5);
  }
LABEL_70:
  if ( (_DWORD)v37 )
  {
    if ( v30 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(v5 + 56), v37);
    }
    else
    {
      MiUpdateWorkingSetAgeDistribution(v5, v84, 0, v37, 0);
    }
  }
LABEL_71:
  if ( (a5 & 1) != 0 )
  {
    MiUnlockWorkingSetCoreExclusive(v5);
  }
  else
  {
    if ( (*(_DWORD *)(v5 + 184) & 0xF) == 1 )
    {
      v48 = (volatile signed __int32 *)&unk_140E37C00;
    }
    else
    {
      v48 = (volatile signed __int32 *)(v5 + 256);
    }
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd(v48, 0xBFFFFFFF);
      _InterlockedDecrement(v48);
    }
    else
    {
      ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v48, retaddr);
    }
  }
  if ( v89 )
  {
    if ( v89 == (volatile signed __int64 *)0xFFFFF6FB7DBEDF68LL )
    {
      v70 = KeGetCurrentPrcb();
      v71 = *(_DWORD *)(v5 + 184) & 0xF;
      if ( v71 )
      {
        if ( v71 == 7 )
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v70->SelfmapLockHandle[1]);
          return 0LL;
        }
        v72 = 3LL;
        if ( v71 == 5 )
        {
          v72 = 0LL;
        }
      }
      else
      {
        v72 = 2LL;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v70->SelfmapLockHandle[v72]);
      return 0LL;
    }
    if ( (*(_DWORD *)(v5 + 184) & 0xF) != 0
      || (unsigned __int64)v89 < 0xFFFFF6FB7DBED000uLL
      || (unsigned __int64)v89 > 0xFFFFF6FB7DBEDFFFuLL
      || (v73 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count) == 0 )
    {
      if ( (*(_DWORD *)(v5 + 184) & 0xF) != 0
        && (unsigned __int64)v89 >= 0xFFFFF6FB7DBED000uLL
        && (unsigned __int64)v89 <= 0xFFFFF6FB7DBEDFFFuLL )
      {
        _InterlockedAnd(
          (volatile signed __int32 *)&MiState
        + ((unsigned __int64)(2 * (unsigned int)((__int64)(v89 + 0x12090482600LL) >> 3)) >> 5)
        + 1467,
          ~(2 << ((2 * ((__int64)(v89 + 0x12090482600LL) >> 3)) & 0x1F)) & ~(1 << ((2
                                                                                  * ((__int64)(v89 + 0x12090482600LL) >> 3)) & 0x1F)));
      }
      else
      {
        _InterlockedAnd64(v89, 0xCFFFFFFFFFFFFFFFuLL);
      }
    }
    else
    {
      ExReleaseSpinLockRegardlessFromDpcLevel((volatile signed __int32 *)(v73 + 4LL * (((unsigned int)v89 >> 3) & 0x1FF)));
    }
  }
  return 0LL;
}
