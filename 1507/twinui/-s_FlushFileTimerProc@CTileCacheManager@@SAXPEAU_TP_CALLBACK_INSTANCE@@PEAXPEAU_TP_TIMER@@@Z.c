/*
 * XREFs of ?s_FlushFileTimerProc@CTileCacheManager@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1800A8AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?FlushCacheFiles@CTileCacheManager@@QEAAXXZ @ 0x1800A8B00 (-FlushCacheFiles@CTileCacheManager@@QEAAXXZ.c)
 */

void __fastcall CTileCacheManager::s_FlushFileTimerProc(PTP_CALLBACK_INSTANCE a1, PVOID a2, PTP_TIMER a3)
{
  if ( CTileCacheManager::s_pCacheManager )
    CTileCacheManager::FlushCacheFiles(a1);
}
