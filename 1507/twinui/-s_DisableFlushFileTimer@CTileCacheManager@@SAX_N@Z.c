/*
 * XREFs of ?s_DisableFlushFileTimer@CTileCacheManager@@SAX_N@Z @ 0x1800A8C40
 * Callers:
 *     ?FlushCacheFiles@CTileCacheManager@@QEAAXXZ @ 0x1800A8B00 (-FlushCacheFiles@CTileCacheManager@@QEAAXXZ.c)
 *     ??1CTileCacheManager@@UEAA@XZ @ 0x18031888C (--1CTileCacheManager@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CTileCacheManager::s_DisableFlushFileTimer(char a1)
{
  _TP_TIMER *v1; // rbx

  v1 = CTileCacheManager::s_ptpFlushFileTimer;
  if ( CTileCacheManager::s_ptpFlushFileTimer
    && v1 == (_TP_TIMER *)_InterlockedCompareExchange64(
                            (volatile signed __int64 *)&CTileCacheManager::s_ptpFlushFileTimer,
                            0LL,
                            (signed __int64)CTileCacheManager::s_ptpFlushFileTimer) )
  {
    SetThreadpoolTimer(v1, 0LL, 0, 0);
    if ( a1 )
      WaitForThreadpoolTimerCallbacks(v1, 1);
    CloseThreadpoolTimer(v1);
  }
}
