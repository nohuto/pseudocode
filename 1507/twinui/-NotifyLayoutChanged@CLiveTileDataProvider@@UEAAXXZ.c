/*
 * XREFs of ?NotifyLayoutChanged@CLiveTileDataProvider@@UEAAXXZ @ 0x180327530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CLiveTileDataProvider::NotifyLayoutChanged(
        CLiveTileDataProvider *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  CTileCacheManager::s_EnableIdleTaskAsync(6, a2, a3, a4);
}
