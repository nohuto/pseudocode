/*
 * XREFs of MiActOnPartitionNodePages
 * Callers:
 *     MiClearPartitionPageBitMap
 *     MiFreePartitionNodePages
 *     MiHotAddPartitionMemory
 *     MiInsertPartitionPages
 *     MiMakePartitionMemoryBlock
 *     MiReturnPartitionPagesToParent
 *     MiUpdatePartitionLargePfnBitMap
 * Callees:
 *     MiChangePagesPartitionId
 *     MiCreatePartitionPages
 *     MiFreePartitionPageRun
 *     MiHotRemoveHugeRange
 *     MiHotRemovePartitionPageRun
 *     MiRemovePartitionPages
 *     MiSplitPfnBitMapsForPartitionHierarchy
 *     MiTransferPartitionPageRun
 *     MiUpdateLargePageBitMap
 *     RtlClearBitsEx
 */

__int64 __fastcall MiActOnPartitionNodePages(_QWORD *a1, unsigned int a2, __int16 a3, __int64 a4)
{
  __int16 v6; // r10
  __int64 result; // rax
  unsigned __int64 v9; // r11
  _QWORD *v10; // rbx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // r12
  unsigned __int64 v13; // rbp
  __int64 v14; // r12
  unsigned __int64 v15; // r9
  unsigned __int64 i; // r10
  _QWORD *v17; // rdx
  __int64 j; // r8
  unsigned __int64 v19; // rsi
  _QWORD *v20; // r9
  unsigned __int64 v21; // r9
  unsigned __int64 v22; // rbx
  unsigned __int64 v23; // r11
  _QWORD *v24; // r8
  __int64 k; // rdx
  unsigned __int64 v26; // rdx
  __int64 v27; // r10
  __int64 v28; // r8
  int v29; // edx
  unsigned __int64 v30; // rdi
  __int64 v31; // rax
  __int64 v32; // rcx
  unsigned __int64 m; // rax
  unsigned __int64 *v34; // rax
  __int64 v35; // rbp
  __int64 v36; // r8
  unsigned __int64 v37; // r8
  unsigned __int64 v38; // rdx
  int v39; // [rsp+A8h] [rbp+10h]

  *(_DWORD *)(a4 + 24) = 0;
  v39 = 0;
  v6 = a3;
  if ( a2 <= 3 && (a1[3] & 0x4000000000000000LL) != 0 )
  {
    v39 = 1;
    a1[3] &= ~0x4000000000000000uLL;
  }
  result = (__int64)(a1 + 4);
  v9 = 0LL;
  do
  {
    v10 = *(_QWORD **)result;
    if ( (__int64)a1[3] < 0 )
    {
      v11 = 0LL;
      v12 = *(_QWORD *)result;
      v13 = 0LL;
      goto LABEL_32;
    }
    v14 = a1[5];
    v15 = (unsigned __int64)v10 - 1;
    for ( i = v9 & -(__int64)(v9 < (unsigned __int64)v10); ; i = 0LL )
    {
      result = v15 - i + 1;
      if ( v15 - i == -1LL )
      {
        goto LABEL_9;
      }
      v17 = (_QWORD *)(v14 + 8 * (i >> 6));
      result = ~*v17;
      for ( j = result | ((1LL << i) - 1); j == -1; j = ~*v17 )
      {
        if ( (unsigned __int64)++v17 > v14 + 8 * (v15 >> 6) )
        {
          goto LABEL_9;
        }
      }
      _BitScanForward64(&v19, ~j);
      v11 = (((__int64)v17 - v14) >> 3 << 6) + v19;
      if ( v11 > v15 )
      {
LABEL_9:
        v11 = -1LL;
      }
      else if ( v11 != -1LL )
      {
        break;
      }
      if ( !i )
      {
        break;
      }
      v20 = (_QWORD *)(v9 + 1);
      if ( v9 + 1 > (unsigned __int64)v10 )
      {
        v20 = v10;
      }
      v15 = (unsigned __int64)v20 - 1;
    }
    if ( v11 < v9 || v11 == -1LL )
    {
      break;
    }
    v21 = a1[4];
    v22 = v21;
    if ( v21 > v11 )
    {
      v23 = v14 + 8 * ((v21 - 1) >> 6);
      v24 = (_QWORD *)(v14 + 8 * (v11 >> 6));
      for ( k = *v24 | ((1LL << v11) - 1); ; k = *v24 )
      {
        v26 = ~k;
        if ( v26 )
        {
          break;
        }
        if ( (unsigned __int64)++v24 > v23 )
        {
          goto LABEL_23;
        }
      }
      _BitScanForward64((unsigned __int64 *)&v27, v26);
      v12 = (((__int64)v24 - v14) >> 3 << 6) + (unsigned int)v27;
      if ( v12 <= v21 )
      {
        for ( m = ~(v26 | ((1LL << v27) - 1)); !m; m = *v34 )
        {
          v34 = v24 + 1;
          if ( (unsigned __int64)(v24 + 1) > v23 )
          {
            LODWORD(m) = 64;
            goto LABEL_45;
          }
          ++v24;
        }
        _BitScanForward64(&m, m);
LABEL_45:
        v35 = a1[4];
        v36 = ((__int64)v24 - a1[5]) >> 3 << 6;
        if ( v36 + (unsigned __int64)(unsigned int)m <= v21 )
        {
          v35 = v36 + (unsigned int)m;
        }
        v13 = v35 - v12;
        if ( v13 )
        {
          v22 = v12;
          goto LABEL_31;
        }
      }
      else
      {
        v13 = 0LL;
      }
    }
    else
    {
LABEL_23:
      v13 = 0LL;
    }
    v12 = a1[4];
LABEL_31:
    v6 = a3;
    v10 = (_QWORD *)(v22 - v11);
LABEL_32:
    v28 = a1[3] & 0x3FFFFFFFFFFFFFFFLL;
    v29 = 0;
    v30 = v28 + v11;
    if ( a2 - 11 <= 1 )
    {
      goto LABEL_51;
    }
    if ( v30 > qword_140E2DB60 || ((*(_QWORD *)(48 * v30 - 0x21FFFFFFFFD8LL) >> 54) & 1) == 0 )
    {
      v29 = 1;
    }
    if ( a2 != 7 )
    {
      if ( a2 == 8 )
      {
        v31 = *(_QWORD *)(a4 + 64);
        v32 = 2LL * *(_QWORD *)(a4 + 40);
        *(_QWORD *)(v31 + 8 * v32 + 16) = v30;
        *(_QWORD *)(v31 + 8 * v32 + 24) = v10;
      }
      else
      {
        if ( a2 )
        {
LABEL_51:
          if ( ((a2 - 1) & 0xFFFFFFFD) != 0 )
          {
            switch ( a2 )
            {
              case 4u:
                if ( !v29 )
                {
                  v37 = (v12 + v28) & 0xFFFFFFFFFFFFFE00uLL;
                  v38 = (v30 + 511) & 0xFFFFFFFFFFFFFE00uLL;
                  if ( v38 < v37 )
                  {
                    MiUpdateLargePageBitMap(*(_QWORD *)a4, v38, v37 - v38, 1);
                  }
                }
                break;
              case 5u:
                if ( !(unsigned int)MiSplitPfnBitMapsForPartitionHierarchy(*(ULONG_PTR **)a4, v30, (__int64)v10) )
                {
                  *(_DWORD *)(a4 + 24) = -1073741670;
                }
                break;
              case 6u:
                if ( !v29 )
                {
                  MiUpdateLargePageBitMap(
                    *(_QWORD *)a4,
                    v30 & 0xFFFFFFFFFFFFFE00uLL,
                    ((v12 + v28 + 511) & 0xFFFFFFFFFFFFFE00uLL) - (v30 & 0xFFFFFFFFFFFFFE00uLL),
                    0);
                }
                MiTransferPartitionPageRun(*(_QWORD *)(a4 + 8), *(ULONG_PTR **)a4, v30, (__int64)v10);
                break;
              case 0xAu:
                MiChangePagesPartitionId((__int16 **)a4, v30, (unsigned __int64)v10, v29);
                break;
              default:
                if ( a2 == 2 || a2 - 11 <= 1 )
                {
                  result = MiCreatePartitionPages(a2, a4, v6, v28 + v11, (__int64)v10, v39, (__int64)a1, v11);
                  if ( (int)result < 0 )
                  {
                    return result;
                  }
                }
                else if ( a2 == 13 )
                {
                  __debugbreak();
                }
                else
                {
                  MiRemovePartitionPages((__int64 *)a4, (__int64)a1, v28 + v11, (unsigned __int64)v10);
                }
                break;
            }
          }
          else
          {
            if ( v29 )
            {
              MiHotRemoveHugeRange(v30, v10, 1);
              *(_DWORD *)(a4 + 24) = 0;
            }
            else
            {
              result = MiHotRemovePartitionPageRun(v30, (__int64)v10, a2, v39, v6);
              *(_DWORD *)(a4 + 24) = result;
              if ( (int)result < 0 )
              {
                return result;
              }
            }
            RtlClearBitsEx((_RTL_BITMAP_EX *)a1 + 2, v11, (unsigned __int64)v10);
            a1[3] &= ~0x8000000000000000uLL;
          }
          goto LABEL_76;
        }
        MiFreePartitionPageRun(1LL, v30, (unsigned __int64)v10, v6, v39);
      }
    }
LABEL_76:
    v6 = a3;
    v9 = v12 + v13;
    result = (__int64)(a1 + 4);
    *(__m128i *)(a4 + 40) = _mm_add_epi64(
                              _mm_unpacklo_epi64((__m128i)1uLL, (__m128i)(unsigned __int64)v10),
                              _mm_loadu_si128((const __m128i *)(a4 + 40)));
  }
  while ( v12 + v13 < a1[4] );
  return result;
}
