/*
 * XREFs of MiReplaceSecondaryListStandbyPage
 * Callers:
 *     MiReplaceTransitionPageInList
 * Callees:
 *     MiGetPfnSlabType
 *     MiGetSlabSecondaryStandbyList
 *     MiInsertSecondaryListStandbyPage
 *     MiIsDecayPfn
 *     MiPageToNode
 *     MiSearchChannelTable
 *     MiUnlinkSecondaryListStandbyPage
 */

signed __int64 __fastcall MiReplaceSecondaryListStandbyPage(__int64 a1, __int64 a2, int a3, int a4, _BYTE *a5)
{
  ULONG_PTR v8; // r14
  int v9; // edi
  ULONG_PTR v10; // rsi
  int v11; // ebx
  char v12; // cl
  int v13; // r9d
  __int64 v14; // r14
  __int64 v15; // rbx
  unsigned int v16; // edi
  unsigned int v17; // edi
  unsigned __int8 v18; // cl
  _QWORD *SlabSecondaryStandbyList; // r11
  __int64 v20; // r8
  unsigned __int64 v21; // r9
  signed __int64 v22; // rdx
  signed __int64 v23; // rax
  signed __int64 v24; // rdx
  __int64 v25; // r10
  signed __int64 v26; // rdx
  signed __int64 v27; // rax
  signed __int64 v28; // rcx
  __int64 v29; // r8
  _QWORD *v30; // rbx
  signed __int64 result; // rax
  signed __int64 v32; // rdx
  int v33; // r8d
  unsigned __int64 v34; // r9
  signed __int64 v35; // rdx
  volatile signed __int64 *v36; // r9
  ULONG_PTR v37; // rsi
  unsigned __int64 v38; // [rsp+38h] [rbp-50h]
  __int128 v39; // [rsp+50h] [rbp-38h] BYREF
  char v40; // [rsp+90h] [rbp+8h]
  __int64 v41; // [rsp+90h] [rbp+8h]

  v39 = 0LL;
  v8 = (a1 + 0x220000000000LL) / 48;
  v9 = MiPageToNode(v8);
  if ( qword_140E2DAA8 )
  {
    v40 = *((_BYTE *)MiSearchChannelTable(v8) + 12);
  }
  else
  {
    v40 = 0;
  }
  v10 = (a2 + 0x220000000000LL) / 48;
  v11 = MiPageToNode(v10);
  if ( qword_140E2DAA8 )
  {
    v12 = *((_BYTE *)MiSearchChannelTable(v10) + 12);
  }
  else
  {
    v12 = 0;
  }
  v13 = a3;
  if ( v9 != v11
    || v40 != v12
    || a3 != a4
    || (unsigned int)MiGetPfnSlabType(a1) == 8
    && (*(_BYTE *)(qword_140E3D480 + 2 * (v8 >> 9) + 1) & 0x7F) != (*(_BYTE *)(qword_140E3D480 + 2 * (v10 >> 9) + 1) & 0x7F) )
  {
    v30 = a5;
    MiUnlinkSecondaryListStandbyPage(a1, v13, *a5 != 0);
    if ( !*a5 )
    {
      v30 = 0LL;
    }
    return MiInsertSecondaryListStandbyPage(a2, a4, v30);
  }
  v14 = 48 * v10;
  v38 = 48 * v10 - 0x220000000000LL;
  v41 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(48 * v10 - 0x21FFFFFFFFD8LL) >> 43) & 0x3FFLL));
  v15 = (unsigned int)MiPageToNode(v10);
  v16 = *(_DWORD *)(48 * v10 - 0x21FFFFFFFFE0LL);
  if ( (*(_QWORD *)(48 * v10 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) != 0 )
  {
    goto LABEL_29;
  }
  if ( (*(_DWORD *)(v14 - 0x21FFFFFFFFE0LL) & 0x8000000) == 0 )
  {
    goto LABEL_11;
  }
  if ( v38 < 0xFFFFDE0000000000uLL
    || v38 >= 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
    || MiIsDecayPfn(v14 / 48, (__int64)((unsigned __int128)(v14 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3) )
  {
LABEL_29:
    v17 = 5;
    goto LABEL_12;
  }
  if ( (v16 & 0x70000) != 0x60000 && (unsigned int)MiGetPfnSlabType(v29) == 9 )
  {
    v17 = 5;
    goto LABEL_12;
  }
LABEL_11:
  v17 = HIBYTE(v16) & 7;
LABEL_12:
  if ( qword_140E2DAA8 )
  {
    v18 = *((_BYTE *)MiSearchChannelTable(v10) + 12);
  }
  else
  {
    v18 = 0;
  }
  if ( a4 < 9 )
  {
    SlabSecondaryStandbyList = (_QWORD *)MiGetSlabSecondaryStandbyList(
                                           v41,
                                           v38,
                                           a4,
                                           v15,
                                           v17,
                                           (unsigned __int8 *)&v39 + 8);
  }
  else
  {
    SlabSecondaryStandbyList = (_QWORD *)(88 * (v17 | (8LL * v18)) + *(_QWORD *)(v41 + 16) + 56320 * v15 + 4160);
  }
  v20 = *(_QWORD *)(a1 + 40);
  v21 = (8LL * (*(_DWORD *)(a1 + 36) & 0xFFE00000)) | (((*(_QWORD *)a1 >> 20) | v20 & 0xF80000000000000uLL) >> 20);
  *(_QWORD *)a2 = *(_QWORD *)a2 & 0xFFFFFFFFFFLL | (v21 << 40);
  *(_DWORD *)(a2 + 36) = *(_DWORD *)(a2 + 36) & 0x1FFFFF | ((unsigned int)(v21 >> 24) << 21);
  v22 = *(_QWORD *)(a2 + 40);
  v23 = _InterlockedCompareExchange64(
          (volatile signed __int64 *)(a2 + 40),
          v20 ^ (v22 ^ v20) & 0xF07FFFFFFFFFFFFFuLL,
          v22);
  if ( v22 != v23 )
  {
    do
    {
      v24 = v23;
      v23 = _InterlockedCompareExchange64(
              (volatile signed __int64 *)(a2 + 40),
              (v21 >> 35 << 55) ^ v23 & 0xF07FFFFFFFFFFFFFuLL,
              v23);
    }
    while ( v24 != v23 );
  }
  if ( v21 == 0x3FFFFFFFFFLL )
  {
    SlabSecondaryStandbyList[1] = v10;
  }
  else
  {
    v25 = 48 * v21;
    v26 = *(_QWORD *)(48 * v21 - 0x21FFFFFFFFE8LL);
    v27 = _InterlockedCompareExchange64(
            (volatile signed __int64 *)(48 * v21 - 0x21FFFFFFFFE8LL),
            (v10 << 40) ^ (v26 ^ (v10 << 40)) & 0xF80000FFFFFFFFFFuLL,
            v26);
    if ( v26 != v27 )
    {
      do
      {
        v28 = v27;
        v27 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(v25 - 0x21FFFFFFFFE8LL),
                (v10 << 40) ^ (v27 ^ (v10 << 40)) & 0xF80000FFFFFFFFFFuLL,
                v27);
      }
      while ( v28 != v27 );
    }
    *(_DWORD *)(v25 - 0x21FFFFFFFFDCLL) = (v10 >> 19) ^ (*(_DWORD *)(v25 - 0x21FFFFFFFFDCLL) ^ (v10 >> 19)) & 0xFFE00000;
  }
  v33 = *(_DWORD *)(a1 + 36);
  v34 = (*(_QWORD *)(a1 + 24) >> 40) & 0x7FFFFLL | ((unsigned __int64)(v33 & 0x1FFFFF) << 19);
  *(_QWORD *)(a2 + 24) = (*(_QWORD *)(a1 + 24) >> 40 << 40) ^ (*(_QWORD *)(a2 + 24) ^ (*(_QWORD *)(a1 + 24) >> 40 << 40)) & 0xF80000FFFFFFFFFFuLL;
  result = *(unsigned int *)(a2 + 36);
  *(_DWORD *)(a2 + 36) = v33 ^ (result ^ v33) & 0xFFE00000;
  if ( v34 == 0x3FFFFFFFFFLL )
  {
    *SlabSecondaryStandbyList = v10;
  }
  else
  {
    *(_QWORD *)(48 * v34 - 0x220000000000LL) = *(_QWORD *)(48 * v34 - 0x220000000000LL) & 0xFFFFFFFFFFLL | (v10 << 40);
    *(_DWORD *)(48 * v34 - 0x21FFFFFFFFDCLL) = *(_DWORD *)(48 * v34 - 0x21FFFFFFFFDCLL) & 0x1FFFFF | ((unsigned int)(v10 >> 24) << 21);
    v35 = *(_QWORD *)(48 * v34 - 0x21FFFFFFFFD8LL);
    v36 = (volatile signed __int64 *)(48 * v34 - 0x21FFFFFFFFD8LL);
    v37 = v10 >> 35 << 55;
    result = _InterlockedCompareExchange64(v36, v37 ^ (v37 ^ v35) & 0xF07FFFFFFFFFFFFFuLL, v35);
    if ( v35 != result )
    {
      do
      {
        v32 = result;
        result = _InterlockedCompareExchange64(v36, v37 ^ (v37 ^ result) & 0xF07FFFFFFFFFFFFFuLL, result);
      }
      while ( v32 != result );
    }
  }
  return result;
}
