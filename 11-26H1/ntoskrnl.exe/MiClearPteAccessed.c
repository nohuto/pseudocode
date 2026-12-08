/*
 * XREFs of MiClearPteAccessed
 * Callers:
 *     MiAgePteWorker
 *     MiCrcStillIntact
 *     MiResetAccessBitPte
 *     MiResetAccessBitPteWorker
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiCompressTbFlushList
 *     MiLockNestedPageTable
 *     MiLogPageAccess
 *     MiPteHasShadow
 *     MiReadPteShadow
 *     MiSetVaAgeListEx
 *     MiUnlockNestedPageTableWritePte
 *     MiUnlockPageTableInternal
 *     qsort
 */

__int64 __fastcall MiClearPteAccessed(__int64 a1, __int64 a2, unsigned __int64 a3, __int64 a4, char a5)
{
  BOOL v7; // r15d
  _BOOL8 v8; // r13
  unsigned __int64 v9; // rdi
  char v10; // r14
  int v11; // ebx
  int v12; // r9d
  int v13; // r12d
  unsigned __int64 v14; // r10
  __int64 v15; // r8
  __int64 v16; // rdx
  unsigned __int64 v17; // rdx
  int v18; // r8d
  _KPROCESS *v19; // rax
  __int64 v20; // rdx
  unsigned __int64 v21; // r9
  __int64 v22; // r15
  char v23; // cl
  __int64 v24; // rdx
  __int64 v25; // rbx
  __int64 v26; // r14
  int i; // r11d
  int v28; // r8d
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // r9
  unsigned __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // r9
  __int64 v35; // rdx
  unsigned __int64 v36; // rcx
  int v38; // r9d
  __int64 *v39; // r8
  __int64 v40; // rdx
  int v41; // ebx
  __int64 v42; // r8
  _KPROCESS *v43; // rax
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v45; // rdx
  _KPROCESS *v46; // rax
  unsigned __int64 v47; // rcx
  unsigned __int64 v48; // rax
  __int64 *v49; // rcx
  unsigned __int64 v50; // rax
  unsigned int v51; // ebx
  int v52; // ecx
  __int64 PteShadow; // rax
  unsigned __int64 v54; // r9
  __int64 v55; // rax
  __int64 v56; // rax
  unsigned __int64 v57; // [rsp+30h] [rbp-58h]
  __int64 retaddr; // [rsp+88h] [rbp+0h]
  __int64 v60; // [rsp+98h] [rbp+10h]
  BOOL v61; // [rsp+A0h] [rbp+18h]
  int v62; // [rsp+A8h] [rbp+20h]

  v60 = a2;
  v7 = a4 || (a5 & 4) != 0;
  v8 = (a5 & 2) != 0;
  v9 = (__int64)(a3 << 25) >> 16;
  v10 = *(_DWORD *)(a1 + 184) & 0xF;
  if ( v10 && v9 >= 0xFFFFF68000000000uLL )
  {
    if ( v9 <= 0xFFFFF6FFFFFFFFFFuLL )
    {
      return 0LL;
    }
  }
  else
  {
    v11 = 0;
    if ( !v10 )
    {
      goto LABEL_5;
    }
  }
  if ( (*(_QWORD *)(a2 + 24) & 0x3FFFFFFFFFFFFFFFuLL) > 1 && *(__int64 *)(a2 + 40) >= 0
    || (unsigned __int16)*(_DWORD *)(a2 + 32) > 1u )
  {
    return 0LL;
  }
  v11 = 1;
  if ( !v7 )
  {
    goto LABEL_81;
  }
  if ( v9 >= 0xFFFFF68000000000uLL && v9 <= 0xFFFFF6FFFFFFFFFFuLL )
  {
    v61 = ((a3 >> 9) & 0x7FFFFFFFF8LL) == 0x7B7DBEDF68LL;
LABEL_116:
    v13 = 1;
    MiLockNestedPageTable(a1, a3);
    v12 = v61;
    a2 = v60;
    goto LABEL_7;
  }
LABEL_5:
  if ( !v7 )
  {
LABEL_81:
    v13 = 0;
    v12 = 0;
    v61 = 0;
    goto LABEL_7;
  }
  v12 = 0;
  v13 = 0;
  v61 = 0;
  if ( v9 >= 0xFFFFF68000000000uLL && v9 <= 0xFFFFF6FFFFFFFFFFuLL )
  {
    goto LABEL_116;
  }
LABEL_7:
  v62 = 0;
  if ( !v11 )
  {
    goto LABEL_8;
  }
  if ( v12 )
  {
    ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E36440);
  }
  a2 = v60;
  v51 = 0;
LABEL_102:
  if ( _interlockedbittestandset64((volatile signed __int32 *)(a2 + 24), 0x3FuLL) )
  {
    while ( 1 )
    {
      if ( (++v51 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
      {
        if ( KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v51);
          a2 = v60;
          goto LABEL_105;
        }
        a2 = v60;
      }
      _mm_pause();
LABEL_105:
      if ( *(__int64 *)(a2 + 24) >= 0 )
      {
        goto LABEL_102;
      }
    }
  }
  if ( (*(_QWORD *)(a2 + 24) & 0x3FFFFFFFFFFFFFFFuLL) > 1 && *(__int64 *)(a2 + 40) >= 0
    || (v62 = 1, v10) && (unsigned __int16)*(_DWORD *)(a2 + 32) > 1u )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( v61 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E36440);
    }
    if ( v13 )
    {
      MiUnlockPageTableInternal(a1, a3);
    }
    return 0LL;
  }
  v12 = v61;
LABEL_8:
  v14 = 0xFFFFF6FB7DBED7F8uLL;
  if ( !v7 )
  {
    v22 = a1;
    goto LABEL_45;
  }
  if ( v13 )
  {
    PteShadow = *(_QWORD *)a3;
    if ( a3 >= 0xFFFFF6FB7DBED000uLL && a3 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      PteShadow = MiReadPteShadow(a3, *(_QWORD *)a3);
    }
    v22 = a1;
    MiUnlockNestedPageTableWritePte(a1, a3, PteShadow & 0xCFFFFFFFFFFFFFDFuLL, v12);
    goto LABEL_19;
  }
  v15 = *(_QWORD *)a3;
  if ( a3 >= 0xFFFFF6FB7DBED000uLL
    && a3 <= 0xFFFFF6FB7DBED7F8uLL
    && (v15 & 1) != 0
    && ((v15 & 0x20) == 0 || (v15 & 0x42) == 0) )
  {
    v43 = MiPteHasShadow();
    if ( v43 )
    {
      KernelWaitTime = v43[2].KernelWaitTime;
      if ( KernelWaitTime )
      {
        v45 = *(_QWORD *)(KernelWaitTime + 8 * ((a3 >> 3) & 0x1FF));
        if ( (v45 & 0x20) != 0 )
        {
          v15 |= 0x20uLL;
        }
        if ( (v45 & 0x42) != 0 )
        {
          v15 |= 0x42uLL;
        }
      }
    }
  }
  v16 = *(_QWORD *)a3;
  if ( a3 >= 0xFFFFF6FB7DBED000uLL && a3 <= v14 && (v16 & 1) != 0 && ((v16 & 0x20) == 0 || (v16 & 0x42) == 0) )
  {
    v46 = MiPteHasShadow();
    if ( v46 )
    {
      v47 = v46[2].KernelWaitTime;
      if ( v47 )
      {
        if ( (*(_QWORD *)(v47 + 8 * ((a3 >> 3) & 0x1FF)) & 0x20) != 0 )
        {
          v16 |= 0x20uLL;
        }
      }
    }
  }
  v17 = v15 & 0x80FFFFFFFFFFFFDFuLL | v16 & 0x7F00000000000000LL;
  v18 = 0;
  v57 = v17;
  if ( a3 >= 0xFFFFF6FB7DBED000uLL && a3 <= v14 )
  {
    if ( MiPteHasShadow() )
    {
      v18 = 1;
      if ( !HIBYTE(word_140E2DD04) )
      {
        v48 = v57;
        if ( (v57 & 1) != 0 )
        {
          goto LABEL_132;
        }
      }
    }
    else if ( (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) != 0 )
    {
      v48 = v57;
      if ( (v57 & 1) != 0 )
      {
LABEL_132:
        v17 = v48 | 0x8000000000000000uLL;
      }
    }
  }
  *(_QWORD *)a3 = v17;
  if ( v18 && (v19 = MiPteHasShadow()) != 0LL )
  {
    v21 = v19[2].KernelWaitTime;
    v22 = a1;
    if ( v21 )
    {
      v23 = v20;
      v24 = v20 & 0x7FFFFFFFFFFFFFFFLL;
      if ( (v23 & 1) == 0 )
      {
        v24 = 0LL;
      }
      *(_QWORD *)(v21 + 8 * ((a3 >> 3) & 0x1FF)) = v24;
    }
  }
  else
  {
    v22 = a1;
  }
LABEL_19:
  LODWORD(v8) = 1;
  if ( !a4 )
  {
    v12 = v61;
    goto LABEL_44;
  }
  v25 = 1LL;
  v26 = (__int64)(a3 << 25) >> 16;
  if ( *(_DWORD *)(a4 + 8) != 1 )
  {
    v52 = *(_DWORD *)(a4 + 16);
    if ( (v52 & 4) == 0 && v9 >= 0xFFFFF68000000000uLL && v9 <= 0xFFFFF6FFFFFFFFFFuLL )
    {
      *(_DWORD *)(a4 + 16) = v52 | 4;
    }
  }
LABEL_21:
  for ( i = 0; ; i = 1 )
  {
    v28 = *(_DWORD *)(a4 + 28);
    if ( v28 && (*(_DWORD *)(a4 + 16) & 2) == 0 )
    {
      v29 = (unsigned int)(v28 - 1);
      v30 = *(_QWORD *)(a4 + 8 * v29 + 40);
      v31 = v29;
      if ( (v30 & 0xC00) != 0
        || (v32 = *(_QWORD *)(a4 + 8 * v29 + 40) & 0x3FFLL,
            (v30 & 0xFFFFFFFFFFFFF000uLL) + 4096 + ((unsigned __int64)(unsigned int)v32 << 12) != v26)
        || v32 + v25 <= v32 )
      {
        v33 = (unsigned int)(v28 - 1);
        v34 = *(_QWORD *)(a4 + 8 * v33 + 40);
        if ( (v34 & 0xC00) != 0 )
        {
          goto LABEL_30;
        }
      }
      else
      {
        if ( v32 + v25 <= 0x3FF )
        {
          v56 = *(_QWORD *)(a4 + 8 * v29 + 40);
          *(_QWORD *)(a4 + 32) += v25;
          *(_QWORD *)(a4 + 8 * v31 + 40) = (v56 + v25) ^ (v56 ^ (v56 + v25)) & 0xFFFFFFFFFFFFFC00uLL;
          goto LABEL_43;
        }
        v33 = (unsigned int)(v28 - 1);
        v34 = *(_QWORD *)(a4 + 8 * v33 + 40);
      }
      if ( (v34 & 0xFFFFFFFFFFFFF000uLL) == (v25 << 12) + v26 )
      {
        v54 = v34 & 0x3FF;
        if ( v54 + v25 <= 0x3FF && v54 + v25 > v54 )
        {
          v55 = *(_QWORD *)(a4 + 8 * v33 + 40);
          *(_QWORD *)(a4 + 32) += v25;
          *(_QWORD *)(a4 + 8LL * (unsigned int)v33 + 40) = (v55 - (v25 << 12) + v25) ^ ((v55 - (v25 << 12)) ^ (v55 - (v25 << 12) + v25)) & 0xFFFFFFFFFFFFFC00uLL;
LABEL_43:
          v12 = v61;
          goto LABEL_44;
        }
      }
    }
LABEL_30:
    if ( v28 != *(_DWORD *)(a4 + 12) )
    {
      break;
    }
    if ( i )
    {
      if ( !*(_BYTE *)(a4 + 25) )
      {
        *(_BYTE *)(a4 + 25) = 1;
      }
      goto LABEL_43;
    }
    if ( *(_BYTE *)(a4 + 25) )
    {
      goto LABEL_43;
    }
    qsort(
      (void *)(a4 + 40),
      *(unsigned int *)(a4 + 28),
      8uLL,
      (int (__cdecl *)(const void *, const void *))MiTbFlushSort);
    MiCompressTbFlushList(a4);
  }
  v12 = v61;
  while ( v25 )
  {
    v35 = 1024LL;
    if ( (unsigned __int64)(v25 - 1) <= 0x3FF )
    {
      v35 = v25;
    }
    v36 = v26 & 0xFFFFFFFFFFFFF000uLL | ((_WORD)v35 - 1) & 0x3FF;
    v26 += v35 << 12;
    *(_QWORD *)(a4 + 8LL * (unsigned int)(*(_DWORD *)(a4 + 28))++ + 40) = v36;
    *(_QWORD *)(a4 + 32) += v35;
    v25 -= v35;
    if ( v25 && *(_DWORD *)(a4 + 28) == *(_DWORD *)(a4 + 12) )
    {
      goto LABEL_21;
    }
  }
LABEL_44:
  a2 = v60;
LABEL_45:
  if ( v62 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( v12 )
    {
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
      {
        dword_140E36440 = 0;
      }
      else
      {
        ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(&dword_140E36440, retaddr);
      }
    }
  }
  if ( v8 )
  {
    v38 = a5 & 1;
    if ( v9 < 0xFFFFF68000000000uLL || v9 > 0xFFFFF6FFFFFFFFFFuLL )
    {
      v39 = (__int64 *)(((v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
      v40 = *v39;
      if ( (unsigned __int64)v39 >= 0xFFFFF6FB7DBED000uLL
        && (unsigned __int64)v39 <= 0xFFFFF6FB7DBED7F8uLL
        && (v40 & 1) != 0
        && ((v40 & 0x20) == 0 || (v40 & 0x42) == 0) )
      {
        MiPteHasShadow();
      }
      v41 = HIBYTE(v40) & 0xF;
    }
    else
    {
      v49 = (__int64 *)(((v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
      v50 = *v49;
      if ( (unsigned __int64)v49 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v49 <= 0xFFFFF6FB7DBED7F8uLL )
      {
        v50 = MiReadPteShadow((unsigned __int64)v49, *v49);
      }
      v41 = (*(_QWORD *)(48 * ((v50 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL) >> 46) & 7;
    }
    if ( v38 )
    {
      if ( v41 != 7 )
      {
        MiLogPageAccess(v22, a3);
        goto LABEL_51;
      }
LABEL_53:
      v42 = *((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(v22 + 174));
      if ( *(_QWORD *)(v22 + 112) >= *(_QWORD *)(v42 + 21216) )
      {
        _InterlockedCompareExchange((volatile signed __int32 *)(v42 + 21392), 5, 0);
      }
    }
    else
    {
LABEL_51:
      if ( v41 )
      {
        if ( v41 == 7 )
        {
          goto LABEL_53;
        }
      }
      else if ( (a5 & 8) == 0 )
      {
        MiSetVaAgeListEx(v22, (__int64)(a3 << 25) >> 16, 1u, 1u, 0);
      }
    }
  }
  return 1LL;
}
