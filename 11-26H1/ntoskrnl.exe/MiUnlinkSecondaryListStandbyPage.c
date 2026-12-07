/*
 * XREFs of MiUnlinkSecondaryListStandbyPage
 * Callers:
 *     MiReplaceSecondaryListStandbyPage
 *     MiSwapNumaStandbyPage
 *     MiUnlinkSingleBatchPage
 * Callees:
 *     MiGetPfnSlabType
 *     MiSearchChannelTable
 */

signed __int64 __fastcall MiUnlinkSecondaryListStandbyPage(__int64 a1, int a2, int a3)
{
  __int64 v4; // rbp
  ULONG_PTR v6; // r8
  __int64 v7; // rdi
  int v8; // edx
  __int64 v9; // r15
  char *v10; // rbx
  __int64 v11; // rbx
  unsigned int v12; // r14d
  unsigned int v13; // r14d
  unsigned __int8 v14; // al
  __int64 v15; // r9
  __int64 v16; // rbx
  unsigned __int64 v17; // rdx
  signed __int64 result; // rax
  unsigned __int64 v19; // r9
  volatile signed __int64 *v20; // rdi
  unsigned __int64 v21; // r11
  unsigned __int64 v22; // rcx
  __int64 v23; // r9
  unsigned __int64 v24; // rdx
  signed __int64 v25; // r8
  volatile signed __int64 *v26; // r10
  unsigned __int64 v27; // rdx
  signed __int64 v28; // r8
  int i; // r9d
  int v30; // r10d
  unsigned __int8 v31; // r10
  volatile signed __int64 v32; // r8
  signed __int64 v33; // rax
  signed __int64 v34; // rcx

  v4 = a2;
  v6 = (a1 + 0x220000000000LL) / 48;
  v7 = 48 * v6;
  v8 = dword_140E2DA44;
  v9 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(48 * v6 - 0x21FFFFFFFFD8LL) >> 43) & 0x3FFLL));
  if ( dword_140E2DA40 > (unsigned int)dword_140E2DA44
    || (v10 = (char *)qword_140E2DAA0 + 16 * dword_140E2DA40, v6 < *(_QWORD *)v10)
    || dword_140E2DA40 != dword_140E2DA44 && v6 >= *((_QWORD *)v10 + 2) )
  {
    for ( i = 0; ; i = v30 + 1 )
    {
      while ( 1 )
      {
        if ( v8 < i )
        {
          KeBugCheckEx(0x1Au, 0x5180uLL, v6, 0LL, 0LL);
        }
        v30 = (i + v8) >> 1;
        v10 = (char *)qword_140E2DAA0 + 16 * v30;
        if ( v6 >= *(_QWORD *)v10 )
        {
          break;
        }
        if ( !v30 )
        {
          KeBugCheckEx(0x1Au, 0x5180uLL, v6, (ULONG_PTR)v10, 0LL);
        }
        v8 = v30 - 1;
      }
      if ( v30 == dword_140E2DA44 || v6 < *((_QWORD *)v10 + 2) )
      {
        break;
      }
    }
    dword_140E2DA40 = (i + v8) >> 1;
  }
  v11 = *((unsigned int *)v10 + 2);
  v12 = *(_DWORD *)(v7 - 0x21FFFFFFFFE0LL);
  if ( (*(_QWORD *)(v7 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) != 0 )
  {
    goto LABEL_47;
  }
  if ( (*(_DWORD *)(v7 - 0x21FFFFFFFFE0LL) & 0x8000000) == 0 )
  {
LABEL_6:
    v13 = HIBYTE(v12) & 7;
    goto LABEL_7;
  }
  if ( (unsigned __int64)(v7 - 0x220000000000LL) < 0xFFFFDE0000000000uLL
    || v7 - 0x220000000000LL >= (unsigned __int64)(48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL)
    || v7 / 48 >= qword_140E34B70 && v7 / 48 < qword_140E34B70 + 2048 )
  {
LABEL_47:
    v13 = 5;
  }
  else
  {
    if ( (v12 & 0x70000) == 0x60000 || (unsigned int)MiGetPfnSlabType(v7 - 0x220000000000LL) != 9 )
    {
      goto LABEL_6;
    }
    v13 = 5;
  }
LABEL_7:
  if ( qword_140E2DAA8 )
  {
    v14 = *((_BYTE *)MiSearchChannelTable(v6) + 12);
  }
  else
  {
    v14 = 0;
  }
  v15 = *(_QWORD *)(v9 + 16);
  if ( (int)v4 < 9 )
  {
    if ( (_DWORD)v4 == 8 )
    {
      v31 = *(_BYTE *)(qword_140E3D480 + 2 * ((unsigned __int64)(v7 / 48) >> 9) + 1) & 0x7F;
    }
    else
    {
      v31 = 0;
    }
    v16 = *(_QWORD *)(56320 * v11 + v15 + 232 * v4 + 14824) + 88 * (v13 | (8LL * v31));
  }
  else
  {
    v16 = v15 + 88 * (v13 | (8 * (v14 + 80 * v11))) + 4160;
  }
  v17 = (8LL * (*(_DWORD *)(a1 + 36) & 0xFFE00000)) | (((*(_QWORD *)a1 >> 20) | *(_QWORD *)(a1 + 40) & 0xF80000000000000uLL) >> 20);
  result = (*(_QWORD *)(a1 + 24) >> 40) & 0x7FFFFLL;
  v19 = result | ((unsigned __int64)(*(_DWORD *)(a1 + 36) & 0x1FFFFF) << 19);
  if ( v17 == 0x3FFFFFFFFFLL )
  {
    *(_QWORD *)(v16 + 8) = v19;
  }
  else
  {
    v20 = (volatile signed __int64 *)(48 * v17 - 0x21FFFFFFFFE8LL);
    v21 = v19 << 40;
    v22 = v19 << 40;
    if ( a3 )
    {
      *(_QWORD *)(48 * v17 - 0x21FFFFFFFFE8LL) = v21 ^ (*v20 ^ v22) & 0xF80000FFFFFFFFFFuLL;
    }
    else
    {
      v32 = *v20;
      v33 = _InterlockedCompareExchange64(v20, v21 ^ (*v20 ^ v22) & 0xF80000FFFFFFFFFFuLL, *v20);
      if ( v32 != v33 )
      {
        do
        {
          v34 = v33;
          v33 = _InterlockedCompareExchange64(v20, v21 ^ (v33 ^ v21) & 0xF80000FFFFFFFFFFuLL, v33);
        }
        while ( v34 != v33 );
      }
    }
    result = 0xFFFFDE0000000024uLL;
    *(_DWORD *)(48 * v17 - 0x21FFFFFFFFDCLL) = *(_DWORD *)(48 * v17 - 0x21FFFFFFFFDCLL) & 0xFFE00000 | (v19 >> 19);
  }
  if ( v19 == 0x3FFFFFFFFFLL )
  {
    *(_QWORD *)v16 = v17;
  }
  else
  {
    v23 = 6 * v19;
    *(_QWORD *)(8 * v23 - 0x220000000000LL) = *(_QWORD *)(8 * v23 - 0x220000000000LL) & 0xFFFFFFFFFFLL | (v17 << 40);
    *(_DWORD *)(8 * v23 - 0x21FFFFFFFFDCLL) = *(_DWORD *)(8 * v23 - 0x21FFFFFFFFDCLL) & 0x1FFFFF | ((unsigned int)(v17 >> 24) << 21);
    v24 = v17 >> 35;
    v25 = *(_QWORD *)(8 * v23 - 0x21FFFFFFFFD8LL);
    v26 = (volatile signed __int64 *)(8 * v23 - 0x21FFFFFFFFD8LL);
    result = _InterlockedCompareExchange64(v26, (v24 << 55) | v25 & 0xF07FFFFFFFFFFFFFuLL, v25);
    if ( v25 != result )
    {
      v27 = v24 << 55;
      do
      {
        v28 = result;
        result = _InterlockedCompareExchange64(v26, v27 ^ result & 0xF07FFFFFFFFFFFFFuLL, result);
      }
      while ( v28 != result );
    }
  }
  _InterlockedDecrement64((volatile signed __int64 *)(v16 + 16));
  if ( (_DWORD)v4 == 8 )
  {
    _InterlockedDecrement64((volatile signed __int64 *)(v9 + 22080));
  }
  return result;
}
