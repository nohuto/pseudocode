/*
 * XREFs of ?GetStorageProviderInfo@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@@Z @ 0x1803CDA60
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x1801E6A7C (-_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ.c)
 *     ?GetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBGPEAPEAUIStorageProviderInfo@@@Z @ 0x1803CDAAC (-GetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBGPEAPEAUIStorageProviderInfo@@@Z.c)
 */

int __fastcall CSyncRootManager::GetStorageProviderInfo(
        CSyncRootManagerCache **this,
        const unsigned __int16 *a2,
        struct IStorageProviderInfo **a3)
{
  int result; // eax

  *a3 = 0LL;
  result = CSyncRootManager::_EnsureSyncRootManagerCache((CSyncRootManager *)this);
  if ( result >= 0 )
    return CSyncRootManagerCache::GetStorageProviderInfo(this[3], a2, a3);
  return result;
}
