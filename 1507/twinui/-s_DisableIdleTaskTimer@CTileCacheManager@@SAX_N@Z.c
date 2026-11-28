/*
 * XREFs of ?s_DisableIdleTaskTimer@CTileCacheManager@@SAX_N@Z @ 0x180320BA8
 * Callers:
 *     ??1CTileCacheManager@@UEAA@XZ @ 0x18031888C (--1CTileCacheManager@@UEAA@XZ.c)
 *     ?s_EnableIdleTask@CTileCacheManager@@SAJ_N@Z @ 0x180320C1C (-s_EnableIdleTask@CTileCacheManager@@SAJ_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTileCacheManager::s_DisableIdleTaskTimer(char a1)
{
  _TP_TIMER *v1; // rbx

  v1 = CTileCacheManager::s_ptpEnableIdleTaskTimer;
  if ( CTileCacheManager::s_ptpEnableIdleTaskTimer
    && v1 == (_TP_TIMER *)_InterlockedCompareExchange64(
                            (volatile signed __int64 *)&CTileCacheManager::s_ptpEnableIdleTaskTimer,
                            0LL,
                            (signed __int64)CTileCacheManager::s_ptpEnableIdleTaskTimer) )
  {
    SetThreadpoolTimer(v1, 0LL, 0, 0);
    if ( a1 )
      WaitForThreadpoolTimerCallbacks(v1, 1);
    CloseThreadpoolTimer(v1);
  }
}
