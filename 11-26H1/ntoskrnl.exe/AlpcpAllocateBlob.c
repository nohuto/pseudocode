/*
 * XREFs of AlpcpAllocateBlob
 * Callers:
 *     AlpcpCaptureHandleAttributeInternal
 *     AlpcpCreateClientPort
 *     AlpcpCreateConnectionPort
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocateFromNPagedLookasideList
 *     ExAllocatePool2
 */

__int64 __fastcall AlpcpAllocateBlob(__int64 a1, __int64 a2, int a3)
{
  SIZE_T v3; // rdx
  __int64 result; // rax
  char v6; // dl
  char v7; // cl
  __int64 v8; // r8

  v3 = a2 + 48;
  if ( a3 || *(_QWORD *)(a1 + 48) < v3 )
  {
    v8 = *(unsigned int *)(a1 + 4);
    if ( *(_QWORD *)(a1 + 48) )
    {
      result = guard_dispatch_icall_no_overrides(1LL, v3, v8);
    }
    else
    {
      result = (__int64)ExAllocatePool2(POOL_FLAG_PAGED, v3, v8);
    }
    v6 = 0;
  }
  else
  {
    result = (__int64)ExAllocateFromNPagedLookasideList(&AlpcpLookasides + *(unsigned int *)(a1 + 8));
    v6 = 2;
  }
  if ( result )
  {
    *(_QWORD *)result = 0LL;
    *(_QWORD *)(result + 8) = 0LL;
    *(_QWORD *)(result + 16) = 0LL;
    *(_QWORD *)(result + 24) = 0LL;
    *(_QWORD *)(result + 40) = 0LL;
    *(_QWORD *)(result + 32) = 0LL;
    *(_BYTE *)(result + 17) = *(_BYTE *)a1;
    *(_QWORD *)(result + 8) = result;
    *(_QWORD *)result = result;
    v7 = *(_BYTE *)(result + 16);
    *(_QWORD *)(result + 24) = 1LL;
    *(_BYTE *)(result + 16) = v6 | v7 & 0xFD;
    result += 48LL;
  }
  return result;
}
