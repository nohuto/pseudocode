/*
 * XREFs of CcReferencePrivateVolumeCacheMap
 * Callers:
 *     CcDeleteSharedCacheMap
 *     CcPostWorkQueueCachemapUninit
 *     CcUninitializeCacheMap
 *     CcWriteBehind
 * Callees:
 *     <none>
 */

__int64 __fastcall CcReferencePrivateVolumeCacheMap(__int64 a1)
{
  __int64 result; // rax

  if ( a1 )
  {
    result = _InterlockedIncrement64((volatile signed __int64 *)(a1 + 8));
    if ( result <= 1 )
    {
      __fastfail(0xEu);
    }
  }
  return result;
}
