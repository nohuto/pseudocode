/*
 * XREFs of RtlpHpLargeAlloc
 * Callers:
 *     RtlpHpAllocateHeap
 *     RtlpHpAllocateHeapInternal
 * Callees:
 *     RtlHeapZero
 *     RtlpHpAllocVA
 *     RtlpHpFreeVA
 *     RtlpHpLargeLockAcquire
 *     RtlpHpLargeLockRelease
 *     RtlpHpMetadataAlloc
 *     RtlpHpMetadataFree
 *     RtlpHpSegHeapCheckCommitLimit
 *     RtlpHpVaMgrCtxFree
 *     RtlpHpVaMgrCtxQuery
 *     RtlRbInsertNodeEx
 */

char *__fastcall RtlpHpLargeAlloc(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, char a4)
{
  unsigned __int64 v7; // rsi
  BOOL v8; // edi
  __int64 v9; // rax
  int v10; // r12d
  unsigned int v11; // r15d
  unsigned __int64 i; // r8
  __int128 v13; // xmm0
  int v14; // r9d
  unsigned __int64 v15; // r14
  __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rax
  char v19; // al
  unsigned __int64 v20; // rdx
  unsigned __int8 v21; // di
  BOOLEAN v22; // r8
  unsigned __int64 v23; // rax
  char *v24; // rdi
  unsigned __int8 v26; // al
  char *v27; // rcx
  char *v28; // [rsp+30h] [rbp-48h] BYREF
  __int64 v29; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int64 v30; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int64 v31; // [rsp+48h] [rbp-30h]
  __int128 v32; // [rsp+50h] [rbp-28h] BYREF
  __int128 v33; // [rsp+60h] [rbp-18h]
  __int16 v34; // [rsp+C8h] [rbp+50h]

  v34 = a2;
  v29 = 0LL;
  v30 = 0LL;
  v28 = 0LL;
  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
  {
    return 0LL;
  }
  v32 = *(_OWORD *)a1;
  v7 = RtlpHpMetadataAlloc(0x28uLL, 0x28uLL, 0, (__int64)&v32);
  if ( v7 )
  {
    *(_OWORD *)v7 = 0LL;
    v8 = 0;
    *(_OWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 32) = 0LL;
    if ( (*(_DWORD *)(a1 + 20) & 0x4000000) != 0 )
    {
      v8 = 0x1FFFFF - ((a3 - 1) & 0x1FFFFF) < a3 >> 2;
    }
    v9 = a3 - ((a3 - 1) & 0x1FFFFF) + 0x1FFFFF;
    v31 = (a3 + 4095) >> 12;
    v10 = a4 & 2;
    if ( !v8 )
    {
      goto LABEL_31;
    }
    v11 = 0;
    for ( i = 0x200000LL; ; i = 0LL )
    {
      v13 = *(_OWORD *)a1;
      v29 = v9;
      v32 = v13;
      if ( (int)RtlpHpAllocVA(
                  (unsigned __int64 *)&v28,
                  &v29,
                  i,
                  0x2000,
                  (*(_DWORD *)(a1 + 20) & 0x40000000) != 0 ? 64 : 4,
                  &v32) < 0
        || (v32 = 0LL,
            v33 = 0LL,
            RtlpHpVaMgrCtxQuery((__int64)&unk_140E68A98, (__int64)v28, (__int64)&v32),
            *(_QWORD *)v33 = a1,
            v30 = (a3 + 4095) & 0xFFFFFFFFFFFFF000uLL,
            !(unsigned int)RtlpHpSegHeapCheckCommitLimit(v30, (_QWORD *)a1)) )
      {
LABEL_30:
        v24 = 0LL;
        v32 = *(_OWORD *)a1;
        RtlpHpMetadataFree(v7, (__int64)&v32);
        goto LABEL_21;
      }
      if ( v8 )
      {
        v14 = 536875008;
        v30 += 0x1FFFFF - ((v30 - 1) & 0x1FFFFF);
      }
      else
      {
        v14 = 4096;
        if ( v10 )
        {
          v14 = 1073745920;
        }
      }
      v32 = *(_OWORD *)a1;
      if ( (int)RtlpHpAllocVA(
                  (unsigned __int64 *)&v28,
                  (__int64 *)&v30,
                  0LL,
                  v14,
                  (*(_DWORD *)(a1 + 20) & 0x40000000) != 0 ? 64 : 4,
                  &v32) >= 0 )
      {
        break;
      }
      if ( !v8 )
      {
        goto LABEL_30;
      }
      v27 = v28;
      v8 = 0;
      v28 = (char *)((unsigned __int64)(v28 + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL);
      v29 += v27 - v28;
      if ( v29 )
      {
        RtlpHpVaMgrCtxFree(&unk_140E68A98, &v28, &v29);
      }
      v28 = 0LL;
LABEL_31:
      v26 = *(_BYTE *)(a1 + 1);
      if ( v26 < 2u || (v11 = 0, v26 >= 5u) )
      {
        v11 = 1;
      }
      v9 = a3 + (v11 << 12);
    }
    if ( v8 && v10 )
    {
      RtlHeapZero(v28, (a3 + 15) & 0xFFFFFFFFFFFFFFF0uLL);
    }
    v15 = v31;
    v16 = *(_DWORD *)(v7 + 32) & 0xFFF;
    *(_QWORD *)(v7 + 24) = v28;
    v17 = (v15 << 12) | v16 & 0xFFFFFFFFFFFFFFFDuLL | (2LL * v11);
    *(_QWORD *)(v7 + 32) = v17;
    _BitScanForward64(&v18, v29);
    *(_WORD *)(v7 + 24) = ((_WORD)v15 << 12) - v34;
    *(_QWORD *)(v7 + 32) = (4 * v18) ^ ((4 * v18) ^ v17) & 0xFFFFFFFFFFFFFF03uLL;
    v19 = RtlpHpLargeLockAcquire(a1);
    v20 = *(_QWORD *)(a1 + 72);
    v21 = v19;
    if ( (*(_BYTE *)(a1 + 80) & 1) != 0 && v20 )
    {
      v20 ^= a1 + 72;
    }
    v22 = 0;
    if ( v20 )
    {
      while ( 1 )
      {
        if ( (unsigned __int64)v28 < (*(_QWORD *)(v20 + 24) & 0xFFFFFFFFFFFF0000uLL) )
        {
          v23 = *(_QWORD *)v20;
          if ( (*(_BYTE *)(a1 + 80) & 1) != 0 )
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
        }
        else
        {
          v23 = *(_QWORD *)(v20 + 8);
          if ( (*(_BYTE *)(a1 + 80) & 1) != 0 )
          {
            if ( !v23 )
            {
              goto LABEL_19;
            }
            v23 ^= v20;
          }
          if ( !v23 )
          {
LABEL_19:
            v22 = 1;
            break;
          }
        }
        v20 = v23;
      }
    }
    RtlRbInsertNodeEx((PRTL_RB_TREE)(a1 + 72), (PRTL_BALANCED_NODE)v20, v22, (PRTL_BALANCED_NODE)v7);
    RtlpHpLargeLockRelease(a1, v21);
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 88), v29 / 4096);
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 96), v15);
    v24 = v28;
    v28 = 0LL;
  }
  else
  {
    v24 = 0LL;
  }
LABEL_21:
  if ( v28 )
  {
    v32 = *(_OWORD *)a1;
    RtlpHpFreeVA((unsigned __int64 *)&v28, (unsigned __int64 *)&v29, 0x8000LL, (__int64)&v32);
  }
  return v24;
}
