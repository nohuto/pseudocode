/*
 * XREFs of SepSetTokenPackage
 * Callers:
 *     NtCreateLowBoxToken
 *     SepCreateAppContainerToken
 *     SepDuplicateToken
 *     SepFilterToken
 *     SepGetAnonymousToken
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlIsParentOfChildAppContainer
 */

__int64 __fastcall SepSetTokenPackage(__int64 a1, unsigned __int8 *a2)
{
  void *v4; // rcx
  unsigned int v5; // ebp
  PVOID Pool2; // rsi
  unsigned int v8; // eax
  void *v9; // rcx

  v4 = *(void **)(a1 + 784);
  if ( v4 && !RtlIsParentOfChildAppContainer(v4, a2) )
  {
    return 3221225506LL;
  }
  v5 = (4 * a2[1] + 11) & 0xFFFFFFFC;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v5, 'iSeS');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v8 = 4 * a2[1] + 8;
  if ( v8 <= v5 )
  {
    memmove(Pool2, a2, v8);
  }
  v9 = *(void **)(a1 + 784);
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0);
  }
  *(_QWORD *)(a1 + 784) = Pool2;
  return 0LL;
}
