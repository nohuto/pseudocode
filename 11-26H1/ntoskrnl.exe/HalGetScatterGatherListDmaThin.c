/*
 * XREFs of HalGetScatterGatherListDmaThin
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HalpConstructScatterGatherListDmaThin
 */

__int64 __fastcall HalGetScatterGatherListDmaThin(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7)
{
  __int64 *v7; // rdi
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // rax
  __int64 v12; // r14
  unsigned int v13; // r9d
  int v14; // ecx
  __int64 *v15; // r8
  unsigned __int64 v16; // rbx
  unsigned int v17; // edx
  unsigned int v18; // ecx
  unsigned int v19; // r10d
  __int64 *v20; // r11
  unsigned __int64 v21; // rcx
  unsigned int v22; // eax
  unsigned int v23; // r10d
  __int64 v24; // rsi
  _DWORD *Pool2; // rax
  void *v26; // rbx
  int v27; // edi
  __int64 v28; // r14

  v7 = a3;
  if ( a3 )
  {
    v10 = a4 - *((unsigned int *)a3 + 11) - a3[4];
    while ( 1 )
    {
      v11 = *((unsigned int *)v7 + 10);
      if ( v10 < v11 )
      {
        break;
      }
      v7 = (__int64 *)*v7;
      v10 -= v11;
      if ( !v7 )
      {
        return (unsigned int)-1073741811;
      }
    }
    v12 = 0LL;
    if ( a5 )
    {
      v13 = a5;
      v14 = v10;
      v15 = v7;
      v16 = 0LL;
      do
      {
        if ( !v15 )
        {
          break;
        }
        v17 = v13;
        if ( *((_DWORD *)v15 + 10) - v14 <= v13 )
        {
          v17 = *((_DWORD *)v15 + 10) - v14;
        }
        v13 -= v17;
        if ( v17 )
        {
          v18 = *((_DWORD *)v15 + 11) + v14;
          v19 = v18 & 0xFFF;
          v20 = &v15[((unsigned __int64)v18 >> 12) + 6];
          do
          {
            v21 = v19 | (unsigned __int64)(*v20 << 12);
            v22 = 4096 - v19;
            v23 = v17;
            if ( v22 <= v17 )
            {
              v23 = v22;
            }
            if ( v21 != v16 + 1 || !(_DWORD)v12 )
            {
              v12 = (unsigned int)(v12 + 1);
            }
            v17 -= v23;
            ++v20;
            v16 = v21 + v23 - 1LL;
            v19 = 0;
          }
          while ( v17 );
        }
        v15 = (__int64 *)*v15;
        v14 = 0;
      }
      while ( v13 );
    }
    v24 = 3 * v12;
    Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 24 * v12 + 120, 'DlaH');
    v26 = Pool2;
    if ( Pool2 )
    {
      *Pool2 = v12;
      v28 = (__int64)&Pool2[2 * v24 + 4];
      BYTE1(Pool2[2 * v24 + 28]) = 1;
      *(_QWORD *)&Pool2[2 * v24 + 10] = a1;
      *(_QWORD *)&Pool2[2 * v24 + 12] = a2;
      *(_QWORD *)&Pool2[2 * v24 + 14] = *(_QWORD *)(a2 + 32);
      *(_QWORD *)&Pool2[2 * v24 + 20] = a6;
      Pool2[2 * v24 + 19] = v10;
      *(_QWORD *)&Pool2[2 * v24 + 22] = a7;
      Pool2[2 * v24 + 18] = a5;
      *(_QWORD *)&Pool2[2 * v24 + 16] = v7;
      *(_QWORD *)&Pool2[2 * v24 + 24] = Pool2;
      LOBYTE(Pool2[2 * v24 + 28]) = 0;
      Pool2[2 * v24 + 8] = 2;
      BYTE2(Pool2[2 * v24 + 28]) = 0;
      *(_QWORD *)&Pool2[2 * v24 + 26] = 0LL;
      v27 = HalpConstructScatterGatherListDmaThin(v28);
      if ( v27 < 0 && v28 && *((_BYTE *)v26 + 8 * v24 + 113) )
      {
        ExFreePoolWithTag(v26, 0);
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v27;
}
