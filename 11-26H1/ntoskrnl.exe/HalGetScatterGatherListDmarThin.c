/*
 * XREFs of HalGetScatterGatherListDmarThin
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HalpConstructScatterGatherListDmarThin
 */

__int64 __fastcall HalGetScatterGatherListDmarThin(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7)
{
  __int64 *v7; // rdi
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rax
  unsigned int v12; // r9d
  unsigned int v13; // r8d
  int v14; // r10d
  __int64 *i; // rdx
  int v16; // eax
  unsigned int v17; // ecx
  unsigned int v18; // eax
  unsigned int v19; // eax
  __int64 v20; // rax
  __int64 v21; // rbp
  PVOID Pool2; // rax
  void *v23; // rbx
  __int64 v24; // r15
  int v25; // edi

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
    v12 = 0;
    v13 = a5;
    v14 = v10;
    for ( i = v7; v13; v13 -= v17 )
    {
      if ( !i )
      {
        break;
      }
      v16 = *((_DWORD *)i + 10);
      v17 = v13;
      i = (__int64 *)*i;
      v18 = v16 - v14;
      if ( v18 <= v13 )
      {
        v17 = v18;
      }
      v14 = 0;
      v19 = v12 + 1;
      if ( !v17 )
      {
        v19 = v12;
      }
      v12 = v19;
    }
    v20 = 0LL;
    if ( !v13 )
    {
      v20 = v12;
    }
    v21 = 3 * v20;
    Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 24 * v20 + 120, 'DlaH');
    v23 = Pool2;
    if ( Pool2 )
    {
      *((_BYTE *)Pool2 + 8 * v21 + 113) = 1;
      v24 = (__int64)Pool2 + 8 * v21 + 16;
      *((_QWORD *)Pool2 + v21 + 5) = a1;
      *((_QWORD *)Pool2 + v21 + 6) = a2;
      *((_QWORD *)Pool2 + v21 + 7) = *(_QWORD *)(a2 + 32);
      *((_QWORD *)Pool2 + v21 + 10) = a6;
      *((_DWORD *)Pool2 + 2 * v21 + 19) = v10;
      *((_QWORD *)Pool2 + v21 + 11) = a7;
      *((_DWORD *)Pool2 + 2 * v21 + 18) = a5;
      *((_QWORD *)Pool2 + v21 + 8) = v7;
      *((_QWORD *)Pool2 + v21 + 12) = Pool2;
      *((_BYTE *)Pool2 + 8 * v21 + 112) = 0;
      *((_DWORD *)Pool2 + 2 * v21 + 8) = 1;
      *((_BYTE *)Pool2 + 8 * v21 + 114) = 0;
      *((_QWORD *)Pool2 + v21 + 13) = 0LL;
      v25 = HalpConstructScatterGatherListDmarThin(v24);
      if ( v25 < 0 && v24 && *((_BYTE *)v23 + 8 * v21 + 113) )
      {
        ExFreePoolWithTag(v23, 0);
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
  return (unsigned int)v25;
}
