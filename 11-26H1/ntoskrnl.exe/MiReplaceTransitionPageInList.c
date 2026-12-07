/*
 * XREFs of MiReplaceTransitionPageInList
 * Callers:
 *     MiReplaceTransitionPage
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     memset_0
 *     MiAcquirePageListLock
 *     MiDecreaseAvailablePages
 *     MiDetermineModifiedPageListHead
 *     MiGetPfnSlabType
 *     MiIsDecayPfn
 *     MiPageToNode
 *     MiReplaceSecondaryListStandbyPage
 *     MiReplaceStandbyLookaside
 *     MiSetPfnContainingFrame
 *     MiUnlinkPageFromListEx
 *     MiUpdateLargePageCandidateValue
 *     MiUpdateTransitionPteFrame
 */

void __fastcall MiReplaceTransitionPageInList(__int64 a1)
{
  __int64 v2; // rbx
  ULONG_PTR v3; // rsi
  ULONG_PTR v4; // r15
  int v5; // r14d
  __int64 v6; // r12
  __int64 *v7; // r10
  __int64 v8; // r13
  int v9; // eax
  unsigned int v10; // r8d
  unsigned int v11; // r8d
  int v12; // ebx
  __int64 *v13; // r10
  ULONG_PTR v14; // r10
  unsigned __int64 v15; // rdx
  ULONG_PTR v16; // r9
  int v17; // r8d
  __int64 v18; // r11
  volatile signed __int64 *v19; // r10
  __int64 v20; // r11
  signed __int64 v21; // rax
  signed __int64 v22; // rcx
  __int64 v23; // r10
  int v24; // r12d
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // r10
  unsigned __int64 updated; // rax
  __int64 v29; // r10
  __int64 v30; // r11
  __int64 v31; // rdx
  __int64 v32; // rcx
  int v33; // [rsp+30h] [rbp-D8h]
  int v34; // [rsp+34h] [rbp-D4h]
  __int64 v35; // [rsp+38h] [rbp-D0h]
  __int64 *v36; // [rsp+40h] [rbp-C8h]
  __int64 v37; // [rsp+48h] [rbp-C0h]
  __int64 v38; // [rsp+48h] [rbp-C0h]
  unsigned __int64 *v39; // [rsp+58h] [rbp-B0h]
  _BYTE v40[16]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v41; // [rsp+70h] [rbp-98h]
  char v42; // [rsp+78h] [rbp-90h]
  __int64 v43; // [rsp+88h] [rbp-80h]
  char v44; // [rsp+90h] [rbp-78h]
  __int64 v45; // [rsp+A0h] [rbp-68h]
  char v46; // [rsp+A8h] [rbp-60h]
  __int64 v47; // [rsp+B8h] [rbp-50h]
  char v48; // [rsp+C0h] [rbp-48h]
  void *retaddr; // [rsp+108h] [rbp+0h]

  v2 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)(a1 + 16);
  v4 = *(_QWORD *)(a1 + 24);
  v5 = *(_DWORD *)(a1 + 32);
  v35 = *(_QWORD *)a1;
  v34 = *(_DWORD *)(a1 + 36);
  memset_0(v40, 0, 0x68uLL);
  v6 = 48 * v3;
  v7 = (__int64 *)(48 * v3 - 0x220000000000LL);
  v36 = v7;
  v8 = 48 * v4;
  v9 = *(_DWORD *)(v2 + 28);
  v39 = (unsigned __int64 *)(48 * v4 - 0x220000000000LL);
  if ( v9 == 2 )
  {
    if ( v5 < 9 && (*(_DWORD *)(v6 - 0x21FFFFFFFFE0LL) & 0x8000000) != 0 )
    {
      MiUnlinkPageFromListEx(48 * v3 - 0x220000000000LL, 0);
      *(_DWORD *)(v8 - 0x21FFFFFFFFE0LL) &= ~0x8000000u;
      *(_DWORD *)(a1 + 48) |= 4u;
      return;
    }
    v10 = *(_DWORD *)(v6 - 0x21FFFFFFFFE0LL);
    if ( (*(_QWORD *)(v6 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) != 0 )
    {
      goto LABEL_67;
    }
    if ( (*(_DWORD *)(v6 - 0x21FFFFFFFFE0LL) & 0x8000000) == 0 )
    {
LABEL_5:
      v11 = HIBYTE(v10) & 7;
      goto LABEL_6;
    }
    if ( (unsigned __int64)v7 < 0xFFFFDE0000000000uLL
      || (unsigned __int64)v7 >= 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
      || MiIsDecayPfn(v6 / 48, (__int64)((unsigned __int128)(v6 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3) )
    {
LABEL_67:
      v11 = 5;
    }
    else
    {
      if ( (v10 & 0x70000) == 0x60000 || (unsigned int)MiGetPfnSlabType(v27) != 9 )
      {
        goto LABEL_5;
      }
      v11 = 5;
    }
LABEL_6:
    v33 = v11;
    v37 = 88LL * v11;
    if ( v5 == 9 && (*(_DWORD *)(v6 - 0x21FFFFFFFFE0LL) & 0x8000000) != 0 )
    {
      *(_DWORD *)(a1 + 48) |= 2u;
    }
    v12 = MiPageToNode(v3);
    if ( v12 == (unsigned int)MiPageToNode(v4)
      && v5 == v34
      && ((unsigned int)MiGetPfnSlabType((__int64)v36) != 8
       || (*(_BYTE *)(qword_140E3D480 + 2 * ((unsigned __int64)(v6 / 48) >> 9) + 1) & 0x7F) == (*(_BYTE *)(qword_140E3D480 + 2 * ((unsigned __int64)(v8 / 48) >> 9) + 1) & 0x7F)) )
    {
      v2 = v37 + v35 + 3648;
      MiAcquirePageListLock(v2, v13, v5, 1, v40);
      MiReplaceStandbyLookaside(v3, v4, v5, v40[0]);
    }
    else
    {
      ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v35 + 3680 + v37));
      MiReplaceStandbyLookaside(v3, 0xFFFFFFFFFFFFFFFFuLL, v5, 0);
      v31 = *(_QWORD *)(v8 - 0x21FFFFFFFFF0LL);
      v32 = -9LL;
      if ( (v31 & 0x400) == 0 )
      {
        v32 = -268435457LL;
      }
      v2 = v37 + v35 + 3648;
      *(_QWORD *)(v8 - 0x21FFFFFFFFF0LL) = v31 & v32;
    }
    goto LABEL_13;
  }
  v33 = 0xFFFFFF;
  if ( v9 == 3 )
  {
    if ( (*(_DWORD *)(v8 - 0x21FFFFFFFFF0LL) & 0x400LL) != 0 )
    {
      v2 = 88LL * *(unsigned int *)(a1 + 40) + v35 + 6016;
    }
    else
    {
      v26 = MiDetermineModifiedPageListHead(48 * v4 - 0x220000000000LL, v35, 0);
      v7 = (__int64 *)(48 * v3 - 0x220000000000LL);
      v2 = v26;
    }
  }
  MiAcquirePageListLock(v2, v7, v5, 1, v40);
LABEL_13:
  v14 = *v36 & 0xFFFFFFFFFFLL;
  v15 = *(_QWORD *)(v6 - 0x21FFFFFFFFE8LL);
  v16 = v15 & 0xFFFFFFFFFFLL;
  v38 = v15 & 0xFFFFFFFFFFLL;
  *v39 = *v36 ^ (*v36 ^ *v39) & 0xFFFFFF0000000000uLL;
  *(_QWORD *)(v8 - 0x21FFFFFFFFE8LL) = v15 ^ (v15 ^ *(_QWORD *)(v8 - 0x21FFFFFFFFE8LL)) & 0xFFFFFF0000000000uLL;
  v17 = v33;
  if ( v14 == 0x3FFFFFFFFFLL )
  {
    *(_QWORD *)(v2 + 8) = v4;
LABEL_20:
    v20 = v4 & 0xFFFFFFFFFFLL;
    goto LABEL_21;
  }
  v18 = 6 * v14;
  if ( v33 != 0xFFFFFF && (*(_DWORD *)(a1 + 48) & 2) != 0 && MiIsDecayPfn(v14, v15) )
  {
    MiSetPfnContainingFrame(8 * v18 - 0x220000000000LL, v4);
    v17 = v33;
    v16 = v38;
    goto LABEL_20;
  }
  v15 = *(_QWORD *)(8 * v18 - 0x21FFFFFFFFE8LL);
  v19 = (volatile signed __int64 *)(8 * v18 - 0x21FFFFFFFFE8LL);
  v20 = v4 & 0xFFFFFFFFFFLL;
  v21 = _InterlockedCompareExchange64(v19, v4 ^ (v15 ^ v4) & 0xFFFFFF0000000000uLL, v15);
  if ( v15 != v21 )
  {
    do
    {
      v22 = v21;
      v15 = v4 ^ (v21 ^ v4) & 0xFFFFFF0000000000uLL;
      v21 = _InterlockedCompareExchange64(v19, v15, v21);
    }
    while ( v22 != v21 );
  }
LABEL_21:
  if ( v16 == 0x3FFFFFFFFFLL )
  {
    *(_QWORD *)v2 = v4;
  }
  else
  {
    v23 = 6 * v16;
    if ( v17 != 0xFFFFFF && (*(_DWORD *)(a1 + 48) & 2) != 0 && MiIsDecayPfn(v16, v15) )
    {
      updated = MiUpdateTransitionPteFrame(*(_QWORD *)(8 * v23 - 0x21FFFFFFFFF0LL), v4);
      *(_QWORD *)(v30 + 8 * v29) = updated;
      goto LABEL_26;
    }
    *(_QWORD *)(8 * v23 - 0x220000000000LL) = v20 | *(_QWORD *)(8 * v23 - 0x220000000000LL) & 0xFFFFFF0000000000uLL;
  }
  if ( v17 == 0xFFFFFF )
  {
    goto LABEL_48;
  }
LABEL_26:
  if ( v5 >= 9 )
  {
    if ( v34 >= 9 )
    {
      goto LABEL_28;
    }
    if ( v5 == 9 )
    {
      _InterlockedDecrement64((volatile signed __int64 *)(v2 + 16));
      v25 = 7616LL;
      if ( *(__int64 *)(v6 - 0x21FFFFFFFFD8LL) >= 0 )
      {
        v25 = 16704LL;
      }
      _InterlockedDecrement64((volatile signed __int64 *)(v35 + v25));
      MiDecreaseAvailablePages(v35, 1LL, 0xFFFFFFFFFFFFFFFFuLL, 0);
    }
  }
  if ( (*(_DWORD *)(a1 + 48) & 4) != 0 )
  {
LABEL_48:
    v24 = v34;
    goto LABEL_29;
  }
LABEL_28:
  v24 = v34;
  MiReplaceSecondaryListStandbyPage((__int64)v36, (__int64)v39, v5, v34, v40);
LABEL_29:
  if ( v5 == 9 )
  {
    MiUpdateLargePageCandidateValue(v35, v3, 3, 2, 0LL);
  }
  if ( v24 == 9 )
  {
    MiUpdateLargePageCandidateValue(v35, v4, 3, 3, 0LL);
  }
  if ( dword_140E2F068 == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(qword_140E2F0D0 + 4 * (v3 >> 5)), 1 << (v3 & 0x1F));
  }
  else if ( dword_140E2F068 == 3 )
  {
    _InterlockedAnd((volatile signed __int32 *)(qword_140E2F0D0 + 4 * (v3 >> 5)), ~(1 << (v3 & 0x1F)));
  }
  if ( v40[0] )
  {
    if ( v42 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v41 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    if ( v44 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v43 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    if ( v46 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v45 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    if ( v48 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v47 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd((volatile signed __int32 *)(v2 + 32), 0xBFFFFFFF);
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 32));
    }
    else
    {
      ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v2 + 32, retaddr);
    }
  }
  else
  {
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v2 + 32));
  }
}
