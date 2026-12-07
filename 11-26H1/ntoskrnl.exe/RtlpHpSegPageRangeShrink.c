/*
 * XREFs of RtlpHpSegPageRangeShrink
 * Callers:
 *     RtlpHpSegAlloc
 *     RtlpHpSegFreeInternal
 *     RtlpHpSegSuballocatorFree
 * Callees:
 *     MmIsAddressValidEx
 *     RtlCSparseBitmapBitsClear
 *     RtlpHpReleaseLockExclusive
 *     RtlpHpSegLockAcquire
 *     RtlpHpSegMgrRelease
 *     RtlpHpSegPageRangeCoalesce
 *     RtlpHpSegPageRangeComputeLargePageCost
 *     RtlRbInsertNodeEx
 */

__int64 __fastcall RtlpHpSegPageRangeShrink(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // r8d
  int v4; // r14d
  __int64 v5; // rsi
  __int64 v6; // rbx
  unsigned int v7; // ebp
  __int64 v8; // rcx
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // r13
  __int64 v11; // r12
  char v12; // al
  unsigned int v13; // edx
  __int64 v14; // rax
  char v15; // dl
  __int64 v16; // rsi
  unsigned __int8 *v17; // rbp
  char v18; // al
  __int64 v19; // r8
  __int64 v20; // rdx
  int v21; // r8d
  BOOLEAN v22; // al
  __int64 v23; // rax
  _QWORD *v24; // rdi
  unsigned __int64 v25; // rdx
  signed __int64 i; // rcx
  signed __int64 v27; // rax
  __int64 v28; // rax
  _QWORD *v29; // rcx
  __int64 result; // rax
  unsigned int v31; // esi
  unsigned __int64 j; // rdx
  int v33; // eax
  __int64 v34; // rax
  int v37; // [rsp+70h] [rbp+18h] BYREF

  v37 = a3;
  v3 = 1;
  v4 = *(unsigned __int8 *)(a2 + 31);
  v5 = a2;
  v6 = a1;
  v7 = v4 - 1;
  if ( (unsigned int)(v4 - 1) > 1 )
  {
    do
    {
      v8 = v3++;
      *(_BYTE *)(32 * v8 + a2 + 24) &= ~1u;
    }
    while ( v3 < v7 );
  }
  if ( (*(_DWORD *)(a2 + 8) & 4) != 0 )
  {
    v9 = ((((*(_QWORD *)v6 & a2)
          + (unsigned __int64)((unsigned int)((a2 - (*(_QWORD *)v6 & a2)) >> 5) << *(_BYTE *)(v6 + 8))) >> 9) & 0x7FFFFFFFF8LL)
       - 0x98000000000LL;
    v10 = v9 + 8 * ((unsigned int)(v4 << *(_BYTE *)(v6 + 9)) - 1LL);
    if ( v9 <= v10 )
    {
      v11 = 0LL;
      do
      {
        if ( v11 && (v9 & 0xFFF) != 0 || (v11 = ((v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, MmIsAddressValidEx(v9)) )
        {
          if ( (*(_QWORD *)v9 & 0x201LL) == 0x201 )
          {
            v25 = ((((__int64)(v9 << 25) >> 16) & 0xFFFFFFFFF000uLL) >> 9) - 0x98000000000LL;
            for ( i = *(_QWORD *)v25; (i & 0x200) != 0; i = v27 )
            {
              if ( (MiFlags & 0x8000000) != 0 )
              {
                _mm_lfence();
              }
              v27 = _InterlockedCompareExchange64((volatile signed __int64 *)v25, i & 0xFFFFFFFFFFFFFDDFuLL | 0x20, i);
              if ( i == v27 )
              {
                _InterlockedDecrement64(&qword_140E2CB00);
                break;
              }
            }
          }
          v9 += 8LL;
          v7 = v4 - 1;
        }
        else
        {
          v9 = ((v11 << 25) + 0x10000000) >> 16;
        }
      }
      while ( v9 <= v10 );
      v6 = a1;
      v5 = a2;
    }
  }
  v12 = RtlpHpSegLockAcquire(v6);
  v13 = *(_DWORD *)(v5 + 28);
  LOBYTE(v37) = v12;
  if ( HIBYTE(v13) != v4 )
  {
    *(_BYTE *)(v5 + 31) = 0;
    *(_WORD *)(v5 + 28) = -1;
  }
  *(_BYTE *)(v5 + 24) |= 2u;
  *(_BYTE *)(32LL * v7 + v5 + 26) = v4 - 1;
  *(_WORD *)(v5 + 28) = v13;
  *(_BYTE *)(v5 + 31) = v4;
  *(_DWORD *)v5 = -857879331;
  *(_BYTE *)(v5 + 24) &= 0xE3u;
  v14 = RtlpHpSegPageRangeCoalesce(v6, v5, 0, (unsigned __int8 *)&v37);
  v15 = *(_BYTE *)(v6 + 13);
  v16 = v14;
  if ( (v15 & 0x10) == 0
    || (v17 = (unsigned __int8 *)(v6 + 10), *(unsigned __int8 *)(v14 + 31) != 256 - *(unsigned __int8 *)(v6 + 10)) )
  {
    if ( (v15 & 7) != 0 )
    {
      v18 = RtlpHpSegPageRangeComputeLargePageCost(
              (_QWORD *)v6,
              (*(_QWORD *)v6 & v14) + ((unsigned int)((v14 - (*(_QWORD *)v6 & v14)) >> 5) << *(_BYTE *)(v6 + 8)),
              *(unsigned __int8 *)(v14 + 31) << *(_BYTE *)(v6 + 8),
              *(_QWORD *)v6 & v14);
    }
    else
    {
      v18 = 4;
    }
    *(_BYTE *)(v16 + 30) = v18;
    v19 = *(_QWORD *)(v6 + 104);
    v20 = *(_QWORD *)(v6 + 96);
    if ( (v19 & 1) != 0 )
    {
      if ( !v20 )
      {
LABEL_48:
        v22 = 0;
LABEL_24:
        RtlRbInsertNodeEx((PRTL_RB_TREE)(v6 + 96), (PRTL_BALANCED_NODE)v20, v22, (PRTL_BALANCED_NODE)v16);
        _InterlockedAdd64(
          (volatile signed __int64 *)(*(__int16 *)(v6 + 22) + v6 + 16),
          (unsigned __int16)~*(_WORD *)(v16 + 28));
        v24 = 0LL;
        v17 = (unsigned __int8 *)(v6 + 10);
        goto LABEL_38;
      }
      v20 ^= v6 + 96;
    }
    v21 = v19 & 1;
    v22 = 0;
    if ( v20 )
    {
      while ( 1 )
      {
        while ( *(_DWORD *)(v16 + 28) < *(_DWORD *)(v20 + 28) )
        {
          v34 = *(_QWORD *)v20;
          if ( v21 )
          {
            if ( !v34 )
            {
              goto LABEL_48;
            }
            v34 ^= v20;
          }
          if ( !v34 )
          {
            goto LABEL_48;
          }
          v20 = v34;
        }
        v23 = *(_QWORD *)(v20 + 8);
        if ( v21 )
        {
          if ( !v23 )
          {
            break;
          }
          v23 ^= v20;
        }
        if ( !v23 )
        {
          break;
        }
        v20 = v23;
      }
      v22 = 1;
    }
    goto LABEL_24;
  }
  v24 = (_QWORD *)(*(_QWORD *)v6 & v14);
  *(_DWORD *)v14 = -857879297;
  if ( v24 )
  {
    v28 = *v24;
    if ( *(_QWORD **)(*v24 + 8LL) != v24 || (v29 = (_QWORD *)v24[1], (_QWORD *)*v29 != v24) )
    {
      __fastfail(3u);
    }
    *v29 = v28;
    *(_QWORD *)(v28 + 8) = v29;
    --*(_QWORD *)(v6 + 88);
  }
LABEL_38:
  result = RtlpHpReleaseLockExclusive((volatile signed __int64 *)(v6 + 64), *(_BYTE *)(v6 + 40) & 1, v37);
  if ( v24 )
  {
    RtlCSparseBitmapBitsClear(
      (const signed __int64 **)&unk_140E68A50,
      2 * (((unsigned __int64)v24 - qword_140E68A48) >> 20),
      2 * ((unsigned __int64)(unsigned int)-*(_DWORD *)v6 >> 20));
    v31 = 2;
    for ( j = (unsigned __int64)&v24[4 * *v17]; j < (unsigned __int64)(v24 + 1024); v31 += v33 )
    {
      v33 = (unsigned __int16)~*(_WORD *)(j + 28);
      j += 32 * ((unsigned __int64)*(unsigned int *)(j + 28) >> 24);
    }
    RtlpHpSegMgrRelease(v6, (__int64)v24, v31);
    _InterlockedAdd64((volatile signed __int64 *)(*(__int16 *)(v6 + 22) + v6 + 8), -(__int64)v31);
    result = *(__int16 *)(v6 + 22);
    _InterlockedAdd64(
      (volatile signed __int64 *)(result + v6),
      -(__int64)((unsigned __int64)(unsigned int)-*(_DWORD *)v6 >> 12));
  }
  return result;
}
