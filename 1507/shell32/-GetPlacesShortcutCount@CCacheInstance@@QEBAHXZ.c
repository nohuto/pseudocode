/*
 * XREFs of ?GetPlacesShortcutCount@CCacheInstance@@QEBAHXZ @ 0x1805A15A4
 * Callers:
 *     ?GetPlacesShortcutByIndex@CCacheInstance@@QEBAPEBVCCacheShortcut@@H@Z @ 0x1805A1554 (-GetPlacesShortcutByIndex@CCacheInstance@@QEBAPEBVCCacheShortcut@@H@Z.c)
 *     ?RuntimeClassInitialize@CShortcutInfoEnumerator@@QEAAJPEAVCCacheInstance@@W4ShortcutInfoRootType@@@Z @ 0x1805A42F0 (-RuntimeClassInitialize@CShortcutInfoEnumerator@@QEAAJPEAVCCacheInstance@@W4ShortcutInfoRootType.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCacheInstance::GetPlacesShortcutCount(CCacheInstance *this)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *((_QWORD *)this + 4);
  result = 0LL;
  if ( v1 )
    return *(unsigned int *)(v1 + 80);
  return result;
}
