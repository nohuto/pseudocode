/*
 * XREFs of IppSortDestinationAddresses @ 0x1C016C9F8
 * Callers:
 *     IpSetAllLocalityPrivateParameters @ 0x1C01641F0 (IpSetAllLocalityPrivateParameters.c)
 * Callees:
 *     IppFlattenAddressList @ 0x1C0049854 (IppFlattenAddressList.c)
 *     IppCreateSortedAddressPairs @ 0x1C004A714 (IppCreateSortedAddressPairs.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 */

__int64 __fastcall IppSortDestinationAddresses(__int64 a1, __int64 a2, unsigned int a3, unsigned int *a4)
{
  __int64 v7; // rbp
  PVOID PoolWithTag; // rax
  void *v10; // rbx
  int v11; // esi
  unsigned int v12; // edi
  _OWORD *v13; // rax
  _OWORD *v14; // rsi
  int v15; // edi
  unsigned int v16; // ecx
  PVOID v17; // rdi
  _OWORD *v18; // rdx
  __int64 v19; // r9
  unsigned int *v20; // r8
  __int64 v21; // rax
  int v22; // [rsp+40h] [rbp-48h] BYREF
  PVOID P; // [rsp+48h] [rbp-40h] BYREF
  PVOID v24[2]; // [rsp+50h] [rbp-38h] BYREF
  unsigned int v25; // [rsp+A0h] [rbp+18h] BYREF

  P = 0LL;
  v22 = 0;
  v25 = 0;
  v7 = a3;
  if ( !a3 )
  {
    *a4 = 0;
    return 0LL;
  }
  if ( 28 * (unsigned __int64)a3 > 0xFFFFFFFF )
    return 3221225626LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 28 * a3, 0x73617049u);
  v10 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  v11 = IppFlattenAddressList(a2, v7, (__int64)PoolWithTag);
  if ( v11 < 0 )
  {
LABEL_19:
    ExFreePoolWithTag(v10, 0);
    return (unsigned int)v11;
  }
  v12 = 16 * v7;
  if ( (unsigned __int64)(16 * v7) > 0xFFFFFFFF
    || (v13 = ExAllocatePoolWithTag((POOL_TYPE)512, v12, 0x73617049u), (v14 = v13) == 0LL) )
  {
    v11 = -1073741670;
    goto LABEL_19;
  }
  memmove(v13, (const void *)(a2 + 8), v12);
  v15 = IppCreateSortedAddressPairs(a1, &P, &v22, (__int64)v10, v7, v24, &v25);
  if ( v15 >= 0 )
  {
    if ( P )
      ExFreePoolWithTag(P, 0);
    v16 = v25;
    v17 = v24[0];
    if ( v25 )
    {
      v18 = a4 + 2;
      v19 = v25;
      v20 = (unsigned int *)((char *)v24[0] + 4);
      do
      {
        v21 = *v20;
        v20 += 3;
        *v18++ = v14[v21];
        --v19;
      }
      while ( v19 );
    }
    *a4 = v16;
    ExFreePoolWithTag(v14, 0);
    ExFreePoolWithTag(v10, 0);
    if ( v17 )
      ExFreePoolWithTag(v17, 0);
    return 0LL;
  }
  ExFreePoolWithTag(v10, 0);
  ExFreePoolWithTag(v14, 0);
  return (unsigned int)v15;
}
