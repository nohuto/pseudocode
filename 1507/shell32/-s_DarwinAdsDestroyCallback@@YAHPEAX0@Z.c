/*
 * XREFs of ?s_DarwinAdsDestroyCallback@@YAHPEAX0@Z @ 0x18049B370
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCDarwinAd@@QEAAPEAXI@Z @ 0x18049A8A0 (--_GCDarwinAd@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall s_DarwinAdsDestroyCallback(CDarwinAd *p, void *pData)
{
  if ( p )
    CDarwinAd::`scalar deleting destructor'(p);
  return 1LL;
}
