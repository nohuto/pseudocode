/*
 * XREFs of RaspClearCache
 * Callers:
 *     BgpTxtCacheDestroy
 * Callees:
 *     RaspDestroyCachedBitmap
 */

__int64 *RaspClearCache()
{
  __int64 *result; // rax
  __int64 v1; // rcx

  while ( 1 )
  {
    result = (__int64 *)RaspBitmapCache;
    if ( *(__int64 **)(RaspBitmapCache + 8) != &RaspBitmapCache
      || (v1 = *(_QWORD *)RaspBitmapCache, *(_QWORD *)(*(_QWORD *)RaspBitmapCache + 8LL) != RaspBitmapCache) )
    {
      __fastfail(3u);
    }
    RaspBitmapCache = *(_QWORD *)RaspBitmapCache;
    *(_QWORD *)(v1 + 8) = &RaspBitmapCache;
    if ( result == &RaspBitmapCache )
    {
      break;
    }
    RaspDestroyCachedBitmap((__int64)result);
  }
  dword_140EF4814 = 0;
  return result;
}
