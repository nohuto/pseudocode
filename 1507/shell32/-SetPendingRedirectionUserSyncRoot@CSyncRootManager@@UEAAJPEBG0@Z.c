/*
 * XREFs of ?SetPendingRedirectionUserSyncRoot@CSyncRootManager@@UEAAJPEBG0@Z @ 0x1803CF150
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x1801E6A7C (-_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ.c)
 *     ?SetPendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x1803CF198 (-SetPendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall CSyncRootManager::SetPendingRedirectionUserSyncRoot(
        CSyncRootManagerCache **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 result; // rax

  result = CSyncRootManager::_EnsureSyncRootManagerCache((CSyncRootManager *)this);
  if ( (int)result >= 0 )
    return CSyncRootManagerCache::SetPendingRedirectionUserSyncRoot(this[3], a2, a3);
  return result;
}
