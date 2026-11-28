/*
 * XREFs of ??_GCCacheInstance@@AEAAPEAXI@Z @ 0x1800A5FC4
 * Callers:
 *     ?Release@CCacheInstance@@QEAAJXZ @ 0x1800A5FF0 (-Release@CCacheInstance@@QEAAJXZ.c)
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800C6AF0 (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 *     ?GetDataLayerInstance@CAppResolverCacheManager@@UEAAJPEAPEAUIAppResolverDataLayer@@@Z @ 0x1800C7EF0 (-GetDataLayerInstance@CAppResolverCacheManager@@UEAAJPEAPEAUIAppResolverDataLayer@@@Z.c)
 *     ??_ECAppResolverDataLayer@@UEAAPEAXI@Z @ 0x1800C8180 (--_ECAppResolverDataLayer@@UEAAPEAXI@Z.c)
 *     ??_ECAppInfoEnumerator@@UEAAPEAXI@Z @ 0x1800D57E0 (--_ECAppInfoEnumerator@@UEAAPEAXI@Z.c)
 *     ?_GetBestAppIDForProcess@CAppResolver@@AEAAJKPEBGPEAPEAG@Z @ 0x1800D70E0 (-_GetBestAppIDForProcess@CAppResolver@@AEAAJKPEBGPEAPEAG@Z.c)
 *     ?GetBestShortcutAndAppIDForAppPath@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@PEAPEAG@Z @ 0x1800D7860 (-GetBestShortcutAndAppIDForAppPath@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@PEAPEAG@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CCacheInstance *__fastcall CCacheInstance::`scalar deleting destructor'(CCacheInstance *this)
{
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 1);
  CZeroInitNew::operator delete(this);
  return this;
}
