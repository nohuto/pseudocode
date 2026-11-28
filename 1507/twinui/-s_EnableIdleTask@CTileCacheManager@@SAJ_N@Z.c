/*
 * XREFs of ?s_EnableIdleTask@CTileCacheManager@@SAJ_N@Z @ 0x180320C1C
 * Callers:
 *     ?_WaitOrTimerCallback@CTileCacheManager@@IEAAXH@Z @ 0x180320524 (-_WaitOrTimerCallback@CTileCacheManager@@IEAAXH@Z.c)
 *     ?s_EnableIdleTaskTimerProc@CTileCacheManager@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180320DD0 (-s_EnableIdleTaskTimerProc@CTileCacheManager@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@.c)
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     Template_t @ 0x1802973D8 (Template_t.c)
 *     ?s_DisableIdleTaskTimer@CTileCacheManager@@SAX_N@Z @ 0x180320BA8 (-s_DisableIdleTaskTimer@CTileCacheManager@@SAX_N@Z.c)
 *     ?s_RegisterIdleTask@CTileCacheManager@@SAJ_N@Z @ 0x180320FDC (-s_RegisterIdleTask@CTileCacheManager@@SAJ_N@Z.c)
 */

__int64 __fastcall CTileCacheManager::s_EnableIdleTask(bool a1)
{
  unsigned int v2; // edi
  HANDLE v3; // rcx

  v2 = 0;
  v3 = CTileCacheManager::s_hReorderEvent;
  if ( !CTileCacheManager::s_hReorderEvent )
    return 2147500037LL;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
  {
    Template_t((__int64)CTileCacheManager::s_hReorderEvent, &Tiles_Cache_IdleTaskUpdate_Start, a1);
    v3 = CTileCacheManager::s_hReorderEvent;
  }
  if ( a1 )
    ResetEvent(v3);
  if ( CoInitializeEx(0LL, 2u) >= 0 )
  {
    v2 = CTileCacheManager::s_RegisterIdleTask(a1);
    CoFreeUnusedLibrariesEx(0, 0);
    CoUninitialize();
  }
  CTileCacheManager::s_DisableIdleTaskTimer(!a1);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &Tiles_Cache_IdleTaskUpdate_Stop, v2);
  return v2;
}
