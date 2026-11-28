/*
 * XREFs of ?_UpdateDataCRC@CTileCache@@IEAAJI@Z @ 0x180101994
 * Callers:
 *     ?_LoadAndCacheLogo@CLogoCachePrePopulateTask@@AEAAJPEBGPEAUITileCacheManager@@@Z @ 0x1800FDAD0 (-_LoadAndCacheLogo@CLogoCachePrePopulateTask@@AEAAJPEBGPEAUITileCacheManager@@@Z.c)
 *     ?UpdateDataCRC@CTileCacheLogoWriter@@UEAAJI@Z @ 0x180100B90 (-UpdateDataCRC@CTileCacheLogoWriter@@UEAAJI@Z.c)
 *     ?UpdateDataCRC@CTileCacheLogo@@UEAAJI@Z @ 0x1801B9A80 (-UpdateDataCRC@CTileCacheLogo@@UEAAJI@Z.c)
 *     ?PurgeNotificationData@CTileCacheStartView@@UEAAJIH@Z @ 0x18031C890 (-PurgeNotificationData@CTileCacheStartView@@UEAAJIH@Z.c)
 *     ?PurgeNotificationData@CTileCacheTickle@@UEAAJIH@Z @ 0x18031C9D0 (-PurgeNotificationData@CTileCacheTickle@@UEAAJIH@Z.c)
 *     ?UpdateDataCRC@CTileCacheStartView@@UEAAJI@Z @ 0x18031DF60 (-UpdateDataCRC@CTileCacheStartView@@UEAAJI@Z.c)
 *     ?UpdateDataCRC@CTileCacheTickle@@UEAAJI@Z @ 0x18031E050 (-UpdateDataCRC@CTileCacheTickle@@UEAAJI@Z.c)
 * Callees:
 *     ?_ComputeIntelligentCRC@CTileCacheLogo@@MEAAJIPEA_K@Z @ 0x1800FF310 (-_ComputeIntelligentCRC@CTileCacheLogo@@MEAAJIPEA_K@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCache::_UpdateDataCRC(CTileCache *this, unsigned int a2)
{
  unsigned __int64 v2; // rdi
  int v5; // esi
  __int64 (__fastcall *v6)(CTileCacheLogo *); // rdi
  int v7; // edi
  __int64 (__fastcall *v8)(CTileCacheLogo *); // rbp
  unsigned int v9; // eax
  __int64 v10; // rax
  __int64 (__fastcall *v11)(CTileCacheLogo *, unsigned int, unsigned __int64 *); // rsi
  int v12; // eax
  _TP_TIMER *ThreadpoolTimer; // rax
  unsigned __int64 v15; // [rsp+40h] [rbp+8h] BYREF
  _FILETIME pftDueTime; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0LL;
  v5 = -2147024809;
  if ( a2 < *(_DWORD *)(*((_QWORD *)this + 14) + 24LL) )
  {
    v5 = 0;
    v6 = *(__int64 (__fastcall **)(CTileCacheLogo *))(*(_QWORD *)this + 160LL);
    if ( v6 == CTileCacheLogo::_GetHeaderSlotSize )
      v7 = 568;
    else
      v7 = v6(this);
    v8 = *(__int64 (__fastcall **)(CTileCacheLogo *))(*(_QWORD *)this + 152LL);
    if ( v8 == CTileCacheLogo::_GetHeaderSize )
      v9 = 56;
    else
      v9 = v8(this);
    v2 = *((_QWORD *)this + 14) + v9 + (unsigned __int64)(a2 * v7);
  }
  if ( v5 >= 0 )
  {
    v10 = *(_QWORD *)this;
    v15 = 0LL;
    v11 = *(__int64 (__fastcall **)(CTileCacheLogo *, unsigned int, unsigned __int64 *))(v10 + 272);
    if ( v11 == CTileCacheLogo::_ComputeIntelligentCRC )
      v12 = CTileCacheLogo::_ComputeIntelligentCRC(this, a2, &v15);
    else
      v12 = v11(this, a2, &v15);
    v5 = v12;
    if ( *(_QWORD *)(v2 + 520) != v15 )
      *(_QWORD *)(v2 + 520) = v15;
    ++*(_DWORD *)(*((_QWORD *)this + 14) + 4LL);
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
  return (unsigned int)v5;
}
