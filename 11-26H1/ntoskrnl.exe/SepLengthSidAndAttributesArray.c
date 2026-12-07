/*
 * XREFs of SepLengthSidAndAttributesArray
 * Callers:
 *     SepDuplicateClaimAttributes
 *     SepSetTokenClaims
 *     SeSetTokenTamperProtection
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     SeCaptureSidAndAttributesArray
 */

__int64 __fastcall SepLengthSidAndAttributesArray(_QWORD *a1, unsigned int a2, _DWORD *a3)
{
  char *Pool2; // rax
  char *v7; // rdi
  unsigned int v8; // eax
  unsigned int v9; // ebx
  __int64 result; // rax
  __int64 v11; // [rsp+28h] [rbp-60h]
  size_t v12; // [rsp+30h] [rbp-58h]
  PVOID v13; // [rsp+50h] [rbp-38h] BYREF
  unsigned int v14; // [rsp+A8h] [rbp+20h] BYREF

  v14 = 0;
  v13 = 0LL;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 8uLL, 'aSeS');
  v7 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v8 = SeCaptureSidAndAttributesArray(a1, a2, 0, Pool2, 8u, v11, v12, &v13, &v14);
  *a3 = v14;
  v9 = v8;
  ExFreePoolWithTag(v7, 0);
  result = 0LL;
  if ( v9 != -1073741789 )
  {
    return v9;
  }
  return result;
}
