/*
 * XREFs of HalBuildScatterGatherListDmaThin
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HalpConstructScatterGatherListDmaThin
 */

__int64 __fastcall HalBuildScatterGatherListDmaThin(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        int a8,
        _DWORD *P,
        unsigned int a10)
{
  __int64 *v10; // rdi
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rax
  __int64 v14; // r14
  unsigned int v15; // r9d
  int v16; // edx
  __int64 *v17; // rax
  unsigned __int64 v18; // rsi
  unsigned int v19; // r8d
  unsigned int v20; // edx
  unsigned int v21; // r10d
  __int64 *v22; // r11
  unsigned __int64 v23; // rdx
  unsigned int v24; // ecx
  unsigned int v25; // r10d
  __int64 v26; // rsi
  SIZE_T v27; // rdx
  __int64 result; // rax
  _DWORD *Pool2; // r12
  unsigned int v30; // ebx

  v10 = a3;
  if ( !a3 )
  {
    return 3221225485LL;
  }
  v12 = a4 - *((unsigned int *)a3 + 11) - a3[4];
  while ( 1 )
  {
    v13 = *((unsigned int *)v10 + 10);
    if ( v12 < v13 )
    {
      break;
    }
    v10 = (__int64 *)*v10;
    v12 -= v13;
    if ( !v10 )
    {
      return 3221225485LL;
    }
  }
  v14 = 0LL;
  if ( a5 )
  {
    v15 = a5;
    v16 = v12;
    v17 = v10;
    v18 = 0LL;
    do
    {
      if ( !v17 )
      {
        break;
      }
      v19 = v15;
      if ( *((_DWORD *)v17 + 10) - v16 <= v15 )
      {
        v19 = *((_DWORD *)v17 + 10) - v16;
      }
      v15 -= v19;
      if ( v19 )
      {
        v20 = *((_DWORD *)v17 + 11) + v16;
        v21 = v20 & 0xFFF;
        v22 = &v17[((unsigned __int64)v20 >> 12) + 6];
        do
        {
          v23 = v21 | (unsigned __int64)(*v22 << 12);
          v24 = 4096 - v21;
          v25 = v19;
          if ( v24 <= v19 )
          {
            v25 = v24;
          }
          if ( v23 != v18 + 1 || !(_DWORD)v14 )
          {
            v14 = (unsigned int)(v14 + 1);
          }
          v19 -= v25;
          ++v22;
          v18 = v23 + v25 - 1LL;
          v21 = 0;
        }
        while ( v19 );
      }
      v17 = (__int64 *)*v17;
      v16 = 0;
    }
    while ( v15 );
  }
  v26 = 3 * v14;
  v27 = 24 * v14 + 120;
  if ( P )
  {
    if ( a10 < v27 )
    {
      return 3221225507LL;
    }
    Pool2 = P;
  }
  else
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v27, 'DlaH');
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
  }
  *Pool2 = v14;
  *(_QWORD *)&Pool2[6 * v14 + 12] = a2;
  BYTE1(Pool2[6 * v14 + 28]) = P == 0LL;
  *(_QWORD *)&Pool2[6 * v14 + 10] = a1;
  *(_QWORD *)&Pool2[6 * v14 + 14] = *(_QWORD *)(a2 + 32);
  *(_QWORD *)&Pool2[6 * v14 + 20] = a6;
  *(_QWORD *)&Pool2[6 * v14 + 22] = a7;
  Pool2[6 * v14 + 18] = a5;
  *(_QWORD *)&Pool2[6 * v14 + 16] = v10;
  Pool2[6 * v14 + 19] = v12;
  *(_QWORD *)&Pool2[6 * v14 + 24] = Pool2;
  LOBYTE(Pool2[6 * v14 + 28]) = 0;
  Pool2[6 * v14 + 8] = 2;
  BYTE2(Pool2[6 * v14 + 28]) = 0;
  *(_QWORD *)&Pool2[6 * v14 + 26] = 0LL;
  result = HalpConstructScatterGatherListDmaThin((__int64)&Pool2[2 * v26 + 4]);
  v30 = result;
  if ( (int)result < 0 && &Pool2[2 * v26 + 4] )
  {
    if ( BYTE1(Pool2[6 * v14 + 28]) )
    {
      ExFreePoolWithTag(Pool2, 0);
      return v30;
    }
  }
  return result;
}
