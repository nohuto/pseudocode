/*
 * XREFs of CmpInitializeNameCache
 * Callers:
 *     CmInitSystem1
 * Callees:
 *     ExAllocatePool2
 */

__int64 CmpInitializeNameCache()
{
  _QWORD *v0; // rdx
  __int64 i; // rcx
  __int64 v2; // rax
  __int64 result; // rax

  CmpNameCacheTable = ExAllocatePool2(POOL_FLAG_PAGED, 0x8000uLL, 'aCMC');
  v0 = CmpNameCacheTable;
  if ( !CmpNameCacheTable )
  {
    KeBugCheckEx(0x67u, 3uLL, 2uLL, 0LL, 0LL);
  }
  for ( i = 0LL; i != 2048; ++i )
  {
    v2 = i;
    result = 2 * v2;
    v0[result] = 0LL;
  }
  return result;
}
