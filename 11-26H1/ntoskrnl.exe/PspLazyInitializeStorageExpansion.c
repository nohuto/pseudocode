/*
 * XREFs of PspLazyInitializeStorageExpansion
 * Callers:
 *     PspGetStorageArray
 *     PspStorageInsertObject
 *     PspStorageMakeSlotReadOnly
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall PspLazyInitializeStorageExpansion(__int64 a1)
{
  _QWORD *Pool2; // rcx
  __int64 v4; // r8
  __int64 v5; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x1000uLL, 'xEsP');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v4 = 0LL;
  do
  {
    v5 = v4++;
    v5 *= 2LL;
    Pool2[v5] = 0LL;
    Pool2[v5 + 1] = 0LL;
  }
  while ( v4 != 256 );
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 512), (signed __int64)Pool2, 0LL) )
  {
    ExFreePoolWithTag(Pool2, 'xEsP');
  }
  return 0LL;
}
