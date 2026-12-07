/*
 * XREFs of HalpBuildScatterGatherListDmarThin
 * Callers:
 *     HalBuildScatterGatherListDmarThin
 *     HalBuildScatterGatherListDmarThinEx
 *     HalGetScatterGatherListDmarThinEx
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HalpConstructScatterGatherListDmarThin
 */

__int64 __fastcall HalpBuildScatterGatherListDmarThin(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        unsigned __int64 a5,
        unsigned int a6,
        char a7,
        __int64 a8,
        __int64 a9,
        int a10,
        _QWORD *P,
        unsigned int a12,
        _QWORD *a13)
{
  __int64 *v13; // rbx
  __int64 v15; // r11
  unsigned __int64 v17; // rax
  unsigned int v18; // r9d
  unsigned int v19; // edx
  int v20; // r10d
  __int64 *i; // r8
  int v22; // eax
  unsigned int v23; // ecx
  unsigned int v24; // eax
  unsigned int v25; // eax
  __int64 v26; // rax
  __int64 v27; // rsi
  SIZE_T v28; // rdx
  _QWORD *Pool2; // rdi
  char *v30; // r15
  int v31; // ebx

  v13 = a4;
  v15 = a2;
  if ( a4 )
  {
    if ( a13 )
    {
      *a13 = 0LL;
    }
    while ( 1 )
    {
      v17 = *((unsigned int *)v13 + 10);
      if ( a5 < v17 )
      {
        break;
      }
      v13 = (__int64 *)*v13;
      a5 -= v17;
      if ( !v13 )
      {
        return (unsigned int)-1073741811;
      }
    }
    v18 = 0;
    v19 = a6;
    v20 = a5;
    for ( i = v13; v19; v19 -= v23 )
    {
      if ( !i )
      {
        break;
      }
      v22 = *((_DWORD *)i + 10);
      v23 = v19;
      i = (__int64 *)*i;
      v24 = v22 - v20;
      if ( v24 <= v19 )
      {
        v23 = v24;
      }
      v20 = 0;
      v25 = v18 + 1;
      if ( !v23 )
      {
        v25 = v18;
      }
      v18 = v25;
    }
    v26 = 0LL;
    if ( !v19 )
    {
      v26 = v18;
    }
    v27 = 3 * v26;
    v28 = 24 * v26 + 120;
    if ( P )
    {
      if ( a12 < v28 )
      {
        return (unsigned int)-1073741789;
      }
      Pool2 = P;
    }
    else
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v28, 'DlaH');
      if ( !Pool2 )
      {
        return (unsigned int)-1073741670;
      }
      v15 = a2;
    }
    Pool2[v27 + 6] = v15;
    v30 = (char *)&Pool2[v27 + 2];
    BYTE1(Pool2[v27 + 14]) = P == 0LL;
    Pool2[v27 + 5] = a1;
    Pool2[v27 + 7] = *(_QWORD *)(v15 + 32);
    Pool2[v27 + 10] = a8;
    Pool2[v27 + 11] = a9;
    LODWORD(Pool2[v27 + 9]) = a6;
    HIDWORD(Pool2[v27 + 9]) = a5;
    Pool2[v27 + 8] = v13;
    Pool2[v27 + 12] = Pool2;
    LOBYTE(Pool2[v27 + 14]) = a7 & 1;
    LODWORD(Pool2[v27 + 4]) = 1;
    BYTE2(Pool2[v27 + 14]) = 0;
    Pool2[v27 + 13] = 0LL;
    if ( a3 )
    {
      *(_QWORD *)(a3 + 88) = v30;
      Pool2[v27 + 13] = a3 + 8;
    }
    v31 = HalpConstructScatterGatherListDmarThin((__int64)&Pool2[v27 + 2]);
    if ( v31 < 0 )
    {
      if ( v30 && BYTE1(Pool2[v27 + 14]) )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
    }
    else if ( a13 )
    {
      *a13 = Pool2;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v31;
}
