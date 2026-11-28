/*
 * XREFs of InetEnumeratePortExclusions @ 0x14015D5A4
 * Callers:
 *     InetEnumerateAllPortExclusionObjects @ 0x14015D4A0 (InetEnumerateAllPortExclusionObjects.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetEnumeratePortExclusions(
        PERESOURCE Resource,
        unsigned int a2,
        unsigned int *a3,
        __int64 a4,
        __int64 a5)
{
  _WORD *i; // rbx

  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(Resource, 1u);
  for ( i = Resource[1].SharedWaiters; i && *a3 < a2; i = *(_WORD **)i )
  {
    if ( a4 )
    {
      *(_WORD *)(a4 + 4LL * *a3) = i[4];
      *(_WORD *)(a4 + 4LL * *a3 + 2) = i[5] - i[4] + 1;
    }
    if ( a5 )
      *(_WORD *)(a5 + 2LL * *a3) = i[8];
    ++*a3;
  }
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  return i != 0LL ? 0x105 : 0;
}
