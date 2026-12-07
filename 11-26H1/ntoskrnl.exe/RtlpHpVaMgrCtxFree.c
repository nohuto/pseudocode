/*
 * XREFs of RtlpHpVaMgrCtxFree
 * Callers:
 *     RtlpHpFreeVA
 *     RtlpHpLargeAlloc
 *     RtlpHpLargeFree
 *     RtlpHpSegMgrCommit
 *     RtlpHpSegMgrRelease
 * Callees:
 *     MmFreePoolMemory
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpReleaseLockExclusive
 *     RtlpHpVaMgrFree
 *     RtlpHpVaMgrRangeFree
 *     RtlpHpVaMgrRangeSplit
 *     RtlSparseArrayElementAllocated
 *     RtlSparseArrayElementFindCapped
 */

__int64 __fastcall RtlpHpVaMgrCtxFree(__int64 a1, unsigned __int64 *a2, ULONG_PTR *a3)
{
  ULONG_PTR v3; // rdi
  unsigned __int64 *v4; // r15
  _BYTE *v7; // rax
  unsigned __int64 v8; // rbx
  __int64 v9; // rbp
  unsigned __int8 v10; // r8
  unsigned __int64 v11; // r12
  unsigned __int64 v12; // r12
  ULONG_PTR v13; // rsi
  __int64 v14; // rax
  ULONG_PTR v15; // r9
  ULONG_PTR v16; // r10
  ULONG_PTR v17; // r11
  ULONG_PTR v18; // r13
  ULONG_PTR v19; // rdi
  ULONG_PTR v20; // rbx
  __int64 v21; // r15
  __int64 v22; // rax
  unsigned __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // r8
  ULONG_PTR v28; // rsi
  unsigned __int64 v29; // rdx
  char v30; // r9d^2
  unsigned __int64 v31; // rdx
  __int16 v32; // ax
  ULONG_PTR v33; // rdi
  char v34; // dl
  __int64 v35; // rax
  ULONG_PTR v36; // rax
  unsigned __int64 v37; // rdi
  char v38; // si
  __int64 result; // rax
  unsigned __int64 Capped; // rbx
  unsigned __int64 v41; // rdx
  ULONG_PTR v42; // r8
  _BYTE *v43; // [rsp+20h] [rbp-68h]
  ULONG_PTR v44; // [rsp+28h] [rbp-60h]
  _BYTE *v45; // [rsp+30h] [rbp-58h]

  v3 = *a3;
  v4 = a2;
  v44 = *a3;
  v7 = (_BYTE *)RtlSparseArrayElementAllocated(a1 + 16, (*a2 - *(_QWORD *)(a1 + 8)) >> 20);
  v43 = v7;
  v8 = (unsigned __int64)v7;
  if ( v7 )
  {
    v9 = a1 + 48 * ((unsigned __int8)v7[1] + 45LL);
    if ( (*v7 & 4) != 0 )
    {
      *v7 &= ~1u;
      return RtlpHpVaMgrRangeFree(v9, v8);
    }
    v10 = *(_BYTE *)(v9 + 46);
    v45 = v7;
    v11 = (unsigned __int64)v7;
    if ( (unsigned int)`RtlpHpMemoryTypePageSize'::`2'::PageSize[((unsigned __int64)v10 >> 1) & 7] <= 0x100000 )
    {
      v12 = *v4;
      v13 = *a3;
      v14 = RtlSparseArrayElementAllocated(
              *(_QWORD *)(v9 + 24) + 16LL,
              (*v4 - *(_QWORD *)(*(_QWORD *)(v9 + 24) + 8LL)) >> 20);
      if ( v13 )
      {
        v15 = v13;
        v16 = v13;
        v17 = v13;
        v18 = v13;
        v19 = v13;
        v20 = v13;
        v21 = v14;
        do
        {
          v22 = *(_QWORD *)(v9 + 24);
          v23 = (unsigned __int64)(v21 - *(_QWORD *)(v22 + 40)) >> *(_DWORD *)(v22 + 24);
          v24 = *(_QWORD *)(v22 + 8);
          v25 = v13 + v12;
          v26 = (v23 << 20) + v24;
          if ( v13 + v12 <= v26 || (v27 = v26 + 0x100000, v26 + 0x100000 <= v12) )
          {
            v31 = 0LL;
            v30 = 0;
            v28 = v18;
            if ( v25 <= v26 )
            {
              v28 = v17;
            }
          }
          else
          {
            if ( v12 <= v26 )
            {
              v28 = v19;
              v16 = v20;
            }
            else
            {
              v26 = v12;
              v28 = v15;
            }
            v29 = v25;
            v30 = BYTE2(v26);
            if ( v25 >= v27 )
            {
              v29 = v27;
            }
            v31 = v29 - v26;
            if ( v25 >= v27 )
            {
              v28 = v16;
            }
          }
          v13 = v28 - v31;
          v12 += v31;
          v19 = v13;
          v32 = ((1 << SBYTE2(v31)) - 1) << (v30 & 0xF);
          v15 = v13;
          v16 = v13;
          *(_WORD *)(v21 + 2) &= ~v32;
          v20 = v13;
          v21 += 32LL;
          v17 = v13;
          v18 = v13;
        }
        while ( v13 );
        v8 = (unsigned __int64)v43;
        v3 = v44;
        v4 = a2;
      }
      MmFreePoolMemory(v4, a3, 0x4000u);
      v10 = *(_BYTE *)(v9 + 46);
      v11 = (unsigned __int64)v45;
    }
    if ( (*(_BYTE *)v8 & 2) != 0 )
    {
      v37 = v8;
      do
      {
        v8 -= 32LL;
      }
      while ( (*(_BYTE *)v8 & 2) != 0 );
    }
    else
    {
      v33 = v3 >> 20;
      v34 = *(_BYTE *)v8 & 4;
      if ( v34 != 0 || (v10 & 0x20) == 0 )
      {
        v35 = v34 ? *(_QWORD *)(v8 + 24) : *(unsigned __int16 *)(v8 + 24);
        if ( v33 != v35 )
        {
          NT_ASSERT("(Range->Standalone == 0 && Allocator->AllowFreeHead == 1) || ChunksToFree == RtlpHpVaMgrRangeSize(Range)");
        }
      }
      if ( (*(_BYTE *)v8 & 4) != 0 )
      {
        v36 = *(_QWORD *)(v8 + 24);
      }
      else
      {
        v36 = *(unsigned __int16 *)(v8 + 24);
      }
      if ( v33 < v36 )
      {
        v37 = v8 + 32 * v33;
      }
      else
      {
        v37 = 0LL;
      }
    }
    v38 = RtlpHpAcquireLockExclusive((struct _KTHREAD *)v9, *(_BYTE *)(v9 + 46) & 1);
    if ( v37 )
    {
      RtlpHpVaMgrRangeSplit(v9, v8, (__int64)(v37 - v8) >> 5);
    }
    v8 = RtlpHpVaMgrFree(v9, v11);
    result = RtlpHpReleaseLockExclusive((volatile signed __int64 *)v9, *(_BYTE *)(v9 + 46) & 1, v38);
    if ( v8 )
    {
      return RtlpHpVaMgrRangeFree(v9, v8);
    }
  }
  else
  {
    Capped = RtlSparseArrayElementFindCapped(
               a1 + 16,
               (__int64)(*v4 - *(_QWORD *)(a1 + 8)) / 0x100000,
               ~((__int64)(*v4 - *(_QWORD *)(a1 + 8)) / 0x100000));
    v41 = (*v4 + 0x1FFFFF) & 0xFFFFFFFFFFE00000uLL;
    v42 = *v4 + *a3 - v41;
    *v4 = v41;
    *a3 = v42;
    if ( v42 )
    {
      MmFreePoolMemory(v4, a3, 0x8000u);
    }
    result = *a3 >> 20;
    *(_QWORD *)(Capped + 24) -= result;
  }
  return result;
}
