/*
 * XREFs of HalpBuildScatterGatherListDmaThin
 * Callers:
 *     HalBuildScatterGatherListDmaThinEx
 *     HalGetScatterGatherListDmaThinEx
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HalpConstructScatterGatherListDmaThin
 */

__int64 __fastcall HalpBuildScatterGatherListDmaThin(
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
        _DWORD *P,
        unsigned int a12,
        _QWORD *a13)
{
  __int64 v14; // r9
  unsigned __int64 v16; // rax
  __int64 v17; // rbp
  unsigned int v18; // r9d
  int v19; // edx
  __int64 *v20; // rax
  unsigned __int64 v21; // rbx
  unsigned int v22; // r8d
  unsigned int v23; // edx
  unsigned int v24; // r10d
  __int64 *v25; // r11
  unsigned __int64 v26; // rdx
  unsigned int v27; // ecx
  unsigned int v28; // r10d
  __int64 v29; // rdi
  SIZE_T v30; // rdx
  _DWORD *Pool2; // r14
  _DWORD *v32; // rbp
  int v33; // ebx
  __int64 v37; // [rsp+70h] [rbp+18h]

  v37 = a3;
  v14 = a2;
  if ( a4 )
  {
    if ( a13 )
    {
      *a13 = 0LL;
    }
    while ( 1 )
    {
      v16 = *((unsigned int *)a4 + 10);
      if ( a5 < v16 )
      {
        break;
      }
      a4 = (__int64 *)*a4;
      a5 -= v16;
      if ( !a4 )
      {
        return (unsigned int)-1073741811;
      }
    }
    v17 = 0LL;
    if ( a6 )
    {
      v18 = a6;
      v19 = a5;
      v20 = a4;
      v21 = 0LL;
      do
      {
        if ( !v20 )
        {
          break;
        }
        v22 = v18;
        if ( *((_DWORD *)v20 + 10) - v19 <= v18 )
        {
          v22 = *((_DWORD *)v20 + 10) - v19;
        }
        v18 -= v22;
        if ( v22 )
        {
          v23 = *((_DWORD *)v20 + 11) + v19;
          v24 = v23 & 0xFFF;
          v25 = &v20[((unsigned __int64)v23 >> 12) + 6];
          do
          {
            v26 = v24 | (unsigned __int64)(*v25 << 12);
            v27 = 4096 - v24;
            v28 = v22;
            if ( v27 <= v22 )
            {
              v28 = v27;
            }
            if ( v26 != v21 + 1 || !(_DWORD)v17 )
            {
              v17 = (unsigned int)(v17 + 1);
            }
            v22 -= v28;
            ++v25;
            v21 = v26 + v28 - 1LL;
            v24 = 0;
          }
          while ( v22 );
        }
        v20 = (__int64 *)*v20;
        v19 = 0;
      }
      while ( v18 );
      a3 = v37;
      v14 = a2;
    }
    v29 = 3 * v17;
    v30 = 24 * v17 + 120;
    if ( P )
    {
      if ( a12 < v30 )
      {
        return (unsigned int)-1073741789;
      }
      Pool2 = P;
    }
    else
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v30, 'DlaH');
      if ( !Pool2 )
      {
        return (unsigned int)-1073741670;
      }
      a3 = v37;
      v14 = a2;
    }
    *Pool2 = v17;
    *(_QWORD *)&Pool2[6 * v17 + 12] = v14;
    v32 = &Pool2[2 * v29 + 4];
    BYTE1(Pool2[2 * v29 + 28]) = P == 0LL;
    *(_QWORD *)&Pool2[2 * v29 + 10] = a1;
    *(_QWORD *)&Pool2[2 * v29 + 14] = *(_QWORD *)(v14 + 32);
    *(_QWORD *)&Pool2[2 * v29 + 20] = a8;
    *(_QWORD *)&Pool2[2 * v29 + 22] = a9;
    Pool2[2 * v29 + 18] = a6;
    *(_QWORD *)&Pool2[2 * v29 + 16] = a4;
    Pool2[2 * v29 + 19] = a5;
    *(_QWORD *)&Pool2[2 * v29 + 24] = Pool2;
    LOBYTE(Pool2[2 * v29 + 28]) = a7 & 1;
    Pool2[2 * v29 + 8] = 2;
    BYTE2(Pool2[2 * v29 + 28]) = 0;
    *(_QWORD *)&Pool2[2 * v29 + 26] = 0LL;
    if ( a3
      && (*(_QWORD *)(a3 + 88) = v32,
          *(_QWORD *)&Pool2[2 * v29 + 26] = a3 + 8,
          _m_prefetchw((const void *)(a3 + 8)),
          (_InterlockedOr((volatile signed __int32 *)(a3 + 8), 4u) & 2) != 0) )
    {
      v33 = -1073741536;
    }
    else
    {
      v33 = HalpConstructScatterGatherListDmaThin((__int64)&Pool2[2 * v29 + 4]);
      if ( v33 >= 0 )
      {
        if ( a13 )
        {
          *a13 = Pool2;
        }
        return (unsigned int)v33;
      }
    }
    if ( v32 && BYTE1(Pool2[2 * v29 + 28]) )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    return (unsigned int)v33;
  }
  return 3221225485LL;
}
