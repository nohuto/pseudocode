/*
 * XREFs of ?s_EnableIdleTaskTimerProc@CTileCacheManager@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180320DD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTileCacheManager::s_EnableIdleTaskTimerProc(PTP_CALLBACK_INSTANCE a1, PVOID a2, PTP_TIMER a3)
{
  CTileCacheManager::s_EnableIdleTask(1);
}
