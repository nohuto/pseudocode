/*
 * XREFs of RtlStackDbContextSerialize
 * Callers:
 *     RtlpHpStackTraceSerialize
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall RtlStackDbContextSerialize(
        __int64 a1,
        __int64 (__fastcall *a2)(__int64 *, __int64, __int64),
        __int64 a3)
{
  int v6; // edi
  _QWORD *v7; // rsi
  _QWORD *v8; // rbx
  _QWORD *v9; // rdx
  _BYTE *i; // rdx
  _QWORD *j; // r8
  _QWORD **v12; // rsi
  _QWORD *v13; // rbx
  _QWORD *v14; // rdx
  _QWORD **k; // rdx
  _QWORD *m; // r8
  unsigned __int64 v18; // [rsp+20h] [rbp-40h] BYREF
  _QWORD *v19; // [rsp+28h] [rbp-38h] BYREF
  _QWORD *v20; // [rsp+30h] [rbp-30h] BYREF
  PRTL_SRWLOCK SRWLock; // [rsp+38h] [rbp-28h]
  __int64 v22; // [rsp+40h] [rbp-20h] BYREF
  int v23; // [rsp+48h] [rbp-18h]

  v22 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v18 = 0LL;
  v23 = 0;
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 32));
  SRWLock = (PRTL_SRWLOCK)(a1 + 40);
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 40));
  LODWORD(v22) = *(_DWORD *)a1;
  HIDWORD(v22) = *(_DWORD *)(a1 + 16);
  v23 = 524290;
  v6 = a2(&v22, 12LL, a3);
  if ( v6 >= 0 )
  {
    v7 = *(_QWORD **)(a1 + 8);
    if ( !v7 || (v8 = (_QWORD *)*v7, (*v7 & 1) != 0) )
    {
      for ( i = v7 + 1; ; i += 8 )
      {
        if ( (unsigned __int64)i >= *(_QWORD *)(a1 + 8) + 8 * ((unsigned __int64)*(unsigned int *)(a1 + 4) >> 5) )
        {
          v8 = *(_QWORD **)(a1 + 8);
          goto LABEL_11;
        }
        if ( (*i & 1) == 0 )
        {
          break;
        }
      }
      _mm_lfence();
      v8 = *(_QWORD **)i;
      v7 = i;
      v9 = *(_QWORD **)i;
    }
    else
    {
      v9 = (_QWORD *)*v7;
    }
LABEL_12:
    while ( v9 )
    {
      v19 = v9;
      v18 = v18 & 0xFF00000000000000uLL | v9[2] & 0xFFFFFFFFFFFFFFLL;
      v18 ^= (v9[2] ^ v18) & 0xFF00000000000000uLL;
      v6 = a2((__int64 *)&v18, 8LL, a3);
      if ( v6 < 0 )
      {
        goto LABEL_47;
      }
      v6 = a2((__int64 *)&v19, 8LL, a3);
      if ( v6 < 0 )
      {
        goto LABEL_47;
      }
      v6 = a2(v19 + 3, 8LL * *((unsigned __int8 *)v19 + 23), a3);
      if ( v6 < 0 )
      {
        goto LABEL_47;
      }
      if ( !v8 || (v9 = (_QWORD *)*v8, (*v8 & 1) != 0) )
      {
        for ( j = v7 + 1;
              (unsigned __int64)j < *(_QWORD *)(a1 + 8) + 8 * ((unsigned __int64)*(unsigned int *)(a1 + 4) >> 5);
              ++j )
        {
          v9 = (_QWORD *)*j;
          if ( (*j & 1) == 0 )
          {
            v7 = j;
            v8 = (_QWORD *)*j;
            goto LABEL_12;
          }
        }
LABEL_11:
        v9 = 0LL;
      }
      else
      {
        v8 = (_QWORD *)*v8;
      }
    }
    v12 = *(_QWORD ***)(a1 + 24);
    if ( v12 )
    {
      v13 = *v12;
      if ( ((unsigned __int8)*v12 & 1) == 0 )
      {
        goto LABEL_26;
      }
    }
    for ( k = v12 + 1;
          (unsigned __int64)k < *(_QWORD *)(a1 + 24) + 8 * ((unsigned __int64)*(unsigned int *)(a1 + 20) >> 5);
          ++k )
    {
      if ( (*(_BYTE *)k & 1) == 0 )
      {
        _mm_lfence();
        v13 = *k;
        v12 = k;
LABEL_26:
        v14 = v13;
        goto LABEL_33;
      }
    }
    v13 = *(_QWORD **)(a1 + 24);
    v14 = 0LL;
LABEL_33:
    while ( v14 )
    {
      v20 = v14;
      v18 = v18 & 0xFF00000000000000uLL | v14[2] & 0xFFFFFFFFFFFFFFLL;
      v18 ^= (v14[2] ^ v18) & 0xFF00000000000000uLL;
      v6 = a2((__int64 *)&v18, 8LL, a3);
      if ( v6 < 0 )
      {
        goto LABEL_47;
      }
      v6 = a2((__int64 *)&v20, 8LL, a3);
      if ( v6 < 0 )
      {
        goto LABEL_47;
      }
      v6 = a2(v20 + 3, (HIBYTE(v18) + 7) & 0xFFFFFFFFFFFFFFF8uLL, a3);
      if ( v6 < 0 )
      {
        goto LABEL_47;
      }
      if ( !v13 || (v14 = (_QWORD *)*v13, (*v13 & 1) != 0) )
      {
        for ( m = v12 + 1;
              (unsigned __int64)m < *(_QWORD *)(a1 + 24) + 8 * ((unsigned __int64)*(unsigned int *)(a1 + 20) >> 5);
              ++m )
        {
          v14 = (_QWORD *)*m;
          if ( (*m & 1) == 0 )
          {
            v12 = (_QWORD **)m;
            goto LABEL_39;
          }
        }
        v14 = 0LL;
      }
      else
      {
LABEL_39:
        v13 = v14;
      }
    }
    v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, unsigned __int64))a2)(0LL, 0LL, a3, 0xFF00000000000000uLL);
  }
LABEL_47:
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 32));
  RtlReleaseSRWLockExclusive(SRWLock);
  return (unsigned int)v6;
}
