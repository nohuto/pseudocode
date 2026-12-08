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
  __int64 v15; // rdx
  ULONG_PTR v16; // r9
  int v17; // r8d
  __int64 v18; // r11
  signed __int64 v19; // rdx
  volatile signed __int64 *v20; // r10
  __int64 v21; // r11
  signed __int64 v22; // rax
  signed __int64 v23; // rcx
  __int64 v24; // r10
  int v25; // r12d
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // r10
  unsigned __int64 updated; // rax
  __int64 v30; // r10
  __int64 v31; // r11
  __int64 v32; // rdx
  __int64 v33; // rcx
  int v34; // [rsp+30h] [rbp-D8h]
  int v35; // [rsp+34h] [rbp-D4h]
  __int64 v36; // [rsp+38h] [rbp-D0h]
  __int64 *v37; // [rsp+40h] [rbp-C8h]
  __int64 v38; // [rsp+48h] [rbp-C0h]
  __int64 v39; // [rsp+48h] [rbp-C0h]
  unsigned __int64 *v40; // [rsp+58h] [rbp-B0h]
  _BYTE v41[16]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v42; // [rsp+70h] [rbp-98h]
  char v43; // [rsp+78h] [rbp-90h]
  __int64 v44; // [rsp+88h] [rbp-80h]
  char v45; // [rsp+90h] [rbp-78h]
  __int64 v46; // [rsp+A0h] [rbp-68h]
  char v47; // [rsp+A8h] [rbp-60h]
  __int64 v48; // [rsp+B8h] [rbp-50h]
  char v49; // [rsp+C0h] [rbp-48h]
  __int64 retaddr; // [rsp+108h] [rbp+0h]

  v2 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)(a1 + 16);
  v4 = *(_QWORD *)(a1 + 24);
  v5 = *(_DWORD *)(a1 + 32);
  v36 = *(_QWORD *)a1;
  v35 = *(_DWORD *)(a1 + 36);
  memset_0(v41, 0, 0x68uLL);
  v6 = 48 * v3;
  v7 = (__int64 *)(48 * v3 - 0x220000000000LL);
  v37 = v7;
  v8 = 48 * v4;
  v9 = *(_DWORD *)(v2 + 28);
  v40 = (unsigned __int64 *)(48 * v4 - 0x220000000000LL);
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
      || MiIsDecayPfn(v6 / 48) )
    {
LABEL_67:
      v11 = 5;
    }
    else
    {
      if ( (v10 & 0x70000) == 0x60000 || (unsigned int)MiGetPfnSlabType(v28) != 9 )
      {
        goto LABEL_5;
      }
      v11 = 5;
    }
LABEL_6:
    v34 = v11;
    v38 = 88LL * v11;
    if ( v5 == 9 && (*(_DWORD *)(v6 - 0x21FFFFFFFFE0LL) & 0x8000000) != 0 )
    {
      *(_DWORD *)(a1 + 48) |= 2u;
    }
    v12 = MiPageToNode(v3);
    if ( v12 == (unsigned int)MiPageToNode(v4)
      && v5 == v35
      && ((unsigned int)MiGetPfnSlabType((__int64)v37) != 8
       || (*(_BYTE *)(qword_140E3D480 + 2 * ((unsigned __int64)(v6 / 48) >> 9) + 1) & 0x7F) == (*(_BYTE *)(qword_140E3D480 + 2 * ((unsigned __int64)(v8 / 48) >> 9) + 1) & 0x7F)) )
    {
      v2 = v38 + v36 + 3648;
      MiAcquirePageListLock(v2, v13, v5, 1, v41);
      MiReplaceStandbyLookaside(v3, v4, v5, v41[0]);
    }
    else
    {
      ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v36 + 3680 + v38));
      MiReplaceStandbyLookaside(v3, 0xFFFFFFFFFFFFFFFFuLL, v5, 0);
      v32 = *(_QWORD *)(v8 - 0x21FFFFFFFFF0LL);
      v33 = -9LL;
      if ( (v32 & 0x400) == 0 )
      {
        v33 = -268435457LL;
      }
      v2 = v38 + v36 + 3648;
      *(_QWORD *)(v8 - 0x21FFFFFFFFF0LL) = v32 & v33;
    }
    goto LABEL_13;
  }
  v34 = 0xFFFFFF;
  if ( v9 == 3 )
  {
    if ( (*(_DWORD *)(v8 - 0x21FFFFFFFFF0LL) & 0x400LL) != 0 )
    {
      v2 = 88LL * *(unsigned int *)(a1 + 40) + v36 + 6016;
    }
    else
    {
      v27 = MiDetermineModifiedPageListHead(48 * v4 - 0x220000000000LL, v36, 0);
      v7 = (__int64 *)(48 * v3 - 0x220000000000LL);
      v2 = v27;
    }
  }
  MiAcquirePageListLock(v2, v7, v5, 1, v41);
LABEL_13:
  v14 = *v37 & 0xFFFFFFFFFFLL;
  v15 = *(_QWORD *)(v6 - 0x21FFFFFFFFE8LL);
  v16 = v15 & 0xFFFFFFFFFFLL;
  v39 = v15 & 0xFFFFFFFFFFLL;
  *v40 = *v37 ^ (*v37 ^ *v40) & 0xFFFFFF0000000000uLL;
  *(_QWORD *)(v8 - 0x21FFFFFFFFE8LL) = v15 ^ (v15 ^ *(_QWORD *)(v8 - 0x21FFFFFFFFE8LL)) & 0xFFFFFF0000000000uLL;
  v17 = v34;
  if ( v14 == 0x3FFFFFFFFFLL )
  {
    *(_QWORD *)(v2 + 8) = v4;
LABEL_20:
    v21 = v4 & 0xFFFFFFFFFFLL;
    goto LABEL_21;
  }
  v18 = 6 * v14;
  if ( v34 != 0xFFFFFF && (*(_DWORD *)(a1 + 48) & 2) != 0 && MiIsDecayPfn(v14) )
  {
    MiSetPfnContainingFrame(8 * v18 - 0x220000000000LL, v4);
    v17 = v34;
    v16 = v39;
    goto LABEL_20;
  }
  v19 = *(_QWORD *)(8 * v18 - 0x21FFFFFFFFE8LL);
  v20 = (volatile signed __int64 *)(8 * v18 - 0x21FFFFFFFFE8LL);
  v21 = v4 & 0xFFFFFFFFFFLL;
  v22 = _InterlockedCompareExchange64(v20, v4 ^ (v19 ^ v4) & 0xFFFFFF0000000000uLL, v19);
  if ( v19 != v22 )
  {
    do
    {
      v23 = v22;
      v22 = _InterlockedCompareExchange64(v20, v4 ^ (v22 ^ v4) & 0xFFFFFF0000000000uLL, v22);
    }
    while ( v23 != v22 );
  }
LABEL_21:
  if ( v16 == 0x3FFFFFFFFFLL )
  {
    *(_QWORD *)v2 = v4;
  }
  else
  {
    v24 = 6 * v16;
    if ( v17 != 0xFFFFFF && (*(_DWORD *)(a1 + 48) & 2) != 0 && MiIsDecayPfn(v16) )
    {
      updated = MiUpdateTransitionPteFrame(*(_QWORD *)(8 * v24 - 0x21FFFFFFFFF0LL), v4);
      *(_QWORD *)(v31 + 8 * v30) = updated;
      goto LABEL_26;
    }
    *(_QWORD *)(8 * v24 - 0x220000000000LL) = v21 | *(_QWORD *)(8 * v24 - 0x220000000000LL) & 0xFFFFFF0000000000uLL;
  }
  if ( v17 == 0xFFFFFF )
  {
    goto LABEL_48;
  }
LABEL_26:
  if ( v5 >= 9 )
  {
    if ( v35 >= 9 )
    {
      goto LABEL_28;
    }
    if ( v5 == 9 )
    {
      _InterlockedDecrement64((volatile signed __int64 *)(v2 + 16));
      v26 = 7616LL;
      if ( *(__int64 *)(v6 - 0x21FFFFFFFFD8LL) >= 0 )
      {
        v26 = 16704LL;
      }
      _InterlockedDecrement64((volatile signed __int64 *)(v36 + v26));
      MiDecreaseAvailablePages(v36, 1LL, 0xFFFFFFFFFFFFFFFFuLL, 0);
    }
  }
  if ( (*(_DWORD *)(a1 + 48) & 4) != 0 )
  {
LABEL_48:
    v25 = v35;
    goto LABEL_29;
  }
LABEL_28:
  v25 = v35;
  MiReplaceSecondaryListStandbyPage((__int64)v37, (__int64)v40, v5, v35, v41);
LABEL_29:
  if ( v5 == 9 )
  {
    MiUpdateLargePageCandidateValue(v36, v3, 3, 2, 0LL);
  }
  if ( v25 == 9 )
  {
    MiUpdateLargePageCandidateValue(v36, v4, 3, 3, 0LL);
  }
  if ( dword_140E2F068 == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(qword_140E2F0D0 + 4 * (v3 >> 5)), 1 << (v3 & 0x1F));
  }
  else if ( dword_140E2F068 == 3 )
  {
    _InterlockedAnd((volatile signed __int32 *)(qword_140E2F0D0 + 4 * (v3 >> 5)), ~(1 << (v3 & 0x1F)));
  }
  if ( v41[0] )
  {
    if ( v43 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v42 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    if ( v45 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v44 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    if ( v47 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v46 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    if ( v49 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v48 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd((volatile signed __int32 *)(v2 + 32), 0xBFFFFFFF);
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 32));
    }
    else
    {
      ExpReleaseSpinLockSharedFromDpcLevelInstrumented((volatile signed __int32 *)(v2 + 32), retaddr);
    }
  }
  else
  {
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v2 + 32));
  }
}
