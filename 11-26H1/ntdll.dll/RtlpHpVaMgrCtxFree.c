/*
 * XREFs of RtlpHpVaMgrCtxFree
 * Callers:
 *     RtlpHpFreeVA
 *     RtlpHpHeapDestroy
 *     RtlpHpLargeAlloc
 *     RtlpHpLargeAllocationDestroy
 *     RtlpHpLargeFree
 *     RtlpHpLargeReAlloc
 *     RtlpHpSegMgrReserve
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpEnvFreeVA
 *     RtlpHpVaMgrFree
 *     RtlpHpVaMgrRangeFree
 *     RtlpHpVaMgrRangeSplit
 *     RtlReleaseSRWLockExclusive
 *     RtlSparseArrayElementAllocated
 *     RtlSparseArrayElementFindCapped
 */

void __fastcall RtlpHpVaMgrCtxFree(__int64 a1, unsigned __int64 *a2, unsigned __int64 *a3)
{
  unsigned __int64 v3; // rdi
  unsigned __int64 *v4; // r12
  _BYTE *v7; // rax
  unsigned __int64 v8; // rbx
  __int64 v9; // rsi
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // rbp
  unsigned __int64 v12; // r14
  __int64 v13; // rax
  unsigned __int64 v14; // r9
  unsigned __int64 v15; // r10
  unsigned __int64 v16; // r11
  unsigned __int64 v17; // r13
  unsigned __int64 v18; // rdi
  unsigned __int64 v19; // rbx
  __int64 v20; // r12
  __int64 v21; // rax
  unsigned __int64 v22; // rdx
  __int64 v23; // rcx
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rdx
  char v27; // r9d^2
  unsigned __int64 v28; // r14
  __int16 v29; // ax
  unsigned __int64 v30; // rdi
  char v31; // dl
  __int64 v32; // rax
  unsigned __int64 v33; // rax
  unsigned __int64 v34; // rdi
  unsigned __int64 v35; // r8
  unsigned __int64 v36; // rdx
  unsigned __int64 Capped; // rbx
  _BYTE *v38; // [rsp+30h] [rbp-68h]
  unsigned __int64 v39; // [rsp+38h] [rbp-60h]
  _BYTE *v40; // [rsp+40h] [rbp-58h]

  v3 = *a3;
  v4 = a2;
  v39 = *a3;
  v7 = (_BYTE *)RtlSparseArrayElementAllocated(a1 + 16, (*a2 - *(_QWORD *)(a1 + 8)) >> 20);
  v38 = v7;
  v8 = (unsigned __int64)v7;
  if ( !v7 )
  {
    Capped = RtlSparseArrayElementFindCapped(
               a1 + 16,
               (__int64)(*v4 - *(_QWORD *)(a1 + 8)) / 0x100000,
               ~((__int64)(*v4 - *(_QWORD *)(a1 + 8)) / 0x100000));
    RtlpHpEnvFreeVA(
      (__int64)v4,
      (__int64)a3,
      0x8000,
      (*(unsigned __int8 *)(a1 + 48 * (*(unsigned __int8 *)(Capped + 1) + 45LL) + 46) >> 1) & 7,
      *(_QWORD *)(a1 + 48 * (*(unsigned __int8 *)(Capped + 1) + 45LL) + 32));
    *(_QWORD *)(Capped + 24) -= *a3 >> 20;
    return;
  }
  v9 = 48 * ((unsigned __int8)v7[1] + 45LL) + a1;
  if ( (*v7 & 4) != 0 )
  {
    *v7 &= ~1u;
LABEL_24:
    RtlpHpVaMgrRangeFree(v9, v8);
    return;
  }
  v40 = v7;
  v10 = (unsigned __int64)v7;
  if ( (unsigned int)`RtlpHpMemoryTypePageSize'::`2'::PageSize[((unsigned __int64)*(unsigned __int8 *)(v9 + 46) >> 1) & 7] <= 0x100000 )
  {
    v11 = *v4;
    v12 = *a3;
    v13 = RtlSparseArrayElementAllocated(
            *(_QWORD *)(v9 + 24) + 16LL,
            (*v4 - *(_QWORD *)(*(_QWORD *)(v9 + 24) + 8LL)) >> 20);
    if ( v12 )
    {
      v14 = v12;
      v15 = v12;
      v16 = v12;
      v17 = v12;
      v18 = v12;
      v19 = v12;
      v20 = v13;
      do
      {
        v21 = *(_QWORD *)(v9 + 24);
        v22 = (unsigned __int64)(v20 - *(_QWORD *)(v21 + 40)) >> *(_DWORD *)(v21 + 24);
        v23 = *(_QWORD *)(v21 + 8);
        v24 = v12 + v11;
        v25 = (v22 << 20) + v23;
        if ( v12 + v11 <= v25 || (v35 = v25 + 0x100000, v25 + 0x100000 <= v11) )
        {
          v26 = 0LL;
          v27 = 0;
          v28 = v17;
          if ( v24 <= v25 )
          {
            v28 = v16;
          }
        }
        else
        {
          if ( v11 <= v25 )
          {
            v28 = v18;
            v15 = v19;
          }
          else
          {
            v25 = v11;
            v28 = v14;
          }
          v36 = v24;
          v27 = BYTE2(v25);
          if ( v24 >= v35 )
          {
            v36 = v35;
          }
          v26 = v36 - v25;
          if ( v24 >= v35 )
          {
            v28 = v15;
          }
        }
        v12 = v28 - v26;
        v11 += v26;
        v29 = ((1 << SBYTE2(v26)) - 1) << (v27 & 0xF);
        v14 = v12;
        v18 = v12;
        *(_WORD *)(v20 + 2) &= ~v29;
        v15 = v12;
        v20 += 32LL;
        v19 = v12;
        v16 = v12;
        v17 = v12;
      }
      while ( v12 );
      v8 = (unsigned __int64)v38;
      v3 = v39;
      v4 = a2;
    }
    RtlpHpEnvFreeVA((__int64)v4, (__int64)a3, 0x4000, (*(unsigned __int8 *)(v9 + 46) >> 1) & 7, *(_QWORD *)(v9 + 32));
    v10 = (unsigned __int64)v40;
  }
  if ( (*(_BYTE *)v8 & 2) != 0 )
  {
    v34 = v8;
    do
    {
      v8 -= 32LL;
    }
    while ( (*(_BYTE *)v8 & 2) != 0 );
  }
  else
  {
    v30 = v3 >> 20;
    v31 = *(_BYTE *)v8 & 4;
    if ( v31 != 0 || (*(_BYTE *)(v9 + 46) & 0x20) == 0 )
    {
      v32 = v31 ? *(_QWORD *)(v8 + 24) : *(unsigned __int16 *)(v8 + 24);
      if ( v30 != v32 )
      {
        NT_ASSERT("(Range->Standalone == 0 && Allocator->AllowFreeHead == 1) || ChunksToFree == RtlpHpVaMgrRangeSize(Range)");
      }
    }
    if ( (*(_BYTE *)v8 & 4) != 0 )
    {
      v33 = *(_QWORD *)(v8 + 24);
    }
    else
    {
      v33 = *(unsigned __int16 *)(v8 + 24);
    }
    if ( v30 < v33 )
    {
      v34 = v8 + 32 * v30;
    }
    else
    {
      v34 = 0LL;
    }
  }
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)v9);
  if ( v34 )
  {
    RtlpHpVaMgrRangeSplit(v9, v8, (__int64)(v34 - v8) >> 5);
  }
  v8 = RtlpHpVaMgrFree(v9, v10);
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v9);
  if ( v8 )
  {
    goto LABEL_24;
  }
}
