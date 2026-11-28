/*
 * XREFs of ?_RegisterReorderWait@CTileCacheManager@@AEAAJXZ @ 0x1801003CC
 * Callers:
 *     ?Initialize@CTileCacheManager@@QEAAJW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@@Z @ 0x18010018C (-Initialize@CTileCacheManager@@QEAAJW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@@Z.c)
 *     ?_WaitOrTimerCallback@CTileCacheManager@@IEAAXH@Z @ 0x180320524 (-_WaitOrTimerCallback@CTileCacheManager@@IEAAXH@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CTileCacheManager::_RegisterReorderWait(HANDLE *Context)
{
  unsigned int Error; // ebx

  Error = 0;
  if ( !RegisterWaitForSingleObject(
          Context + 15,
          CTileCacheManager::s_hReorderEvent,
          CTileCacheManager::s_WaitOrTimerCallback,
          Context,
          0xFFFFFFFF,
          0x19u) )
    Error = ResultFromKnownLastError();
  if ( !ResetEvent(CTileCacheManager::s_hReorderEvent) )
    return (unsigned int)ResultFromKnownLastError();
  return Error;
}
