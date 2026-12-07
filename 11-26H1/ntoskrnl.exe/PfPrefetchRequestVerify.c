/*
 * XREFs of PfPrefetchRequestVerify
 * Callers:
 *     PfpPrefetchRequest
 * Callees:
 *     PfPrefetchRequestPrepareForVerify
 *     PfPrefetchRequestVerifyPath
 *     PfPrefetchRequestVerifyRanges
 */

__int64 __fastcall PfPrefetchRequestVerify(unsigned __int64 a1, unsigned int a2)
{
  __int64 v3; // rax
  __int64 result; // rax
  __int64 v5; // rdx
  int v6; // ecx
  unsigned int v7; // eax
  __int64 v8; // rdi
  __int64 i; // r12
  unsigned int v10; // eax
  unsigned int v11; // eax
  __int64 v12; // rdx
  int v13; // ecx
  unsigned int v14; // eax
  __int64 v15; // r14
  __int64 j; // r15
  __int64 v17; // rsi
  __int64 v18; // rdx
  int v19; // ecx
  unsigned int v20; // eax
  __int64 v21; // rsi
  __int64 k; // rdi
  __int128 v23; // [rsp+20h] [rbp-58h] BYREF
  __int128 v24; // [rsp+30h] [rbp-48h] BYREF
  __int128 v25; // [rsp+40h] [rbp-38h]
  _DWORD v26[10]; // [rsp+50h] [rbp-28h] BYREF

  memset(v26, 0, 28);
  v24 = 0LL;
  v25 = 0LL;
  v23 = 0LL;
  if ( a2 < 0x80 )
  {
    return 1000LL;
  }
  if ( *(_DWORD *)a1 != 13 )
  {
    return 1500LL;
  }
  v3 = *(unsigned int *)(a1 + 4);
  if ( a2 != (_DWORD)v3 )
  {
    return 2000LL;
  }
  if ( a1 + v3 < a1 )
  {
    return 2500LL;
  }
  if ( (*(_DWORD *)(a1 + 28) & 0xFFF8) != 0 )
  {
    return 3000LL;
  }
  if ( *(_WORD *)(a1 + 30) >= 8u )
  {
    return 3200LL;
  }
  if ( (*(_DWORD *)(a1 + 80) & 0xC0) != 0 )
  {
    return 3400LL;
  }
  if ( *(_BYTE *)(a1 + 81) >= 6u )
  {
    return 3600LL;
  }
  result = PfPrefetchRequestPrepareForVerify((unsigned int *)a1, a2, (__int64)&v24);
  if ( !(_DWORD)result )
  {
    _mm_lfence();
    v5 = *(unsigned int *)(a1 + 32);
    if ( (unsigned int)v5 < (unsigned int)v24 )
    {
      return 12500LL;
    }
    v6 = 40 * *(_DWORD *)(a1 + 8);
    if ( (unsigned int)v5 >= DWORD1(v24) )
    {
      if ( v6 )
      {
        return 12500LL;
      }
    }
    v7 = v5 + v6;
    if ( (int)v5 + v6 < (unsigned int)v24 || v7 > DWORD1(v24) || (v7 & 7) != 0 )
    {
      return 12500LL;
    }
    else
    {
      LODWORD(v24) = v5 + v6;
      v8 = a1 + v5;
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 8); i = (unsigned int)(i + 1) )
      {
        LODWORD(v23) = *(_DWORD *)(v8 + 40 * i + 32);
        DWORD2(v23) = *(_DWORD *)(v8 + 40 * i + 24);
        result = PfPrefetchRequestVerifyPath(a1, (__int64)&v24, (unsigned int *)&v23);
        if ( (_DWORD)result )
        {
          return result;
        }
        v10 = *(_DWORD *)(v8 + 40 * i + 12);
        if ( v10 < 2 )
        {
          return 13000LL;
        }
        v11 = v10 >> 1;
        if ( v11 > DWORD1(v25) )
        {
          return 14000LL;
        }
        v12 = *(unsigned int *)(v8 + 40 * i + 16);
        if ( (unsigned int)v12 < HIDWORD(v24) )
        {
          return 15000LL;
        }
        v13 = 48 * v11;
        if ( (unsigned int)v12 >= (unsigned int)v25 )
        {
          if ( v13 )
          {
            return 15000LL;
          }
        }
        v14 = v12 + v13;
        if ( (unsigned int)(v12 + v13) < HIDWORD(v24) || v14 > (unsigned int)v25 || (v14 & 7) != 0 )
        {
          return 15000LL;
        }
        HIDWORD(v24) = v12 + v13;
        v15 = a1 + v12;
        for ( j = 0LL; (unsigned int)j < *(_DWORD *)(v8 + 40 * i + 12) >> 1; j = (unsigned int)(j + 1) )
        {
          v17 = 48 * j;
          if ( *(_DWORD *)(v15 + 48 * j + 32) || *(_DWORD *)(v15 + v17 + 40) )
          {
            result = PfPrefetchRequestVerifyPath(a1, (__int64)&v24, (unsigned int *)(v17 + v15 + 32));
            if ( (_DWORD)result )
            {
              return result;
            }
          }
          result = PfPrefetchRequestVerifyRanges(
                     a1,
                     &v24,
                     (unsigned int *)(48 * j + v15 + 16),
                     (*(_DWORD *)(v15 + 48 * j) & 1) != 0 ? 512 : 4096);
          if ( (_DWORD)result )
          {
            return result;
          }
        }
      }
      v18 = *(unsigned int *)(a1 + 56);
      if ( (unsigned int)v18 < v26[1] )
      {
        return 40000LL;
      }
      v19 = 40 * *(_DWORD *)(a1 + 20);
      if ( (unsigned int)v18 >= v26[2] )
      {
        if ( v19 )
        {
          return 40000LL;
        }
      }
      v20 = v18 + v19;
      if ( (unsigned int)(v18 + v19) < v26[1] || v20 > v26[2] || (v20 & 7) != 0 )
      {
        return 40000LL;
      }
      else
      {
        v26[1] = v18 + v19;
        v21 = a1 + v18;
        for ( k = 0LL; (unsigned int)k < *(_DWORD *)(a1 + 20); k = (unsigned int)(k + 1) )
        {
          result = PfPrefetchRequestVerifyRanges(
                     a1,
                     &v24,
                     (unsigned int *)(v21 + 8 * ((unsigned int)k + 3LL + 4 * k)),
                     4096);
          if ( (_DWORD)result )
          {
            return result;
          }
        }
        return 0LL;
      }
    }
  }
  return result;
}
