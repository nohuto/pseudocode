/*
 * XREFs of RtlpCSparseBitmapPageDecommit
 * Callers:
 *     RtlCSparseBitmapBitsClear
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     NpFreeVirtualMemory
 *     RtlAcquireSRWLockExclusive
 *     RtlpWaitOnAddress
 *     RtlReleaseSRWLockExclusive
 *     RtlWakeAddressAll
 */

void __fastcall RtlpCSparseBitmapPageDecommit(__int64 a1, unsigned __int64 a2, int a3)
{
  _RTL_SRWLOCK *v4; // r10
  unsigned __int64 v5; // rax
  __int64 v6; // r15
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  _QWORD *v12; // r8
  unsigned __int64 v13; // rdx
  BOOL v14; // eax
  _QWORD *v15; // rax
  _QWORD *i; // rdx
  bool v17; // zf
  _RTL_SRWLOCK *v18; // r13
  __int64 v19; // r8
  unsigned __int64 v20; // r10
  __int64 v21; // r9
  __int64 v22; // rdi
  __int64 *j; // rax
  __int64 v24; // r8
  bool v25; // zf
  unsigned __int64 v27; // [rsp+48h] [rbp-90h]
  __int64 v28; // [rsp+50h] [rbp-88h] BYREF
  unsigned __int64 v29; // [rsp+58h] [rbp-80h] BYREF
  unsigned __int64 v30; // [rsp+60h] [rbp-78h]
  __int64 v31; // [rsp+68h] [rbp-70h]
  unsigned __int64 v32; // [rsp+70h] [rbp-68h]
  unsigned __int64 v33; // [rsp+78h] [rbp-60h]
  __int64 v34; // [rsp+88h] [rbp-50h] BYREF
  _QWORD *v35; // [rsp+90h] [rbp-48h]
  int v37; // [rsp+F0h] [rbp+18h]

  v4 = (_RTL_SRWLOCK *)a1;
  v29 = 0LL;
  v28 = 0LL;
  v37 = 0;
  v5 = *(_QWORD *)(a1 + 16);
  v35 = (_QWORD *)(a1 + 8);
  v30 = v5;
  v6 = *(_QWORD *)(a1 + 8);
  v31 = v6;
  v7 = a2 << 15;
  v32 = a2 << 15;
  v8 = a2 << 15;
  v27 = a2 << 15;
  v9 = 0x8000LL;
  v10 = v5 - (a2 << 15);
  if ( v10 <= 0x8000 )
  {
    v9 = v10;
  }
  v33 = v9;
  while ( 1 )
  {
    if ( a3 )
    {
      goto LABEL_21;
    }
    if ( v7 >= v30 )
    {
LABEL_10:
      v14 = 0;
      goto LABEL_20;
    }
    if ( v9 <= 1 )
    {
      if ( v9 != 1 )
      {
        goto LABEL_10;
      }
      v14 = !_bittest64((const signed __int64 *)(v6 + 8 * (v8 >> 6)), 0);
    }
    else
    {
      if ( v30 - v7 < v9 )
      {
        goto LABEL_10;
      }
      v11 = 8 * (v7 >> 6);
      v12 = (_QWORD *)(v11 + v6);
      v13 = 8 * ((v9 + v7 - 1) >> 6);
      if ( v11 == v13 )
      {
        v17 = ((0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)v9) << v7) & *v12) == 0;
      }
      else
      {
        if ( ((-1LL << v7) & *v12) != 0 )
        {
          goto LABEL_10;
        }
        v15 = (_QWORD *)(v13 + v6);
        for ( i = v12 + 1; i != v15; ++i )
        {
          if ( *i )
          {
            goto LABEL_10;
          }
        }
        v17 = ((0xFFFFFFFFFFFFFFFFuLL >> ~((unsigned __int8)v9 + (unsigned __int8)v7 - 1)) & *i) == 0;
      }
      v14 = v17;
    }
LABEL_20:
    if ( !v14 )
    {
      goto LABEL_30;
    }
LABEL_21:
    v18 = v4 + 3;
    RtlAcquireSRWLockExclusive(v4 + 3);
    v34 = *(_QWORD *)(a1 + 32);
    if ( v34 == -1 )
    {
      break;
    }
    RtlReleaseSRWLockExclusive(v18);
    RtlpWaitOnAddress(a1 + 32, &v34, 8LL, 0LL, RtlpWaitOnAddressSpinCycleCount, 0LL);
    v4 = (_RTL_SRWLOCK *)a1;
    if ( !_bittest64(*(const signed __int64 **)a1, a2) )
    {
      goto LABEL_30;
    }
    a3 = 0;
    v8 = v27;
  }
  *(_QWORD *)(a1 + 32) = a2;
  RtlReleaseSRWLockExclusive(v18);
  v37 = 1;
  if ( !_bittest64(*(const signed __int64 **)a1, a2) || v7 >= v30 )
  {
    goto LABEL_30;
  }
  if ( v9 <= 1 )
  {
    if ( v9 != 1 || _bittest64((const signed __int64 *)(v6 + 8 * (v27 >> 6)), 0) )
    {
      goto LABEL_30;
    }
  }
  else
  {
    if ( v30 - v7 < v9 )
    {
LABEL_30:
      v22 = a1;
      goto LABEL_31;
    }
    v19 = 8 * (v7 >> 6);
    v20 = 8 * ((v9 + v7 - 1) >> 6);
    v21 = *(_QWORD *)(v19 + v6);
    if ( v19 == v20 )
    {
      v25 = ((0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)v9) << v7) & v21) == 0;
    }
    else
    {
      if ( ((-1LL << v7) & v21) != 0 )
      {
        goto LABEL_30;
      }
      for ( j = (__int64 *)(v19 + v6 + 8); ; ++j )
      {
        v24 = *j;
        if ( j == (__int64 *)(v20 + v6) )
        {
          break;
        }
        if ( v24 )
        {
          goto LABEL_30;
        }
      }
      v25 = ((0xFFFFFFFFFFFFFFFFuLL >> ~((unsigned __int8)v9 + (unsigned __int8)v7 - 1)) & v24) == 0;
    }
    if ( !v25 )
    {
      goto LABEL_30;
    }
  }
  _interlockedbittestandreset64(*(volatile signed __int32 **)a1, a2);
  v29 = *v35 + (a2 << 12);
  v28 = 4096LL;
  v22 = a1;
  if ( *(_BYTE *)(a1 + 50) == 5 )
  {
    ((void (__fastcall *)(__int64, __int64, unsigned __int64 *, __int64 *, int))(MEMORY[0x10] ^ RtlpHpHeapGlobals))(
      MEMORY[0] ^ RtlpHpHeapGlobals,
      -1LL,
      &v29,
      &v28,
      0x4000);
  }
  else
  {
    NpFreeVirtualMemory(-1LL, (__int64)&v29, (__int64)&v28, 0x4000LL);
  }
LABEL_31:
  if ( v37 )
  {
    *(_QWORD *)(v22 + 32) = -1LL;
    RtlWakeAddressAll((PVOID)(v22 + 32));
  }
}
