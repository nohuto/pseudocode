/*
 * XREFs of CBufferAllocate
 * Callers:
 *     CreateNewEventEntry
 * Callees:
 *     ExAllocatePoolWithTag
 *     memset_0
 */

__int64 __fastcall CBufferAllocate(char a1, _QWORD *a2, SIZE_T a3)
{
  PVOID PoolWithTag; // rax
  __int64 result; // rax

  if ( !a3 )
  {
    return 0LL;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(a1 != 0 ? PagedPool : NonPagedPoolNx), a3, 'GArT');
  *a2 = PoolWithTag;
  if ( !PoolWithTag )
  {
    return 0LL;
  }
  memset_0(PoolWithTag, 0, a3);
  result = 1LL;
  a2[1] = a3;
  return result;
}
