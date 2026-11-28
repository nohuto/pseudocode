/*
 * XREFs of ?Release@CCacheInstance@@QEAAJXZ @ 0x1800A5FF0
 * Callers:
 *     ?GetSqmableNamesForAppID@CAppResolver@@UEAAJPEBGPEAPEAG1@Z @ 0x1800123B0 (-GetSqmableNamesForAppID@CAppResolver@@UEAAJPEBGPEAPEAG1@Z.c)
 *     ?Release@?$CTSmartObj@PEAVCCacheInstance@@V?$CTSmartPtr_PolicyComplete@V?$CTContainer_PolicyRelease@VCCacheInstance@@@@@@@@QEAAXXZ @ 0x1800A5FA0 (-Release@-$CTSmartObj@PEAVCCacheInstance@@V-$CTSmartPtr_PolicyComplete@V-$CTContainer_PolicyRele.c)
 *     ??$MakeAndInitialize@VCAppInfoEnumerator@@UIAppInfoEnumerator@@AEBQEAVCCacheInstance@@@Details@WRL@Microsoft@@YAJPEAPEAUIAppInfoEnumerator@@AEBQEAVCCacheInstance@@@Z @ 0x1800C573C (--$MakeAndInitialize@VCAppInfoEnumerator@@UIAppInfoEnumerator@@AEBQEAVCCacheInstance@@@Details@W.c)
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800C6AF0 (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 *     ??1CAppResolverCacheManager@@UEAA@XZ @ 0x1800C7D3C (--1CAppResolverCacheManager@@UEAA@XZ.c)
 *     ?GetDataLayerInstance@CAppResolverCacheManager@@UEAAJPEAPEAUIAppResolverDataLayer@@@Z @ 0x1800C7EF0 (-GetDataLayerInstance@CAppResolverCacheManager@@UEAAJPEAPEAUIAppResolverDataLayer@@@Z.c)
 *     ?EnumItems@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F8E80 (-EnumItems@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?RegisterShortcutHotKeys@CAppResolverCacheManager@@QEAAXXZ @ 0x180139AC4 (-RegisterShortcutHotKeys@CAppResolverCacheManager@@QEAAXXZ.c)
 *     ?ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBUROOTSCANINFO@@W4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x180140E34 (-ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBU.c)
 *     ?IsCacheMatchingLanguage@CAppResolver@@UEAAJPEAH@Z @ 0x1801558C0 (-IsCacheMatchingLanguage@CAppResolver@@UEAAJPEAH@Z.c)
 * Callees:
 *     ??_GCCacheInstance@@AEAAPEAXI@Z @ 0x1800A5FC4 (--_GCCacheInstance@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CCacheInstance::Release(CCacheInstance *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v1 && this )
    CCacheInstance::`scalar deleting destructor'(this);
  return v1;
}
