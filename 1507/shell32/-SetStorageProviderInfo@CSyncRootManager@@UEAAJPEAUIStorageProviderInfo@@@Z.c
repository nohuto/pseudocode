/*
 * XREFs of ?SetStorageProviderInfo@CSyncRootManager@@UEAAJPEAUIStorageProviderInfo@@@Z @ 0x1803CF5D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x1801E6A7C (-_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ.c)
 *     ?SetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEAUIStorageProviderInfo@@@Z @ 0x1803CF608 (-SetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEAUIStorageProviderInfo@@@Z.c)
 */

__int64 __fastcall CSyncRootManager::SetStorageProviderInfo(
        CSyncRootManagerCache **this,
        struct IStorageProviderInfo *a2)
{
  __int64 result; // rax

  result = CSyncRootManager::_EnsureSyncRootManagerCache((CSyncRootManager *)this);
  if ( (int)result >= 0 )
    return CSyncRootManagerCache::SetStorageProviderInfo(this[3], a2);
  return result;
}
