/*
 * XREFs of HsaProcessDeviceExceptions
 * Callers:
 *     HsaInitializeIommu
 * Callees:
 *     HalpHsapInitializeReservedDomain
 *     HsaUpdateDeviceTableEntry
 *     memset_0
 */

__int64 __fastcall HsaProcessDeviceExceptions(__int64 a1)
{
  unsigned int *v2; // rax
  int v3; // ebx
  unsigned int v4; // edi
  __int64 i; // rdi
  int v7; // [rsp+38h] [rbp-B0h]
  int v8; // [rsp+40h] [rbp-A8h]
  __int64 v9; // [rsp+50h] [rbp-98h] BYREF
  _BYTE v10[144]; // [rsp+58h] [rbp-90h] BYREF
  __int64 v11; // [rsp+F0h] [rbp+8h] BYREF

  memset_0(&v9, 0, 0x70uLL);
  v2 = *(unsigned int **)(a1 + 216);
  v3 = 0;
  v4 = 0;
  v11 = 0LL;
  if ( !*v2 )
  {
    goto LABEL_5;
  }
  do
  {
    v3 = HalpHsapInitializeReservedDomain(a1, (int *)((char *)v2 + ((16LL * v4) | 8)));
    if ( v3 < 0 )
    {
      break;
    }
    v2 = *(unsigned int **)(a1 + 216);
    ++v4;
  }
  while ( v4 < *v2 );
  if ( v3 >= 0 )
  {
LABEL_5:
    for ( i = HalpIommuExceptionList; (__int64 *)i != &HalpIommuExceptionList; i = *(_QWORD *)i )
    {
      if ( *(_DWORD *)(i + 16) == *(_DWORD *)(a1 + 160) )
      {
        memset_0(v10, 0, 0x68uLL);
        v11 = *(unsigned int *)(i + 24);
        v9 = 1LL;
        HsaUpdateDeviceTableEntry(a1, &v11, 0LL, 1, (__int64)&v9, 1, 1, v7, v8, 0LL);
      }
    }
  }
  return (unsigned int)v3;
}
