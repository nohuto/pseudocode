/*
 * XREFs of KiLeaveCooperativeIdleSearch
 * Callers:
 *     KiSearchForNewThreadsWithinL0SearchContext
 *     KiSearchForNewThreadsWithinSearchContext
 * Callees:
 *     KeWakeAddressAll
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

char __fastcall KiLeaveCooperativeIdleSearch(__int64 a1, __int64 a2, unsigned __int64 *a3, char a4)
{
  unsigned __int64 v4; // rbp
  __int64 v5; // r15
  _QWORD *v10; // rdx
  __int64 *v11; // rbp
  __int64 *v12; // rsi
  unsigned __int64 v13; // rax
  unsigned __int16 v14; // r8
  unsigned __int64 v15; // rcx
  unsigned int v16; // r10d
  unsigned __int64 v17; // r9
  unsigned int v18; // edx
  __int64 v19; // rcx
  unsigned int i; // ecx
  __int64 v21; // rax
  __int64 v22; // rcx
  volatile __int64 *v23; // rcx
  unsigned __int8 v24; // al
  unsigned int v25; // ecx
  __int64 v26; // rax
  unsigned int v27; // edx
  unsigned int v28; // ecx
  __int64 v29; // rax
  unsigned __int16 v31; // cx
  unsigned __int64 v32; // rbp
  unsigned __int64 v33; // rdx
  __int64 v34; // rcx
  volatile __int64 *v35; // rcx
  unsigned __int8 v36; // al
  __int64 v37; // r11
  char v38; // r8
  __int64 v39; // r10
  __int64 v40; // rax
  unsigned __int64 v41; // r9
  unsigned __int64 v42; // r9
  __int64 v43; // [rsp+20h] [rbp-48h] BYREF
  volatile signed __int64 *v44; // [rsp+28h] [rbp-40h]

  v4 = *a3;
  v5 = *((unsigned __int16 *)a3 + 4);
  v43 = 0LL;
  v44 = (volatile signed __int64 *)a2;
  v10 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)a2, (__int64)&v43);
  if ( v10 )
  {
    KxWaitForLockOwnerShip((__int64)&v43, v10);
  }
  if ( a4 )
  {
    v11 = (__int64 *)(a3 + 2);
    v12 = (__int64 *)&a3[2 * v5];
    v13 = *(_QWORD *)(a2 + 8LL * *(unsigned __int8 *)(a1 + 209) + 24);
    if ( (v13 & 1) == 0 )
    {
      v14 = *(unsigned __int8 *)(a2 + 1060);
      v15 = -1LL;
      v16 = -1;
      if ( (unsigned __int8)v14 <= *(_BYTE *)(a2 + 1061) )
      {
        do
        {
          v17 = *(_QWORD *)(a2 + 8LL * v14 + 24);
          if ( v17 > v13 && v17 < v15 )
          {
            v15 = *(_QWORD *)(a2 + 8LL * v14 + 24);
            v16 = v14;
          }
          ++v14;
        }
        while ( v14 <= *(unsigned __int8 *)(a2 + 1061) );
      }
      v18 = 0;
      if ( v16 == -1 )
      {
        if ( *((_WORD *)a3 + 5) )
        {
          do
          {
            v19 = 2LL * v18;
            _InterlockedAnd64((volatile signed __int64 *)(v19 * 8 + a2 + 1064), ~v11[v19]);
            _InterlockedAnd64((volatile signed __int64 *)(v19 * 8 + a2 + 1072), ~a3[v19 + 3]);
            ++v18;
          }
          while ( v18 < *((unsigned __int16 *)a3 + 5) );
        }
      }
      else
      {
        v37 = v16;
        v38 = 0;
        v39 = *(_QWORD *)(a2 + 8LL * v16 + 536);
        if ( *((_WORD *)a3 + 5) )
        {
          do
          {
            v40 = 2LL * v18;
            v41 = v11[v40];
            if ( v41 )
            {
              v38 = 1;
              _InterlockedOr64((volatile signed __int64 *)(v40 * 8 + v39 + 16), v41);
            }
            v42 = a3[v40 + 3];
            if ( v42 )
            {
              v38 = 1;
              _InterlockedOr64((volatile signed __int64 *)(v40 * 8 + v39 + 24), v42);
            }
            ++v18;
          }
          while ( v18 < *((unsigned __int16 *)a3 + 5) );
          if ( v38 )
          {
            *(_QWORD *)(a2 + 8 * v37 + 24) = v15 & 0xFFFFFFFFFFFFFF80uLL | ((_BYTE)v15 + 2) & 0x7E;
          }
        }
      }
    }
  }
  else
  {
    v31 = *(unsigned __int8 *)(a2 + 1060);
    v32 = v4 >> 7;
    while ( v31 <= *(unsigned __int8 *)(a2 + 1061) )
    {
      v33 = *(_QWORD *)(a2 + 8LL * v31 + 24);
      if ( v33 && v33 >> 7 <= v32 && (v33 & 1) == 0 )
      {
        _m_prefetchw(&v43);
        v34 = v43;
        if ( v43 )
        {
LABEL_35:
          v43 = 0LL;
          v35 = (volatile __int64 *)(v34 + 8);
          v36 = (unsigned __int8)v44;
          if ( ((v36 ^ (unsigned __int8)_InterlockedExchange64(v35, (__int64)v44)) & 4) != 0 )
          {
            KeWakeAddressAll((unsigned __int64)v35);
          }
        }
        else if ( (__int64 *)_InterlockedCompareExchange64(v44, 0LL, (signed __int64)&v43) != &v43 )
        {
          v34 = KxWaitForLockChainValid(&v43);
          goto LABEL_35;
        }
        return 0;
      }
      ++v31;
    }
    v11 = (__int64 *)(a3 + 2);
    v12 = (__int64 *)&a3[2 * v5];
  }
  if ( *(_QWORD *)(a2 + 8) == *(_QWORD *)(a1 + 200) )
  {
    for ( i = 0; i < *(unsigned __int16 *)(a2 + 1058); *(_QWORD *)(a2 + 8 * v21 + 1072) = 0LL )
    {
      v21 = i++;
      v21 *= 2LL;
      *(_QWORD *)(a2 + 8 * v21 + 1064) = 0LL;
    }
  }
  *(_QWORD *)(a2 + 8LL * *(unsigned __int8 *)(a1 + 209) + 24) = 0LL;
  *(_QWORD *)(a2 + 8) &= ~*(_QWORD *)(a1 + 200);
  if ( !*(_QWORD *)(a2 + 8) )
  {
    *(_QWORD *)(a2 + 16) = 128LL;
  }
  _m_prefetchw(&v43);
  v22 = v43;
  if ( v43 )
  {
    goto LABEL_19;
  }
  if ( (__int64 *)_InterlockedCompareExchange64(v44, 0LL, (signed __int64)&v43) != &v43 )
  {
    v22 = KxWaitForLockChainValid(&v43);
LABEL_19:
    v43 = 0LL;
    v23 = (volatile __int64 *)(v22 + 8);
    v24 = (unsigned __int8)v44;
    if ( ((v24 ^ (unsigned __int8)_InterlockedExchange64(v23, (__int64)v44)) & 4) != 0 )
    {
      KeWakeAddressAll((unsigned __int64)v23);
    }
  }
  v25 = 0;
  if ( *((_WORD *)a3 + 5) )
  {
    do
    {
      v26 = v25++;
      v26 *= 2LL;
      v11[v26] = 0LL;
      a3[v26 + 3] = 0LL;
      v27 = *((unsigned __int16 *)a3 + 5);
    }
    while ( v25 < v27 );
    v28 = 0;
    if ( (_WORD)v27 )
    {
      do
      {
        v29 = v28++;
        v29 *= 2LL;
        v12[v29 + 2] = 0LL;
        v12[v29 + 3] = 0LL;
      }
      while ( v28 < *((unsigned __int16 *)a3 + 5) );
    }
  }
  *a3 = 0LL;
  return 1;
}
