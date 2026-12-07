/*
 * XREFs of MiUnlinkStandbyPage
 * Callers:
 *     MiRemoveLowestPriorityStandbyPage
 * Callees:
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiDecreaseAvailablePages
 *     MiGetPfnSlabType
 *     MiIsDecayPfn
 *     MiPageToNode
 *     MiRestoreTransitionPte
 *     MiSearchChannelTable
 *     MiUnlinkProtectedStandbyPfn
 *     MiUpdateLargePageCandidateValue
 */

__int64 __fastcall MiUnlinkStandbyPage(__int64 a1, char *a2, ULONG_PTR a3, ULONG_PTR a4, int a5)
{
  __int64 v7; // rsi
  __int64 *v8; // rdx
  int v9; // ebp
  __int64 v10; // r9
  __int64 v11; // r11
  __int64 v12; // r8
  volatile signed __int64 *v13; // r8
  volatile signed __int64 v14; // rdx
  signed __int64 v15; // rax
  signed __int64 v16; // rcx
  __int64 v17; // rdi
  unsigned int v18; // r13d
  unsigned int v19; // r13d
  unsigned __int8 v20; // dl
  ULONG_PTR v21; // r12
  __int64 v22; // rdi
  unsigned __int64 v23; // r11
  unsigned __int64 v24; // r10
  volatile signed __int64 *v25; // r12
  unsigned __int64 v26; // r9
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // r11
  signed __int64 v29; // rdx
  volatile signed __int64 *v30; // r9
  signed __int64 v31; // rax
  unsigned __int64 v32; // r11
  signed __int64 v33; // rdx
  volatile signed __int32 *v34; // rcx
  unsigned int v35; // ebx
  __int64 v36; // rax
  __int64 v38; // r9
  volatile signed __int64 v39; // rdx
  signed __int64 v40; // rax
  signed __int64 v41; // rcx
  int v42; // [rsp+30h] [rbp-58h]
  __int64 *v43; // [rsp+38h] [rbp-50h]
  __int64 v44; // [rsp+40h] [rbp-48h]
  __int64 v45; // [rsp+48h] [rbp-40h]
  void *retaddr; // [rsp+88h] [rbp+0h]
  char v48; // [rsp+A0h] [rbp+18h]

  if ( !*(_QWORD *)(a3 + 16) )
  {
    KeBugCheckEx(0x4Eu, 1uLL, a3, *(_QWORD *)(a1 + 22464), 0LL);
  }
  v7 = 48 * a4;
  _InterlockedDecrement64((volatile signed __int64 *)(a3 + 16));
  v8 = (__int64 *)(48 * a4 - 0x220000000000LL);
  v9 = 1;
  v43 = v8;
  if ( (a5 & 0x400000) != 0 )
  {
    goto LABEL_8;
  }
  if ( dword_140E2F068 == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(qword_140E2F0D0 + 4 * (a4 >> 5)), 1 << (a4 & 0x1F));
    goto LABEL_7;
  }
  if ( dword_140E2F068 == 3 )
  {
    _InterlockedAnd((volatile signed __int32 *)(qword_140E2F0D0 + 4 * (a4 >> 5)), ~(1 << a4));
LABEL_7:
    v8 = (__int64 *)(48 * a4 - 0x220000000000LL);
  }
LABEL_8:
  if ( (*(_DWORD *)(v7 - 0x21FFFFFFFFE0LL) & 0x8000000) != 0 )
  {
    MiUnlinkProtectedStandbyPfn(v8);
    v42 = 1;
  }
  else
  {
    v42 = 0;
    v10 = *v8 & 0xFFFFFFFFFFLL;
    v11 = *(_QWORD *)(v7 - 0x21FFFFFFFFE8LL);
    v12 = v11 & 0xFFFFFFFFFFLL;
    if ( (v11 & 0xFFFFFFFFFFLL) == 0x3FFFFFFFFFLL )
    {
      *(_QWORD *)a3 = v10;
    }
    else
    {
      *(_QWORD *)(48 * v12 - 0x220000000000LL) = *v8 ^ (*v8 ^ *(_QWORD *)(48 * v12 - 0x220000000000LL)) & 0xFFFFFF0000000000uLL;
    }
    if ( v10 == 0x3FFFFFFFFFLL )
    {
      *(_QWORD *)(a3 + 8) = v12;
    }
    else
    {
      v13 = (volatile signed __int64 *)(48 * v10 - 0x21FFFFFFFFE8LL);
      v14 = *v13;
      v15 = _InterlockedCompareExchange64(v13, v11 ^ (v11 ^ *v13) & 0xFFFFFF0000000000uLL, *v13);
      if ( v14 != v15 )
      {
        do
        {
          v16 = v15;
          v15 = _InterlockedCompareExchange64(v13, v11 ^ (v15 ^ v11) & 0xFFFFFF0000000000uLL, v15);
        }
        while ( v16 != v15 );
      }
    }
  }
  v48 = *a2;
  v44 = 48 * (v7 / 48);
  v45 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v44 - 0x21FFFFFFFFD8LL) >> 43) & 0x3FFLL));
  v17 = (unsigned int)MiPageToNode(v7 / 48);
  v18 = *(_DWORD *)(v44 - 0x21FFFFFFFFE0LL);
  if ( (*(_QWORD *)(v44 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) != 0 )
  {
    goto LABEL_54;
  }
  if ( (*(_DWORD *)(v44 - 0x21FFFFFFFFE0LL) & 0x8000000) == 0 )
  {
LABEL_16:
    v19 = HIBYTE(v18) & 7;
    goto LABEL_17;
  }
  if ( (unsigned __int64)(v44 - 0x220000000000LL) < 0xFFFFDE0000000000uLL
    || v44 - 0x220000000000LL >= (unsigned __int64)(48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL)
    || MiIsDecayPfn(v44 / 48, (__int64)((unsigned __int128)(v44 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3) )
  {
LABEL_54:
    v19 = 5;
  }
  else
  {
    if ( (v18 & 0x70000) == 0x60000 || (unsigned int)MiGetPfnSlabType(v38) != 9 )
    {
      goto LABEL_16;
    }
    v19 = 5;
  }
LABEL_17:
  if ( qword_140E2DAA8 )
  {
    v20 = *((_BYTE *)MiSearchChannelTable(v7 / 48) + 12);
  }
  else
  {
    v20 = 0;
  }
  v21 = (ULONG_PTR)v43;
  v22 = *(_QWORD *)(v45 + 16) + 88 * (v19 | (8 * (v20 + 80 * v17)));
  v23 = (8LL * (*(_DWORD *)(v7 - 0x21FFFFFFFFDCLL) & 0xFFE00000)) | ((((unsigned __int64)*v43 >> 20) | *(_QWORD *)(v7 - 0x21FFFFFFFFD8LL) & 0xF80000000000000LL) >> 20);
  v24 = (*(_QWORD *)(v7 - 0x21FFFFFFFFE8LL) >> 40) & 0x7FFFFLL | ((unsigned __int64)(*(_DWORD *)(v7 - 0x21FFFFFFFFDCLL) & 0x1FFFFF) << 19);
  if ( v23 == 0x3FFFFFFFFFLL )
  {
    *(_QWORD *)(v22 + 4168) = v24;
  }
  else
  {
    v25 = (volatile signed __int64 *)(48 * v23 - 0x21FFFFFFFFE8LL);
    v26 = v24 << 40;
    v27 = v24 << 40;
    if ( v48 )
    {
      *(_QWORD *)(48 * v23 - 0x21FFFFFFFFE8LL) = v26 ^ (*v25 ^ v27) & 0xF80000FFFFFFFFFFuLL;
    }
    else
    {
      v39 = *v25;
      v40 = _InterlockedCompareExchange64(v25, v26 ^ (*v25 ^ v27) & 0xF80000FFFFFFFFFFuLL, *v25);
      if ( v39 != v40 )
      {
        do
        {
          v41 = v40;
          v40 = _InterlockedCompareExchange64(v25, v26 ^ (v40 ^ v26) & 0xF80000FFFFFFFFFFuLL, v40);
        }
        while ( v41 != v40 );
      }
    }
    v21 = (ULONG_PTR)v43;
    *(_DWORD *)(48 * v23 - 0x21FFFFFFFFDCLL) = *(_DWORD *)(48 * v23 - 0x21FFFFFFFFDCLL) & 0xFFE00000 | (v24 >> 19);
  }
  if ( v24 == 0x3FFFFFFFFFLL )
  {
    *(_QWORD *)(v22 + 4160) = v23;
  }
  else
  {
    *(_QWORD *)(48 * v24 - 0x220000000000LL) = *(_QWORD *)(48 * v24 - 0x220000000000LL) & 0xFFFFFFFFFFLL | (v23 << 40);
    *(_DWORD *)(48 * v24 - 0x21FFFFFFFFDCLL) = *(_DWORD *)(48 * v24 - 0x21FFFFFFFFDCLL) & 0x1FFFFF | ((unsigned int)(v23 >> 24) << 21);
    v28 = v23 >> 35;
    v29 = *(_QWORD *)(48 * v24 - 0x21FFFFFFFFD8LL);
    v30 = (volatile signed __int64 *)(48 * v24 - 0x21FFFFFFFFD8LL);
    v31 = _InterlockedCompareExchange64(v30, v29 & 0xF07FFFFFFFFFFFFFuLL | (v28 << 55), v29);
    if ( v29 != v31 )
    {
      v32 = v28 << 55;
      do
      {
        v33 = v31;
        v31 = _InterlockedCompareExchange64(v30, v32 ^ v31 & 0xF07FFFFFFFFFFFFFuLL, v31);
      }
      while ( v33 != v31 );
    }
  }
  _InterlockedDecrement64((volatile signed __int64 *)(v22 + 4176));
  if ( v42 )
  {
    *(_DWORD *)(v7 - 0x21FFFFFFFFE0LL) &= ~0x8000000u;
  }
  if ( *a2 )
  {
    if ( a2[24] )
    {
      _InterlockedAnd64((volatile signed __int64 *)(*((_QWORD *)a2 + 2) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
      a2[24] = 0;
    }
    if ( a2[48] )
    {
      _InterlockedAnd64((volatile signed __int64 *)(*((_QWORD *)a2 + 5) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
      a2[48] = 0;
    }
    if ( a2[72] )
    {
      _InterlockedAnd64((volatile signed __int64 *)(*((_QWORD *)a2 + 8) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
      a2[72] = 0;
    }
    if ( a2[96] )
    {
      _InterlockedAnd64((volatile signed __int64 *)(*((_QWORD *)a2 + 11) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
      a2[96] = 0;
    }
    v34 = (volatile signed __int32 *)(a3 + 32);
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd(v34, 0xBFFFFFFF);
      _InterlockedDecrement(v34);
    }
    else
    {
      ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v34, retaddr);
    }
  }
  else
  {
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a3 + 32));
  }
  MiUpdateLargePageCandidateValue(a1, a4, 3, 2, 0LL);
  v35 = MiDecreaseAvailablePages(a1, 1LL, 0xFFFFFFFFFFFFFFFFuLL, a5);
  *(_QWORD *)(v7 - 0x21FFFFFFFFE8LL) &= 0xFFFFFF0000000000uLL;
  MiRestoreTransitionPte(v21);
  v36 = 7616LL;
  if ( *(__int64 *)(v7 - 0x21FFFFFFFFD8LL) >= 0 )
  {
    v9 = 0;
  }
  if ( !v9 )
  {
    v36 = 16704LL;
  }
  _InterlockedDecrement64((volatile signed __int64 *)(a1 + v36));
  return v35;
}
