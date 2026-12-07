/*
 * XREFs of MiSharedInsertPfnChainInList
 * Callers:
 *     MiInsertPagesInList
 * Callees:
 *     MiGetPfnSlabType
 *     MiIsDecayPfn
 *     MiPageToNode
 *     MiSearchChannelTable
 *     MiSwizzleInvalidPte
 */

signed __int64 __fastcall MiSharedInsertPfnChainInList(__int64 a1, _QWORD *a2)
{
  __int64 v4; // r15
  __int64 i; // rax
  __int64 v6; // r8
  int v7; // edx
  __int64 v8; // rsi
  __int64 v9; // r10
  unsigned __int64 *v10; // r14
  __int64 v11; // r9
  unsigned int v12; // ebp
  __int64 v13; // r8
  unsigned __int64 v14; // rax
  __int64 v15; // rbx
  unsigned __int64 v16; // r11
  __int64 v17; // r8
  signed __int64 v18; // rdx
  signed __int64 result; // rax
  signed __int64 v20; // rcx
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // r11
  __int64 v23; // rbx
  unsigned int v24; // r11d
  unsigned int v25; // r11d
  ULONG_PTR v26; // r12
  __int64 v27; // r14
  __int64 v28; // rbx
  unsigned int v29; // r8d
  unsigned __int8 v30; // cl
  unsigned __int64 v31; // r10
  unsigned __int64 v32; // r11
  __int64 v33; // rbx
  ULONG_PTR v34; // r9
  volatile signed __int64 *v35; // r8
  ULONG_PTR v36; // r9
  volatile signed __int64 v37; // rdx
  signed __int64 v38; // rax
  signed __int64 v39; // rdx
  unsigned __int64 v40; // r8
  __int64 v41; // r9
  signed __int64 v42; // rdx
  unsigned __int64 v43; // r11
  signed __int64 v44; // rax
  signed __int64 v45; // rdx
  int v46; // ecx
  __int64 v47; // r9
  __int64 v48; // r8
  __int64 v49; // r12
  unsigned int v50; // ebx
  unsigned int v51; // ebx
  __int64 v52; // [rsp+20h] [rbp-58h]
  __int64 v53; // [rsp+80h] [rbp+8h]
  __int64 v54; // [rsp+88h] [rbp+10h]
  __int64 v55; // [rsp+90h] [rbp+18h]

  v4 = *(_QWORD *)(a1 + 88);
  if ( v4 )
  {
    for ( i = *(_QWORD *)a1; i != 0x3FFFFFFFFFLL; *(_DWORD *)(8 * v6 - 0x21FFFFFFFFE0LL) = v7 )
    {
      v6 = 6 * i;
      v7 = *(_DWORD *)(48 * i - 0x21FFFFFFFFE0LL) | 0x8000000;
      i = *(_QWORD *)(48 * i - 0x220000000000LL) & 0xFFFFFFFFFFLL;
    }
  }
  v8 = 48LL * *(_QWORD *)a1;
  v52 = 48LL * *(_QWORD *)(a1 + 8);
  v9 = a2[1];
  v10 = (unsigned __int64 *)(v52 - 0x220000000000LL);
  v11 = a2[4];
  v12 = 5;
  v54 = v9;
  v53 = v11;
  if ( !v4 )
  {
    v21 = v8 - 0x220000000000LL;
    v22 = 0xFFFFFF0000000000uLL;
    if ( v9 != 0x3FFFFFFFFFLL )
    {
      *(_QWORD *)(48 * v9 - 0x220000000000LL) = *(_QWORD *)a1 ^ (*(_QWORD *)a1 ^ *(_QWORD *)(48 * v9 - 0x220000000000LL)) & 0xFFFFFF0000000000uLL;
      goto LABEL_15;
    }
    v49 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v8 - 0x21FFFFFFFFD8LL) >> 43) & 0x3FFLL));
    v50 = *(_DWORD *)(v8 - 0x21FFFFFFFFE0LL);
    if ( (*(_QWORD *)(v8 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) == 0 )
    {
      if ( (*(_DWORD *)(v8 - 0x21FFFFFFFFE0LL) & 0x8000000) == 0 )
      {
        goto LABEL_60;
      }
      if ( v21 >= 0xFFFFDE0000000000uLL
        && v21 < 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
        && !MiIsDecayPfn(v8 / 48, (__int64)((unsigned __int128)(v8 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3) )
      {
        if ( (v50 & 0x70000) != 0x60000 && (unsigned int)MiGetPfnSlabType(v21) == 9 )
        {
          v51 = 5;
          goto LABEL_61;
        }
LABEL_60:
        v51 = HIBYTE(v50) & 7;
LABEL_61:
        *(_QWORD *)(88LL * v51 + v49 + 3648) = *(_QWORD *)a1;
LABEL_15:
        if ( v11 != 0x3FFFFFFFFFLL )
        {
          result = 0xFFFFDE0000000018uLL;
          *(_QWORD *)(48 * v11 - 0x21FFFFFFFFE8LL) = *(_QWORD *)(a1 + 8) ^ v22 & (*(_QWORD *)(a1 + 8) ^ *(_QWORD *)(48 * v11 - 0x21FFFFFFFFE8LL));
          goto LABEL_21;
        }
        v23 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v8 - 0x21FFFFFFFFD8LL) >> 43) & 0x3FFLL));
        v24 = *(_DWORD *)(v8 - 0x21FFFFFFFFE0LL);
        if ( (*(_QWORD *)(v8 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) == 0 )
        {
          if ( (*(_DWORD *)(v8 - 0x21FFFFFFFFE0LL) & 0x8000000) == 0 )
          {
            goto LABEL_19;
          }
          if ( v21 >= 0xFFFFDE0000000000uLL
            && v21 < 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
            && !MiIsDecayPfn(v8 / 48, (__int64)((unsigned __int128)(v8 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3) )
          {
            if ( (v24 & 0x70000) != 0x60000 && (unsigned int)MiGetPfnSlabType(v48) == 9 )
            {
              v25 = 5;
              goto LABEL_20;
            }
LABEL_19:
            v25 = HIBYTE(v24) & 7;
LABEL_20:
            result = *(_QWORD *)(a1 + 8);
            *(_QWORD *)(88LL * v25 + v23 + 3656) = result;
            goto LABEL_21;
          }
        }
        v25 = 5;
        goto LABEL_20;
      }
    }
    v51 = 5;
    goto LABEL_61;
  }
  v13 = (v4 + 0x220000000000LL) / 48;
  v14 = *(_QWORD *)(v4 + 16);
  if ( qword_140E2DB00 && (v14 & 0x10) == 0 )
  {
    v14 &= qword_140E2DB08;
  }
  v15 = *(_QWORD *)(v4 + 40);
  v16 = 0xFFFFFF0000000000uLL;
  *v10 = v13 ^ (v13 ^ *v10) & 0xFFFFFF0000000000uLL;
  *(_QWORD *)(v8 - 0x21FFFFFFFFE8LL) = v15 ^ (v15 ^ *(_QWORD *)(v8 - 0x21FFFFFFFFE8LL)) & 0xFFFFFF0000000000uLL;
  if ( ((v14 >> 12) & 0xFFFFFFFFFFLL) == v13 )
  {
    *(_QWORD *)(v4 + 16) = MiSwizzleInvalidPte(((*(_QWORD *)a1 & 0xFFFFFFFFFFLL) << 12) | 0x880, 0xFFFFFFFFFFLL);
  }
  else
  {
    *(_QWORD *)(48 * (v15 & 0xFFFFFFFFFFLL) - 0x220000000000LL) = *(_QWORD *)a1 ^ (*(_QWORD *)a1 ^ *(_QWORD *)(48 * (v15 & 0xFFFFFFFFFFLL) - 0x220000000000LL)) & 0xFFFFFF0000000000uLL;
  }
  v17 = *(_QWORD *)(a1 + 8);
  v18 = *(_QWORD *)(v4 + 40);
  result = _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 40), v17 ^ v16 & (v17 ^ v18), v18);
  if ( v18 != result )
  {
    do
    {
      v20 = result;
      result = _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 40), v17 ^ v16 & (result ^ v17), result);
    }
    while ( v20 != result );
  }
LABEL_21:
  if ( *(_DWORD *)(a1 + 28) == 2 )
  {
    v26 = *(_QWORD *)a1;
    v27 = 48LL * *(_QWORD *)a1;
    v55 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v27 - 0x21FFFFFFFFD8LL) >> 43) & 0x3FFLL));
    v28 = (unsigned int)MiPageToNode(*(_QWORD *)a1);
    if ( !v4 )
    {
      v29 = *(_DWORD *)(v27 - 0x21FFFFFFFFE0LL);
      if ( (*(_QWORD *)(v27 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) == 0
        && ((*(_DWORD *)(v27 - 0x21FFFFFFFFE0LL) & 0x8000000) == 0
         || (unsigned __int64)(v27 - 0x220000000000LL) >= 0xFFFFDE0000000000uLL
         && v27 - 0x220000000000LL < (unsigned __int64)(48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL)
         && !MiIsDecayPfn(v27 / 48, (__int64)((unsigned __int128)(v27 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3)
         && ((v29 & 0x70000) == 0x60000 || (unsigned int)MiGetPfnSlabType(v47) != 9)) )
      {
        v12 = HIBYTE(v29) & 7;
      }
    }
    if ( qword_140E2DAA8 )
    {
      v30 = *((_BYTE *)MiSearchChannelTable(v26) + 12);
    }
    else
    {
      v30 = 0;
    }
    v31 = a2[7];
    v32 = a2[10];
    v33 = *(_QWORD *)(v55 + 16) + 56320 * v28 + 88 * (v12 | (8LL * v30));
    if ( v31 == 0x3FFFFFFFFFLL )
    {
      *(_QWORD *)(v33 + 4160) = *(_QWORD *)a1;
    }
    else
    {
      v34 = *(_QWORD *)a1;
      *(_QWORD *)(48 * v31 - 0x220000000000LL) = *(_QWORD *)(48 * v31 - 0x220000000000LL) & 0xFFFFFFFFFFLL | (*(_QWORD *)a1 << 40);
      *(_DWORD *)(48 * v31 - 0x21FFFFFFFFDCLL) = *(_DWORD *)(48 * v31 - 0x21FFFFFFFFDCLL) & 0x1FFFFF | ((unsigned int)(v34 >> 24) << 21);
      v35 = (volatile signed __int64 *)(48 * v31 - 0x21FFFFFFFFD8LL);
      v36 = v34 >> 35 << 55;
      v37 = *v35;
      v38 = _InterlockedCompareExchange64(v35, v36 ^ (*v35 ^ v36) & 0xF07FFFFFFFFFFFFFuLL, *v35);
      if ( v37 != v38 )
      {
        do
        {
          v39 = v38;
          v38 = _InterlockedCompareExchange64(v35, v36 ^ (v36 ^ v38) & 0xF07FFFFFFFFFFFFFuLL, v38);
        }
        while ( v39 != v38 );
      }
    }
    if ( v32 == 0x3FFFFFFFFFLL )
    {
      *(_QWORD *)(v33 + 4168) = *(_QWORD *)(a1 + 8);
    }
    else
    {
      v40 = *(_QWORD *)(a1 + 8);
      v41 = 6 * v32;
      *(_QWORD *)(8 * v41 - 0x21FFFFFFFFE8LL) = (v40 << 40) ^ ((v40 << 40) ^ *(_QWORD *)(48 * v32 - 0x21FFFFFFFFE8LL)) & 0xF80000FFFFFFFFFFuLL;
      *(_DWORD *)(8 * v41 - 0x21FFFFFFFFDCLL) = (v40 >> 19) ^ ((v40 >> 19) ^ *(_DWORD *)(48 * v32 - 0x21FFFFFFFFDCLL)) & 0xFFE00000;
    }
    v10 = (unsigned __int64 *)(v52 - 0x220000000000LL);
    *(_QWORD *)(v52 - 0x220000000000LL) = *(_QWORD *)(v52 - 0x220000000000LL) & 0xFFFFFFFFFFLL | (v32 << 40);
    *(_DWORD *)(v52 - 0x21FFFFFFFFDCLL) = *(_DWORD *)(v52 - 0x21FFFFFFFFDCLL) & 0x1FFFFF | ((unsigned int)(v32 >> 24) << 21);
    v42 = *(_QWORD *)(v52 - 0x21FFFFFFFFD8LL);
    v43 = v32 >> 35 << 55;
    v44 = _InterlockedCompareExchange64(
            (volatile signed __int64 *)(v52 - 0x21FFFFFFFFD8LL),
            v43 ^ (v42 ^ v43) & 0xF07FFFFFFFFFFFFFuLL,
            v42);
    if ( v42 != v44 )
    {
      do
      {
        v45 = v44;
        v44 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(v52 - 0x21FFFFFFFFD8LL),
                v43 ^ (v43 ^ v44) & 0xF07FFFFFFFFFFFFFuLL,
                v44);
      }
      while ( v45 != v44 );
    }
    *(_QWORD *)(v8 - 0x21FFFFFFFFE8LL) = (v31 << 40) ^ ((v31 << 40) ^ *(_QWORD *)(v8 - 0x21FFFFFFFFE8LL)) & 0xF80000FFFFFFFFFFuLL;
    v46 = (v31 >> 19) ^ ((v31 >> 19) ^ *(_DWORD *)(v8 - 0x21FFFFFFFFDCLL)) & 0xFFE00000;
    v11 = v53;
    v9 = v54;
    *(_DWORD *)(v8 - 0x21FFFFFFFFDCLL) = v46;
    result = *(_QWORD *)(a1 + 16);
    if ( result == 1 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v33 + 4176));
    }
    else
    {
      _InterlockedAdd64((volatile signed __int64 *)(v33 + 4176), result);
    }
  }
  if ( !v4 )
  {
    *v10 = v11 ^ (v11 ^ *v10) & 0xFFFFFF0000000000uLL;
    result = 0xFFFFDE0000000018uLL;
    *(_QWORD *)(v8 - 0x21FFFFFFFFE8LL) = v9 ^ (v9 ^ *(_QWORD *)(v8 - 0x21FFFFFFFFE8LL)) & 0xFFFFFF0000000000uLL;
  }
  return result;
}
