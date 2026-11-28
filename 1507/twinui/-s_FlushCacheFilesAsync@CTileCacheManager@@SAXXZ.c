/*
 * XREFs of ?s_FlushCacheFilesAsync@CTileCacheManager@@SAXXZ @ 0x180100EA4
 * Callers:
 *     ?Release@CTileCacheLogoWriter@@UEAAKXZ @ 0x180100780 (-Release@CTileCacheLogoWriter@@UEAAKXZ.c)
 *     ?_UpdateEntryCRC@CTileCache@@IEAAJI@Z @ 0x1801B9FD4 (-_UpdateEntryCRC@CTileCache@@IEAAJI@Z.c)
 * Callees:
 *     <none>
 */

void CTileCacheManager::s_FlushCacheFilesAsync(void)
{
  _TP_TIMER *ThreadpoolTimer; // rax
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  if ( !CTileCacheManager::s_ptpFlushFileTimer )
  {
    ThreadpoolTimer = CreateThreadpoolTimer((PTP_TIMER_CALLBACK)CTileCacheManager::s_FlushFileTimerProc, 0LL, 0LL);
    if ( ThreadpoolTimer )
    {
      if ( _InterlockedCompareExchange64(
             (volatile signed __int64 *)&CTileCacheManager::s_ptpFlushFileTimer,
             (signed __int64)ThreadpoolTimer,
             0LL) )
      {
        CloseThreadpoolTimer(ThreadpoolTimer);
      }
      else
      {
        pftDueTime.dwLowDateTime = -1705032704;
        pftDueTime.dwHighDateTime = -2;
        SetThreadpoolTimer(CTileCacheManager::s_ptpFlushFileTimer, &pftDueTime, 0, 0xEA60u);
      }
    }
  }
}
