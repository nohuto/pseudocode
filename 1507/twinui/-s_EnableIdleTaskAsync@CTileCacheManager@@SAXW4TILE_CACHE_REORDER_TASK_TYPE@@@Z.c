/*
 * XREFs of ?s_EnableIdleTaskAsync@CTileCacheManager@@SAXW4TILE_CACHE_REORDER_TASK_TYPE@@@Z @ 0x180320CD0
 * Callers:
 *     ?_ValidateHeader@CTileCacheLogo@@MEAAJXZ @ 0x1800FF9D0 (-_ValidateHeader@CTileCacheLogo@@MEAAJXZ.c)
 *     ?_CreateFile@CTileCache@@IEAAJPEAUITileCache@@@Z @ 0x180101034 (-_CreateFile@CTileCache@@IEAAJPEAUITileCache@@@Z.c)
 *     ?_ReadIDs@CTileCache@@IEAAJXZ @ 0x180101BB0 (-_ReadIDs@CTileCache@@IEAAJXZ.c)
 *     ?_AddEntryInternal@CTileCache@@IEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@IPEAI@Z @ 0x180101F70 (-_AddEntryInternal@CTileCache@@IEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@IPEAI@Z.c)
 *     ?_ValidateHeader@CTileCacheDefaultStartView@@MEAAJXZ @ 0x1803201D0 (-_ValidateHeader@CTileCacheDefaultStartView@@MEAAJXZ.c)
 *     ?_ValidateHeader@CTileCacheStartView@@MEAAJXZ @ 0x1803202C0 (-_ValidateHeader@CTileCacheStartView@@MEAAJXZ.c)
 *     ?_ValidateHeader@CTileCacheTickle@@MEAAJXZ @ 0x180320430 (-_ValidateHeader@CTileCacheTickle@@MEAAJXZ.c)
 *     ?NotifyLayoutChanged@CLiveTileDataProvider@@UEAAXXZ @ 0x180327530 (-NotifyLayoutChanged@CLiveTileDataProvider@@UEAAXXZ.c)
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     SHRegGetBOOLWithREGSAM @ 0x18005C980 (SHRegGetBOOLWithREGSAM.c)
 */

void __fastcall CTileCacheManager::s_EnableIdleTaskAsync(int a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int v4; // eax
  _TP_TIMER *ThreadpoolTimer; // rax
  int v7; // [rsp+48h] [rbp+10h] BYREF
  _FILETIME pftDueTime; // [rsp+50h] [rbp+18h] BYREF

  v4 = dword_180731704;
  if ( dword_180731704 )
  {
LABEL_5:
    if ( v4 != 1 )
      return;
    goto LABEL_6;
  }
  v7 = 1;
  SHRegGetBOOLWithREGSAM(
    HKEY_LOCAL_MACHINE,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid",
    (const WCHAR *)L"EnableCacheReorder",
    a4,
    &v7);
  if ( !v7 )
  {
    v4 = 2;
    dword_180731704 = 2;
    goto LABEL_5;
  }
  dword_180731704 = 1;
LABEL_6:
  if ( !CTileCacheManager::s_ptpEnableIdleTaskTimer )
  {
    ThreadpoolTimer = CreateThreadpoolTimer(CTileCacheManager::s_EnableIdleTaskTimerProc, 0LL, 0LL);
    if ( ThreadpoolTimer )
    {
      if ( _InterlockedCompareExchange64(
             (volatile signed __int64 *)&CTileCacheManager::s_ptpEnableIdleTaskTimer,
             (signed __int64)ThreadpoolTimer,
             0LL) )
      {
        CloseThreadpoolTimer(ThreadpoolTimer);
      }
      else
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 2) != 0 )
          Template_q(Microsoft_Windows_Immersive_ShellHandle, &Tiles_Cache_Start_Timer_To_Enable_Idle_Task, a1);
        pftDueTime.dwHighDateTime = -1;
        pftDueTime.dwLowDateTime = 1294967296;
        SetThreadpoolTimer(CTileCacheManager::s_ptpEnableIdleTaskTimer, &pftDueTime, 0, 0xEA60u);
      }
    }
  }
}
