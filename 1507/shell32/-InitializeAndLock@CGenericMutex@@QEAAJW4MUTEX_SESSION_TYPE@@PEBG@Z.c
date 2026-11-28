/*
 * XREFs of ?InitializeAndLock@CGenericMutex@@QEAAJW4MUTEX_SESSION_TYPE@@PEBG@Z @ 0x180031EB4
 * Callers:
 *     ?GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x18004A160 (-GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGP.c)
 *     ?_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ @ 0x1801E80BC (-_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?MigrateUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x1803CE39C (-MigrateUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 *     ?RemoveAllUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x1803CE598 (-RemoveAllUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?RemovePendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x1803CE838 (-RemovePendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?RemoveStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x1803CE9F8 (-RemoveStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?RemoveUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x1803CED88 (-RemoveUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?SetPendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x1803CF198 (-SetPendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 *     ?SetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEAUIStorageProviderInfo@@@Z @ 0x1803CF608 (-SetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEAUIStorageProviderInfo@@@Z.c)
 *     ?SetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x1803CFCC8 (-SetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?Lock@CBaseMutex@@QEAAJK@Z @ 0x1800C03BC (-Lock@CBaseMutex@@QEAAJK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

int __fastcall CGenericMutex::InitializeAndLock(unsigned __int16 *a1)
{
  int result; // eax

  result = -2147023649;
  if ( !*a1 )
    result = StringCchPrintfW(a1, 0x104uLL, L"%s\\%s", L"Global", L"SyncRootManager");
  if ( result >= 0 )
    return CBaseMutex::Lock((CBaseMutex *)a1, 0xFFFFFFFF);
  return result;
}
