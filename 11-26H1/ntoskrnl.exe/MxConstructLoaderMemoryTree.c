/*
 * XREFs of MxConstructLoaderMemoryTree
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     KeQueryPerformanceCounter
 *     MiSearchNumaNodeTable
 *     MxApplyMemoryLimits
 *     MxComputePageTablesNeeded
 *     MxInsertFreeZeroMemoryDescriptor
 *     RtlRbInsertNodeEx
 */

LARGE_INTEGER __fastcall MxConstructLoaderMemoryTree(__int64 a1)
{
  unsigned int v1; // r8d
  unsigned int v3; // eax
  __int64 v4; // rdx
  __int64 *v5; // rcx
  __int64 *v6; // r10
  __int64 *v7; // r11
  __int64 *v8; // rcx
  __int64 *v9; // rcx
  __int64 v10; // r9
  __int64 v11; // rdx
  ULONG_PTR v12; // r13
  _QWORD *v13; // r9
  __int64 v14; // rdi
  _RTL_BALANCED_NODE **v15; // r12
  __int64 v16; // r15
  ULONG_PTR v17; // r14
  __int64 v18; // rsi
  unsigned __int64 v19; // rbx
  unsigned __int64 v20; // rdx
  BOOLEAN v21; // r8
  unsigned __int64 v22; // rax
  __int64 v23; // rcx
  ULONG_PTR v24; // r15
  unsigned int i; // ebx
  _QWORD *v26; // rax
  ULONG_PTR v27; // r8
  __int64 v28; // rax
  int v29; // edx
  __m128i v30; // xmm1
  __int64 j; // rax
  __m128i v32; // xmm0
  __m128i v33; // xmm0
  unsigned __int64 v34; // rcx
  __int64 v35; // r8
  LARGE_INTEGER result; // rax
  __int64 v37; // [rsp+70h] [rbp+8h]
  __int64 v38; // [rsp+78h] [rbp+10h]

  v1 = 64;
  if ( (unsigned __int16)KeNumberNodes > 0x40u || (v1 = (unsigned __int16)KeNumberNodes, KeNumberNodes) )
  {
    v3 = 0;
    do
    {
      v4 = 250LL * v3;
      v5 = &MxBootState[v4 + 10];
      v6 = &MxBootState[v4 + 2];
      MxBootState[v4 + 11] = (__int64)v5;
      v7 = &MxBootState[v4];
      MxBootState[v4 + 10] = (__int64)v5;
      v8 = &MxBootState[v4 + 12];
      MxBootState[v4 + 13] = (__int64)v8;
      MxBootState[v4 + 12] = (__int64)v8;
      v9 = &MxBootState[v4 + 14];
      MxBootState[v4 + 15] = (__int64)v9;
      v10 = 0LL;
      MxBootState[v4 + 14] = (__int64)v9;
      do
      {
        v11 = v10++;
        v11 *= 32LL;
        *(__int64 *)((char *)v7 + v11 + 24) = (__int64)v6 + v11;
        *(__int64 *)((char *)v6 + v11) = (__int64)v6 + v11;
      }
      while ( v10 != 2 );
      ++v3;
    }
    while ( v3 < v1 );
  }
  MxApplyMemoryLimits(a1);
  v12 = 0LL;
  v13 = (_QWORD *)(a1 + 32);
  v14 = *(_QWORD *)(a1 + 32);
  v15 = (_RTL_BALANCED_NODE **)(a1 + 352);
  v16 = 0LL;
  v37 = 0LL;
  while ( (_QWORD *)v14 != v13 )
  {
    v17 = *(_QWORD *)(v14 + 32);
    v18 = *(_QWORD *)(v14 + 40);
    if ( v17 < v12 )
    {
      KeBugCheckEx(0x1Au, 0x303031EuLL, v12, *(_QWORD *)(v14 + 32), *(_QWORD *)(v14 + 40));
    }
    v12 = v17 + v18;
    v19 = *(unsigned int *)(v14 + 24);
    v38 = *(_QWORD *)v14;
    if ( (_DWORD)v19 == 2 || (_DWORD)v19 == 24 )
    {
      v24 = 0LL;
      for ( i = 0; v18; v18 -= v27 )
      {
        v26 = MiSearchNumaNodeTable(v17);
        v27 = v26[2] - v17;
        if ( v18 + v17 <= v26[2] )
        {
          v27 = v18;
        }
        if ( v27 >= v24 )
        {
          i = *((_DWORD *)v26 + 2);
          v24 = v27;
        }
      }
      MxInsertFreeZeroMemoryDescriptor((__int64)&MxBootState[250 * i], (PRTL_BALANCED_NODE)v14);
      v16 = v37;
LABEL_37:
      if ( !v16 )
      {
        qword_140E3D780 = v17;
      }
      MxComputePageTablesNeeded(v16, v14);
      v37 = v14;
      BugCheckParameter3 = v12 - 1;
      v16 = v14;
      goto LABEL_40;
    }
    v20 = (unsigned __int64)*v15;
    if ( (*(_BYTE *)(a1 + 360) & 1) != 0 && v20 )
    {
      v20 ^= (unsigned __int64)v15;
    }
    v21 = 0;
    if ( v20 )
    {
      while ( 1 )
      {
        if ( v17 < *(_QWORD *)(v20 + 32) )
        {
          v22 = *(_QWORD *)v20;
          if ( (*(_BYTE *)(a1 + 360) & 1) != 0 )
          {
            if ( !v22 )
            {
              break;
            }
            v22 ^= v20;
          }
          if ( !v22 )
          {
            break;
          }
        }
        else
        {
          v22 = *(_QWORD *)(v20 + 8);
          if ( (*(_BYTE *)(a1 + 360) & 1) != 0 )
          {
            if ( !v22 )
            {
              goto LABEL_21;
            }
            v22 ^= v20;
          }
          if ( !v22 )
          {
LABEL_21:
            v21 = 1;
            break;
          }
        }
        v20 = v22;
      }
    }
    RtlRbInsertNodeEx((PRTL_RB_TREE)(a1 + 352), (PRTL_BALANCED_NODE)v20, v21, (PRTL_BALANCED_NODE)v14);
    if ( (unsigned int)v19 > 0x2C )
    {
      goto LABEL_37;
    }
    v23 = 0x15C5C0C00048LL;
    if ( !_bittest64(&v23, v19) )
    {
      goto LABEL_37;
    }
LABEL_40:
    v14 = v38;
    v13 = (_QWORD *)(a1 + 32);
  }
  v28 = 0LL;
  v29 = 4;
  do
  {
    *(__m128i *)&MxBootState[v28 + 16009] = _mm_add_epi64(
                                              _mm_load_si128((const __m128i *)&_xmm),
                                              _mm_loadu_si128((const __m128i *)&MxBootState[v28 + 16009]));
    v28 += 2LL;
  }
  while ( v28 != 4 );
  v30 = 0LL;
  qword_141020C38[0] *= 513LL;
  for ( j = 0LL; j != 4; j += 2LL )
  {
    v32 = _mm_loadu_si128((const __m128i *)&MxBootState[j + 16009]);
    v33 = _mm_add_epi64(v32, v30);
    v30 = v33;
  }
  qword_141020C08 += (_mm_add_epi64(v33, _mm_srli_si128(v33, 8)).m128i_u64[0] + 511) & 0xFFFFFFFFFFFFFE00uLL;
  v34 = (((qword_140E2DAC8 + 98304) & 0xFFF) != 0) + ((unsigned __int64)(qword_140E2DAC8 + 98304) >> 12);
  v35 = 0LL;
  do
  {
    v35 += v34;
    v34 = (v34 >> 9) + 1;
    --v29;
  }
  while ( v29 );
  qword_141020C08 += ((unsigned __int16)KeNumberNodes << 9) + ((v35 + 511) & 0xFFFFFFFFFFFFFE00uLL);
  *v13 = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  result = KeQueryPerformanceCounter(0LL);
  qword_140FFD958 = result.QuadPart;
  return result;
}
