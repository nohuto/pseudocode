/*
 * XREFs of CcFreePrivateCacheMapIgnoreNull
 * Callers:
 *     CcInitializeCacheMapInternal
 *     CcUninitializeCacheMap
 * Callees:
 *     ExFreeToLookasideListEx
 */

void __fastcall CcFreePrivateCacheMapIgnoreNull(PVOID Entry)
{
  if ( Entry )
  {
    ExFreeToLookasideListEx(&CcPrivateCacheMapLookasideList, Entry);
  }
}
