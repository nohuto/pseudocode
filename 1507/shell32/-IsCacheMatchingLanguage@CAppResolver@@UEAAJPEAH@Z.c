/*
 * XREFs of ?IsCacheMatchingLanguage@CAppResolver@@UEAAJPEAH@Z @ 0x1801558C0
 * Callers:
 *     ?RefreshCache@CAppResolver@@UEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x180138CE0 (-RefreshCache@CAppResolver@@UEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 * Callees:
 *     ?Release@CCacheInstance@@QEAAJXZ @ 0x1800A5FF0 (-Release@CCacheInstance@@QEAAJXZ.c)
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800C6AF0 (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 *     ?AppResolver_CacheLanguageChanged@AppResolverTelemetry@@SAXXZ @ 0x180596E50 (-AppResolver_CacheLanguageChanged@AppResolverTelemetry@@SAXXZ.c)
 */

__int64 __fastcall CAppResolver::IsCacheMatchingLanguage(CAppResolverCacheManager **this, int *a2)
{
  struct CCacheInstance *CacheInstance; // rax
  int v4; // ebx
  CCacheInstance *v5; // rdi
  char v6; // si
  __int64 result; // rax

  CacheInstance = CAppResolverCacheManager::GetCacheInstance(this[13]);
  v4 = 0;
  v5 = CacheInstance;
  if ( !CacheInstance )
    goto LABEL_5;
  v6 = *((_BYTE *)CacheInstance + 28);
  if ( v6 )
    AppResolverTelemetry::AppResolver_CacheLanguageChanged();
  CCacheInstance::Release(v5);
  if ( !v6 )
LABEL_5:
    v4 = 1;
  result = 0LL;
  *a2 = v4;
  return result;
}
