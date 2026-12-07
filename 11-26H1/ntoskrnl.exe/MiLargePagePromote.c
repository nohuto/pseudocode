/*
 * XREFs of MiLargePagePromote
 * Callers:
 *     MiCoalesceActivePagesIntoFree
 *     MiCoalesceFreeLargePages
 * Callees:
 *     MiConvertBaseLargePage
 *     MiDetermineCoalescedLargePageHeatState
 *     MiGetPfnPageSizeIndex
 *     MiInsertPageInFreeOrZeroedList
 *     MiPageToNode
 *     MiUnlinkFreeOrZeroedPage
 *     MiUpdatePageFileHighInPte
 */

__int64 __fastcall MiLargePagePromote(ULONG_PTR a1, unsigned int a2, __int64 a3, int a4, _DWORD *a5)
{
  __int64 v5; // rbx
  int v6; // ebp
  __int64 v7; // r13
  int PfnPageSizeIndex; // eax
  char v9; // r14
  char v10; // si
  __int64 v11; // rdi
  __int64 v12; // r15
  unsigned __int64 v13; // r12
  __int64 v14; // rbx
  unsigned int v15; // eax
  char v16; // r8
  __int64 v17; // r11
  _BOOL8 v18; // r10
  signed __int64 v19; // rax
  signed __int64 v20; // rtt
  signed __int64 v21; // rdx
  unsigned __int64 v22; // rbx
  int v23; // edx
  unsigned int v24; // ebp
  unsigned __int8 v25; // r12
  __int64 v26; // r15
  __int64 v27; // rax
  unsigned __int64 v28; // rdi
  BOOL v29; // ebx
  unsigned int v30; // ebx
  int v31; // edx
  __int64 v33; // [rsp+38h] [rbp-60h]
  unsigned __int64 v34; // [rsp+40h] [rbp-58h]
  int v37; // [rsp+B0h] [rbp+18h]

  v5 = a2;
  v6 = a4;
  *a5 = 0;
  v7 = 48 * a1 - 0x220000000000LL;
  PfnPageSizeIndex = MiGetPfnPageSizeIndex(v7);
  v9 = 0;
  v10 = 0;
  v11 = v7;
  v12 = MiPageSizes[PfnPageSizeIndex];
  v13 = MiPageSizes[v5];
  v37 = MiLargePageShifts[PfnPageSizeIndex];
  v34 = v13;
  v14 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v7 + 40) >> 43) & 0x3FFLL));
  v15 = MiPageToNode(a1);
  v16 = a2;
  v17 = *(_QWORD *)(v14 + 16) + 56320LL * v15;
  v33 = v17;
  v18 = a2 < 2;
  v20 = *(_QWORD *)(v17 + 8 * v18 + 14104);
  v19 = _InterlockedCompareExchange64(
          (volatile signed __int64 *)(v17 + 8 * v18 + 14104),
          (v20 + 1) ^ (v20 ^ (v20 + 1)) & 0xFFFFFFFFFFFF0000uLL,
          v20);
  if ( v20 != v19 )
  {
    do
    {
      v21 = v19;
      v19 = _InterlockedCompareExchange64(
              (volatile signed __int64 *)(v17 + 8 * v18 + 14104),
              (v19 + 1) ^ (v19 ^ (v19 + 1)) & 0xFFFFFFFFFFFF0000uLL,
              v19);
    }
    while ( v19 != v21 );
    v16 = a2;
  }
  v22 = v13 >> v37;
  if ( v13 >> v37 )
  {
    v23 = a4;
    v24 = 0;
    v25 = 3 - v16;
    v26 = 48 * v12;
    do
    {
      if ( !v23 )
      {
        MiUnlinkFreeOrZeroedPage((v11 + 0x220000000000LL) / 48, 0LL, 0);
        v23 = a4;
      }
      v27 = *(_QWORD *)(v11 + 16);
      v10 |= ((v27 & 0x3E0) != 0) + 1;
      if ( qword_140E2DB00 && (v27 & 0x10) == 0 )
      {
        HIDWORD(v27) &= HIDWORD(qword_140E2DB08);
      }
      v9 |= (HIDWORD(v27) != -3) + 1;
      if ( v24 )
      {
        *(_QWORD *)(v11 + 8) = 0LL;
        *(_DWORD *)(v11 + 36) &= 0xE7FFFFFF;
        *(_DWORD *)(v11 + 32) = *(_DWORD *)(v11 + 32) & 0xFFF8FFFF | 0x60000;
        *(_QWORD *)(v11 + 24) = *(_QWORD *)(v11 + 24) & 0xC000000000000000uLL | 1;
        if ( !v23 )
        {
          *(_DWORD *)(v11 + 32) = *(_DWORD *)(v11 + 32) & 0xFFFF0000 | 2;
        }
      }
      else
      {
        *(_DWORD *)(v11 + 36) ^= (*(_DWORD *)(v11 + 36) ^ (v25 << 27)) & 0x18000000;
      }
      ++v24;
      *(_QWORD *)v11 = 0LL;
      v11 += v26;
    }
    while ( v24 < v22 );
    v6 = a4;
    v17 = v33;
    v13 = v34;
  }
  v28 = v11 - 48 * v13;
  v29 = (v10 & 2) != 0;
  if ( v6 )
  {
    v29 = 1;
  }
  else if ( !(unsigned int)MiDetermineCoalescedLargePageHeatState(a2, v9, (v10 & 2) != 0, v17, a5) )
  {
    *(_QWORD *)(v28 + 16) = MiUpdatePageFileHighInPte(*(_QWORD *)(v28 + 16), 0xFFFFFFFD);
    v30 = v29 + 8193;
    return MiInsertPageInFreeOrZeroedList(a1, v30);
  }
  v30 = v29 + 8193;
  *(_QWORD *)(v28 + 16) = MiUpdatePageFileHighInPte(*(_QWORD *)(v28 + 16), 0);
  if ( v6 )
  {
    *(_QWORD *)(v7 + 24) = *(_QWORD *)(v7 + 24) & 0xC000000000000000uLL | 1;
    MiConvertBaseLargePage(v7, v31);
  }
  return MiInsertPageInFreeOrZeroedList(a1, v30);
}
