/*
 * XREFs of SepSetTokenTrust
 * Callers:
 *     NtOpenThreadTokenEx
 *     SepCreateTokenEx
 *     SepDuplicateToken
 *     SepFilterToken
 *     SepSetTrustLevelForProcessToken
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

__int64 __fastcall SepSetTokenTrust(__int64 a1, unsigned __int8 *a2)
{
  PVOID v2; // rdi
  void *v5; // rcx
  unsigned int v7; // ebp
  PVOID Pool2; // rax
  unsigned int v9; // ecx

  v2 = 0LL;
  if ( a2 )
  {
    v7 = 4 * a2[1] + 8;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v7, 'iSeS');
    v2 = Pool2;
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    v9 = 4 * a2[1] + 8;
    if ( v9 <= v7 )
    {
      memmove(Pool2, a2, v9);
    }
  }
  v5 = *(void **)(a1 + 1104);
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
  }
  *(_QWORD *)(a1 + 1104) = v2;
  return 0LL;
}
