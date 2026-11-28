/*
 * XREFs of PciDevice_QueryDeviceRelations @ 0x14009A5B0
 * Callers:
 *     <none>
 * Callees:
 *     PciQueryEjectionRelations @ 0x14009A668 (PciQueryEjectionRelations.c)
 */

__int64 __fastcall PciDevice_QueryDeviceRelations(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // r9d
  __int64 v4; // rbx
  int v7; // r9d
  __int64 Pool2; // rax
  __int64 v9; // rdi
  void *v10; // rcx
  __int64 result; // rax
  __int64 v12; // [rsp+38h] [rbp+10h] BYREF

  v3 = *(_DWORD *)(a2 + 8);
  v4 = 0LL;
  v12 = 0LL;
  v7 = v3 - 1;
  if ( v7 )
  {
    if ( v7 != 3 )
      return 3221225659LL;
    Pool2 = ExAllocatePool2(64LL, 16LL, 1114202960LL);
    v9 = Pool2;
    if ( Pool2 )
    {
      *(_DWORD *)Pool2 = 1;
      v10 = *(void **)(a3 + 128);
      *(_QWORD *)(Pool2 + 8) = v10;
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
    *(_QWORD *)(a1 + 56) = v4;
  return result;
}
