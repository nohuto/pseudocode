/*
 * XREFs of _dynamic_atexit_destructor_for__DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock__
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock__()
{
  DeleteCriticalSection(&DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock);
}
