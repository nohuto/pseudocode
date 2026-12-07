/*
 * XREFs of PciDevice_QueryDeviceRelations
 * Callers:
 *     <none>
 * Callees:
 *     PciQueryEjectionRelations
 */

__int64 __fastcall PciDevice_QueryDeviceRelations(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // r9d
  unsigned int *v4; // rbx
  int v7; // r9d
  unsigned int *Pool2; // rax
  unsigned int *v9; // rdi
  void *v10; // rcx
  __int64 result; // rax
  unsigned int *v12; // [rsp+38h] [rbp+10h] BYREF

  v3 = *(_DWORD *)(a2 + 8);
  v4 = 0LL;
  v12 = 0LL;
  v7 = v3 - 1;
  if ( v7 )
  {
    if ( v7 != 3 )
    {
      return 3221225659LL;
    }
    Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'BicP');
    v9 = Pool2;
    if ( Pool2 )
    {
      *Pool2 = 1;
      v10 = *(void **)(a3 + 128);
      *((_QWORD *)Pool2 + 1) = v10;
      ObfReferenceObject(v10);
      result = 0LL;
      v4 = v9;
    }
    else
    {
      result = 3221225626LL;
    }
  }
  else
  {
    result = PciQueryEjectionRelations(a3, &v12);
    v4 = v12;
  }
  if ( (int)result >= 0 )
  {
    *(_QWORD *)(a1 + 56) = v4;
  }
  return result;
}
