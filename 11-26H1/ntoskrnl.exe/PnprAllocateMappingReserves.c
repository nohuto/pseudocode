/*
 * XREFs of PnprAllocateMappingReserves
 * Callers:
 *     PnpReplacePartitionUnit
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PnprFreeMappingReserve
 *     PnprInitializeMappingReserve
 */

__int64 __fastcall PnprAllocateMappingReserves(_QWORD *a1, _QWORD *a2, unsigned int a3)
{
  _QWORD *v5; // r15
  SIZE_T v6; // rbx
  _QWORD *Pool2; // rsi
  _QWORD *v8; // rdi
  int v9; // ebx
  __int64 i; // rbp
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rcx

  v5 = a1;
  v6 = 24 * a3;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v6, 'QpnP');
  if ( !Pool2 )
  {
    v8 = 0LL;
LABEL_3:
    v9 = -1073741670;
    goto LABEL_13;
  }
  v8 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v6, 'QpnP');
  if ( !v8 )
  {
    goto LABEL_3;
  }
  for ( i = 0LL; (unsigned int)i < a3; i = (unsigned int)(i + 1) )
  {
    v9 = PnprInitializeMappingReserve(2, (__int64)&Pool2[3 * i]);
    if ( v9 < 0 )
    {
      goto LABEL_12;
    }
    v9 = PnprInitializeMappingReserve(2050, (__int64)&v8[3 * i]);
    if ( v9 < 0 )
    {
      PnprFreeMappingReserve((__int64)&Pool2[3 * i]);
      goto LABEL_12;
    }
  }
  v9 = 0;
LABEL_12:
  v5 = a1;
LABEL_13:
  if ( v9 >= 0 )
  {
LABEL_21:
    *v5 = Pool2;
    *a2 = v8;
    return (unsigned int)v9;
  }
  if ( Pool2 )
  {
    if ( v8 && *Pool2 && *v8 )
    {
      v11 = PnprContext;
      v12 = *(unsigned int *)(PnprContext + 180);
      if ( !Pool2[3 * v12] )
      {
        *(_OWORD *)&Pool2[3 * v12] = *(_OWORD *)Pool2;
        Pool2[3 * v12 + 2] = Pool2[2];
        v13 = 3LL * *(unsigned int *)(v11 + 180);
        *(_OWORD *)&v8[v13] = *(_OWORD *)v8;
        v8[v13 + 2] = v8[2];
        *(_OWORD *)Pool2 = 0LL;
        Pool2[2] = 0LL;
        *(_OWORD *)v8 = 0LL;
        v8[2] = 0LL;
      }
      v9 = 0;
      goto LABEL_21;
    }
    ExFreePoolWithTag(Pool2, 'QpnP');
  }
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 'QpnP');
  }
  return (unsigned int)v9;
}
