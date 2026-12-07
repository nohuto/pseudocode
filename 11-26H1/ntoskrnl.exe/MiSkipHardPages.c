/*
 * XREFs of MiSkipHardPages
 * Callers:
 *     MiPfnsWorthTrying
 * Callees:
 *     <none>
 */

__int64 __fastcall MiSkipHardPages(_DWORD *a1, __int64 *a2, __int64 a3, __int64 a4, int a5)
{
  __int64 *v5; // r10
  __int64 v6; // r14
  __int64 v7; // r9
  __int64 v8; // rsi
  __int64 v9; // rbx
  unsigned __int64 v10; // rdi
  __int64 v11; // r11
  unsigned __int64 v13; // rbp
  unsigned __int64 v14; // r8
  __int64 *v15; // rcx
  unsigned __int64 v16; // r9
  __int64 v17; // rdx

  v5 = a2;
  if ( a2[5] < 0 )
  {
    if ( a2[1] > 0 && (a2[5] & 0x10000000000LL) == 0 )
    {
      *a1 |= 2u;
      _InterlockedIncrement(&dword_140EF97F8);
      return (a3 - (__int64)a2) / 48;
    }
    if ( (a2[3] & 0x3FFFFFFFFFFFFFFFuLL) > 1 && (a5 & 0x8000000) == 0 )
    {
      _InterlockedIncrement(&dword_140EF97AC);
      return (a3 - (__int64)a2) / 48;
    }
    return 0LL;
  }
  if ( (a5 & 0x8000000) != 0 && a4 != 16 )
  {
    v10 = 512LL;
    if ( a4 == 512 )
    {
      v9 = 511LL;
      v8 = 3066LL;
      v7 = -512LL;
      v6 = 4088LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v6 = 120LL;
  v7 = -16LL;
  v8 = 90LL;
  v9 = 15LL;
  v10 = 16LL;
LABEL_4:
  v11 = (__int64)(a2 + 0x44000000000LL) / 48;
  if ( v11 != (v11 & v7) )
  {
    return 0LL;
  }
  v13 = (a3 - (__int64)a2) / 48;
  if ( v13 < v10 )
  {
    return 0LL;
  }
  v14 = a2[1] | 0x8000000000000000uLL;
  if ( (v9 & ((unsigned __int64)*((unsigned int *)a2 + 2) >> 3)) != (v9 & v11) )
  {
    return 0LL;
  }
  v15 = &a2[v8];
  v16 = v6 + v14;
  v17 = a2[5] & 0xFFFFFFFFFFLL;
  while ( v5 < v15 )
  {
    if ( (v5[5] & 0xFFFFFFFFFFLL) != v17
      || (v15[5] & 0xFFFFFFFFFFLL) != v17
      || (v5[1] | 0x8000000000000000uLL) != v14
      || (v15[1] | 0x8000000000000000uLL) != v16 )
    {
      return 0LL;
    }
    v5 += 6;
    v15 -= 6;
    v14 += 8LL;
    v16 -= 8LL;
  }
  _InterlockedIncrement(&dword_140EF984C);
  return v13;
}
