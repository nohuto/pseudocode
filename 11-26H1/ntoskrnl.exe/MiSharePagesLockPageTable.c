/*
 * XREFs of MiSharePagesLockPageTable
 * Callers:
 *     MiSharePages
 * Callees:
 *     KeYieldProcessorEx
 *     MiCheckProcessCombineSequence
 *     MiCombineCandidate
 *     MiGetCombineDomain
 *     MiLockLowestValidPageTableEx
 *     MiLockTransitionLeafPageEx
 *     MiPageToNode
 *     MiReplenishCombineResources
 *     MiShareValidPage
 *     MiUnlockPageTableInternal
 */

__int64 __fastcall MiSharePagesLockPageTable(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v4; // rsi
  __int64 v6; // rbp
  unsigned __int64 v7; // rsi
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 result; // rax
  unsigned __int64 v11; // rbx
  bool v12; // zf
  __int64 v13; // r12
  ULONG_PTR v14; // rsi
  __int64 v15; // r14
  const __m128i *v16; // rbp
  int v17; // r15d
  unsigned __int64 v18; // r14
  __int64 v19; // r15
  volatile signed __int64 *v20; // rax
  __int64 CombineDomain; // rax
  __int64 v22; // r8
  __int64 v23; // r9
  _QWORD *v24; // [rsp+20h] [rbp-68h]
  __int64 v25; // [rsp+30h] [rbp-58h]
  _KSCHEDULING_GROUP_POLICY v26; // [rsp+90h] [rbp+8h] BYREF
  int v27; // [rsp+98h] [rbp+10h]
  __int64 v28; // [rsp+A0h] [rbp+18h]
  __int64 v29; // [rsp+A8h] [rbp+20h]

  v2 = *(_QWORD *)a1;
  v4 = *(_QWORD *)(a2 + 16) >> 9;
  v28 = v2;
  v27 = *(_DWORD *)(v2 + 140);
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 32LL);
  v24 = *(_QWORD **)v2;
  v25 = v6;
  v7 = (v4 & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v8 = ((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v9 = *(_QWORD *)(a1 + 56);
  if ( v9 != v8 )
  {
    if ( v9 )
    {
      *(_DWORD *)(a1 + 20) |= 8u;
      return 3221226029LL;
    }
    v20 = MiLockLowestValidPageTableEx(v6, v7, (unsigned __int64 *)&v26, 0);
    *(_QWORD *)(a1 + 56) = v20;
    if ( v20 != (volatile signed __int64 *)v8 )
    {
      MiUnlockPageTableInternal(v6, (unsigned __int64)v20);
      *(_QWORD *)(a1 + 56) = 0LL;
      return 3221225473LL;
    }
  }
  result = MiReplenishCombineResources((__int64 *)v2);
  if ( (int)result < 0 )
  {
    return result;
  }
  v11 = *(_QWORD *)v7;
  v12 = (*(_QWORD *)v7 & 1) == 0;
  v13 = *(_QWORD *)v7 & 1LL;
  v29 = v13;
  if ( v12 )
  {
    if ( (v11 & 0xC00) != 0x800 )
    {
      return 3221225473LL;
    }
    v16 = (const __m128i *)MiLockTransitionLeafPageEx(v7, 0LL, 0);
    if ( !v16 )
    {
      return 3221225473LL;
    }
    v14 = (__int64)v16[0x22000000000LL].m128i_i64 / 48;
  }
  else
  {
    v14 = (v11 >> 12) & 0xFFFFFFFFFFLL;
    if ( v14 > qword_140E2DB60 )
    {
      return 3221225473LL;
    }
    v15 = 48 * v14;
    if ( ((*(_QWORD *)(48 * v14 - 0x21FFFFFFFFD8LL) >> 54) & 1) == 0 )
    {
      return 3221225473LL;
    }
    v16 = (const __m128i *)(v15 - 0x220000000000LL);
    v26.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v15 - 0x21FFFFFFFFE8LL), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v26);
      }
      while ( *(__int64 *)(v15 - 0x21FFFFFFFFE8LL) < 0 );
      v13 = v29;
    }
  }
  v17 = MiCombineCandidate(v24, v27, v16);
  if ( !v17 || (unsigned int)MiPageToNode(v14) != *(_DWORD *)(a1 + 16) )
  {
    result = 3221225473LL;
LABEL_35:
    _InterlockedAnd64(&v16[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
    return result;
  }
  v18 = (unsigned __int64)v16[1].m128i_i64[0] >> 5;
  if ( (v16[2].m128i_i8[2] & 7) == 6 )
  {
    v19 = v28;
    goto LABEL_16;
  }
  if ( *(_QWORD *)(a2 + 24) == qword_140E2EE10 || v17 != 1 )
  {
    v19 = v28;
  }
  else
  {
    CombineDomain = MiGetCombineDomain(1, v25);
    if ( v23 != CombineDomain
      || (*(_DWORD *)(v22 + 1876) & 0x1000) != 0
      || (v19 = v28, !MiCheckProcessCombineSequence(v22, *(_DWORD *)(v28 + 288))) )
    {
      result = 3221225496LL;
      goto LABEL_35;
    }
  }
  if ( (v18 & 0x18) != 0 )
  {
    *(_DWORD *)(a1 + 20) |= 4u;
  }
LABEL_16:
  _InterlockedAnd64(&v16[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
  if ( !v13 )
  {
    *(_DWORD *)(a1 + 20) &= ~0x40u;
    goto LABEL_24;
  }
  if ( (unsigned int)MiShareValidPage(a1, a2, v11) )
  {
    *(_DWORD *)(a1 + 20) |= 0x40u;
LABEL_24:
    *(_QWORD *)(v19 + 144) = v14;
    *(_DWORD *)(a2 + 32) ^= ((unsigned __int8)v18 ^ (unsigned __int8)*(_DWORD *)(a2 + 32)) & 0x1F;
    return 0LL;
  }
  return 3221225473LL;
}
