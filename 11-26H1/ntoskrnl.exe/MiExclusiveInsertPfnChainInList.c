/*
 * XREFs of MiExclusiveInsertPfnChainInList
 * Callers:
 *     MiInsertPagesInList
 * Callees:
 *     MiMakeTransitionPte
 *     MiMarkLockedChainAsProtected
 *     MiPfnToStandbyLookaside
 *     MiSetPfnContainingFrame
 *     MiSetPfnNodeFlinkHigh
 *     MiSetPreviousStandbyPageSecondaryNoLockAsserts
 */

unsigned __int64 __fastcall MiExclusiveInsertPfnChainInList(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rsi
  __int64 v4; // r13
  __int64 v5; // r15
  unsigned __int64 v6; // rdi
  __int64 v7; // r14
  unsigned __int64 result; // rax
  ULONG_PTR v9; // rcx
  __int64 v10; // rdi
  unsigned __int64 v11; // rax
  __int64 v12; // r10
  __int64 v13; // r11
  __int64 v14; // rdx
  unsigned __int64 v15; // rax
  __int64 v16; // r8
  unsigned __int64 v17; // rdx
  __int64 v18; // rcx
  __int128 v19; // [rsp+20h] [rbp-68h] BYREF
  __int128 v20; // [rsp+30h] [rbp-58h]
  __int128 v21; // [rsp+40h] [rbp-48h]
  unsigned __int64 v22; // [rsp+90h] [rbp+8h] BYREF
  unsigned __int64 v23; // [rsp+A0h] [rbp+18h]

  v2 = *(_QWORD *)(a1 + 88);
  v4 = 48LL * *(_QWORD *)a1 - 0x220000000000LL;
  v5 = 6LL * *(_QWORD *)(a1 + 8);
  v6 = 0xFFFFDE0000000000uLL;
  v23 = 0xFFFFDE0000000000uLL;
  if ( v2 )
  {
    MiMarkLockedChainAsProtected((__int64 *)a1);
    v7 = 0x3FFFFFFFFFLL;
    v14 = (v2 - v12) / 48;
    v15 = *(_QWORD *)(v2 + 16);
    if ( qword_140E2DB00 && (v15 & 0x10) == 0 )
    {
      v15 &= qword_140E2DB08;
    }
    v16 = *(_QWORD *)(v2 + 40);
    *(_QWORD *)(8 * v5 - 0x220000000000LL) = v14 ^ (v14 ^ *(_QWORD *)(8 * v5 - 0x220000000000LL)) & 0xFFFFFF0000000000uLL;
    *(_QWORD *)(v4 + 24) = v16 ^ (v16 ^ *(_QWORD *)(v4 + 24)) & 0xFFFFFF0000000000uLL;
    if ( (v13 & (v15 >> 12)) == v14 )
    {
      *(_QWORD *)(v2 + 16) = MiMakeTransitionPte(*(_QWORD *)a1, 4);
    }
    else
    {
      *(_QWORD *)(v12 + 48 * (v13 & v16)) = *(_QWORD *)a1 ^ (*(_QWORD *)a1 ^ *(_QWORD *)(v12 + 48 * (v13 & v16))) & 0xFFFFFF0000000000uLL;
    }
    result = MiSetPfnContainingFrame(v2, *(_QWORD *)(a1 + 8));
  }
  else
  {
    v7 = a2[1];
    if ( v7 == 0x3FFFFFFFFFLL )
    {
      *a2 = *(_QWORD *)a1;
    }
    else
    {
      *(_QWORD *)(48 * v7 - 0x220000000000LL) = *(_QWORD *)a1 ^ (*(_QWORD *)a1 ^ *(_QWORD *)(48 * v7 - 0x220000000000LL)) & 0xFFFFFF0000000000uLL;
    }
    result = *(_QWORD *)(a1 + 8);
    a2[1] = result;
  }
  if ( *(_DWORD *)(a1 + 28) == 2 )
  {
    v9 = *(_QWORD *)a1;
    LODWORD(v22) = 9;
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    MiPfnToStandbyLookaside(v9, (int *)&v22, v2, (__int64 *)&v19);
    v10 = v20;
    v11 = *(_QWORD *)(v20 + 8);
    v22 = v11;
    if ( v11 == 0x3FFFFFFFFFLL )
    {
      *(_QWORD *)v20 = *(_QWORD *)a1;
    }
    else
    {
      v17 = *(_QWORD *)a1;
      v18 = 48 * v11 - 0x220000000000LL;
      *(_QWORD *)v18 = *(_QWORD *)v18 & 0xFFFFFFFFFFLL | (*(_QWORD *)a1 << 40);
      *(_DWORD *)(v18 + 36) = *(_DWORD *)(v18 + 36) & 0x1FFFFF | ((unsigned int)(v17 >> 24) << 21);
      MiSetPfnNodeFlinkHigh(v18, v17 >> 35);
    }
    MiSetPreviousStandbyPageSecondaryNoLockAsserts(v4, v22, 0);
    *(_QWORD *)(v10 + 8) = *(_QWORD *)(a1 + 8);
    result = *(_QWORD *)(a1 + 16);
    if ( result == 1 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v10 + 16));
    }
    else
    {
      _InterlockedAdd64((volatile signed __int64 *)(v10 + 16), result);
    }
    v6 = v23;
  }
  if ( !v2 )
  {
    *(_QWORD *)(v6 + 8 * v5) = *(_QWORD *)(v6 + 8 * v5) & 0xFFFFFF0000000000uLL | 0x3FFFFFFFFFLL;
    result = v7 ^ (v7 ^ *(_QWORD *)(v4 + 24)) & 0xFFFFFF0000000000uLL;
    *(_QWORD *)(v4 + 24) = result;
  }
  return result;
}
