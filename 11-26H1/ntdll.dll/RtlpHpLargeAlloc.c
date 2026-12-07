/*
 * XREFs of RtlpHpLargeAlloc
 * Callers:
 *     RtlpHpAllocateHeap
 *     RtlpHpAllocateHeapInternal
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpReallocMove
 * Callees:
 *     RtlGetCurrentServiceSessionId
 *     RtlHeapZero
 *     RtlpHeapLogRangeReserve
 *     RtlpHpAllocVA
 *     RtlpHpHeapValidateProtection
 *     RtlpHpLargeLockAcquire
 *     RtlpHpMetadataAlloc
 *     RtlpHpMetadataFree
 *     RtlpHpSegHeapCheckCommitLimit
 *     RtlpHpTlLogVAChange
 *     RtlpHpVaMgrCtxFree
 *     RtlpHpVaMgrCtxQuery
 *     RtlRbInsertNodeEx
 *     RtlReleaseSRWLockExclusive
 */

char *__fastcall RtlpHpLargeAlloc(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, char a4)
{
  __int64 v7; // rsi
  BOOL v8; // edi
  __int64 v9; // rdx
  int v10; // r13d
  unsigned int v11; // r12d
  unsigned __int64 i; // r15
  __int128 v13; // xmm0
  int v14; // r8d
  unsigned __int64 v15; // r9
  bool v16; // cf
  int v17; // eax
  int v18; // r15d
  int v19; // r8d
  unsigned __int64 v20; // r9
  int v21; // eax
  char *v22; // rax
  unsigned __int64 v23; // rdi
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rdx
  BOOLEAN v26; // r8
  unsigned __int64 v27; // rax
  char *v28; // rdi
  _BYTE *v29; // rcx
  unsigned __int8 v31; // al
  char *v32; // rcx
  char *v33; // rdx
  char *v34; // [rsp+30h] [rbp-49h] BYREF
  __int64 v35; // [rsp+38h] [rbp-41h] BYREF
  __int128 v36; // [rsp+40h] [rbp-39h] BYREF
  unsigned __int64 v37; // [rsp+50h] [rbp-29h]
  __int64 v38; // [rsp+58h] [rbp-21h]
  __int128 v39; // [rsp+60h] [rbp-19h] BYREF
  __int128 v40; // [rsp+70h] [rbp-9h] BYREF
  __int128 v41; // [rsp+80h] [rbp+7h]
  __int16 v42; // [rsp+E8h] [rbp+6Fh]

  v42 = a2;
  v35 = 0LL;
  v34 = 0LL;
  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
  {
    return 0LL;
  }
  v39 = *(_OWORD *)a1;
  v7 = RtlpHpMetadataAlloc(40LL, 40LL, 0LL, &v39);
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
    *(_QWORD *)&v39 = (a3 + 4095) >> 12;
    v9 = a3 - ((a3 - 1) & 0x1FFFFF) + 0x1FFFFF;
    v37 = (a3 + 4095) & 0xFFFFFFFFFFFFF000uLL;
    v38 = v37 - ((v37 - 1) & 0x1FFFFF) + 0x1FFFFF;
    v10 = a4 & 2;
    if ( !v8 )
    {
      goto LABEL_25;
    }
    v11 = 0;
    for ( i = 0x200000LL; ; i = 0LL )
    {
      v13 = *(_OWORD *)a1;
      v14 = *(unsigned __int8 *)(a1 + 1);
      v15 = *(_QWORD *)(a1 + 8);
      v16 = (*(_DWORD *)(a1 + 20) & 0x40000000) != 0;
      v35 = v9;
      v36 = v13;
      v17 = RtlpHpHeapValidateProtection(a1, v16 ? 64 : 4, v14, v15);
      if ( (int)RtlpHpAllocVA((__int64 *)&v34, &v35, i, 0x2000, v17, (unsigned __int64)&v36) < 0
        || (v40 = 0LL,
            v41 = 0LL,
            RtlpHpVaMgrCtxQuery((__int64)&unk_1801C4978, (__int64)v34, (__int64)&v40),
            *(_QWORD *)v41 = a1,
            *(_QWORD *)&v36 = v37,
            !(unsigned int)RtlpHpSegHeapCheckCommitLimit(v37, (_QWORD *)a1)) )
      {
LABEL_53:
        v28 = 0LL;
        v40 = *(_OWORD *)a1;
        RtlpHpMetadataFree(v7, &v40);
        goto LABEL_23;
      }
      if ( v8 )
      {
        v18 = 536875008;
        *(_QWORD *)&v36 = v38;
      }
      else
      {
        v18 = 4096;
        if ( v10 )
        {
          v18 = 1073745920;
        }
      }
      v19 = *(unsigned __int8 *)(a1 + 1);
      v20 = *(_QWORD *)(a1 + 8);
      v16 = (*(_DWORD *)(a1 + 20) & 0x40000000) != 0;
      v40 = *(_OWORD *)a1;
      v21 = RtlpHpHeapValidateProtection(a1, v16 ? 64 : 4, v19, v20);
      if ( (int)RtlpHpAllocVA((__int64 *)&v34, (__int64 *)&v36, 0LL, v18, v21, (unsigned __int64)&v40) >= 0 )
      {
        break;
      }
      if ( !v8 )
      {
        goto LABEL_53;
      }
      v32 = v34;
      v8 = 0;
      v34 = (char *)((unsigned __int64)(v34 + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL);
      v35 += v32 - v34;
      if ( v35 )
      {
        RtlpHpVaMgrCtxFree((__int64)&unk_1801C4978, (unsigned __int64 *)&v34, (unsigned __int64 *)&v35);
        if ( (RtlpHpHeapFeatures & 0x10) != 0 )
        {
          RtlpHpTlLogVAChange(0x8000, v35, (__int64)v34, 0LL);
        }
      }
      v34 = 0LL;
LABEL_25:
      v31 = *(_BYTE *)(a1 + 1);
      if ( v31 < 2u || (v11 = 0, v31 >= 5u) )
      {
        v11 = 1;
      }
      v9 = a3 + (v11 << 12);
    }
    if ( v8 && v10 )
    {
      RtlHeapZero(v34, (a3 + 15) & 0xFFFFFFFFFFFFFFF0uLL);
    }
    v22 = v34;
    *(_QWORD *)(v7 + 32) &= 0xFFDuLL;
    v23 = v39;
    *(_QWORD *)(v7 + 24) = v22;
    *(_QWORD *)(v7 + 32) |= 2 * (v11 | (v23 << 11));
    _BitScanForward64((unsigned __int64 *)&v22, v35);
    v24 = (4LL * (_QWORD)v22) ^ ((4LL * (_QWORD)v22) ^ *(_QWORD *)(v7 + 32)) & 0xFFFFFFFFFFFFFF03uLL;
    *(_WORD *)(v7 + 24) = ((_WORD)v23 << 12) - v42;
    *(_QWORD *)(v7 + 32) = v24;
    RtlpHpLargeLockAcquire((_RTL_SRWLOCK *)a1);
    v25 = *(_QWORD *)(a1 + 72);
    if ( (*(_BYTE *)(a1 + 80) & 1) != 0 && v25 )
    {
      v25 ^= a1 + 72;
    }
    v26 = 0;
    if ( v25 )
    {
      while ( 1 )
      {
        if ( (unsigned __int64)v34 < (*(_QWORD *)(v25 + 24) & 0xFFFFFFFFFFFF0000uLL) )
        {
          v27 = *(_QWORD *)v25;
          if ( (*(_BYTE *)(a1 + 80) & 1) != 0 )
          {
            if ( !v27 )
            {
              break;
            }
            v27 ^= v25;
          }
          if ( !v27 )
          {
            break;
          }
        }
        else
        {
          v27 = *(_QWORD *)(v25 + 8);
          if ( (*(_BYTE *)(a1 + 80) & 1) != 0 )
          {
            if ( !v27 )
            {
LABEL_18:
              v26 = 1;
              break;
            }
            v27 ^= v25;
          }
          if ( !v27 )
          {
            goto LABEL_18;
          }
        }
        v25 = v27;
      }
    }
    RtlRbInsertNodeEx((PRTL_RB_TREE)(a1 + 72), (PRTL_BALANCED_NODE)v25, v26, (PRTL_BALANCED_NODE)v7);
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 64));
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 88), v35 / 4096);
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 96), v23);
    v28 = v34;
    v34 = 0LL;
    if ( RtlGetCurrentServiceSessionId() )
    {
      v29 = (char *)NtCurrentPeb()->SharedData + 558;
    }
    else
    {
      v29 = (_BYTE *)(&SharedUserData + 904);
    }
    if ( *v29 )
    {
      RtlpHeapLogRangeReserve(a1, (__int64)v28, v35);
      goto LABEL_23;
    }
  }
  else
  {
    v28 = 0LL;
LABEL_23:
    if ( v34 )
    {
      v33 = &v34[-((unsigned __int64)(v34 + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL)];
      v34 = (char *)((unsigned __int64)(v34 + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL);
      v35 += (__int64)v33;
      if ( v35 )
      {
        RtlpHpVaMgrCtxFree((__int64)&unk_1801C4978, (unsigned __int64 *)&v34, (unsigned __int64 *)&v35);
        if ( (RtlpHpHeapFeatures & 0x10) != 0 )
        {
          RtlpHpTlLogVAChange(0x8000, v35, (__int64)v34, 0LL);
        }
      }
    }
  }
  return v28;
}
