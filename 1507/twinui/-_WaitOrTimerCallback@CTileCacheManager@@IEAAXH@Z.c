/*
 * XREFs of ?_WaitOrTimerCallback@CTileCacheManager@@IEAAXH@Z @ 0x180320524
 * Callers:
 *     ?s_WaitOrTimerCallback@CTileCacheManager@@KAXPEAXE@Z @ 0x180321590 (-s_WaitOrTimerCallback@CTileCacheManager@@KAXPEAXE@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?_RegisterReorderWait@CTileCacheManager@@AEAAJXZ @ 0x1801003CC (-_RegisterReorderWait@CTileCacheManager@@AEAAJXZ.c)
 *     ?_ReorderCacheFiles@CTileCacheManager@@AEAAJXZ @ 0x18031FBB4 (-_ReorderCacheFiles@CTileCacheManager@@AEAAJXZ.c)
 *     ?s_EnableIdleTask@CTileCacheManager@@SAJ_N@Z @ 0x180320C1C (-s_EnableIdleTask@CTileCacheManager@@SAJ_N@Z.c)
 */

void __fastcall CTileCacheManager::_WaitOrTimerCallback(_RTL_CRITICAL_SECTION *this, int a2)
{
  int v4; // ebx

  UnregisterWait(this[3].DebugInfo);
  this[3].DebugInfo = 0LL;
  if ( !a2 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Tiles_Cache_ReorderTaskFired_Start);
    v4 = CoInitializeEx(0LL, 2u);
    if ( v4 >= 0 )
    {
      v4 = CTileCacheManager::_ReorderCacheFiles(this);
      if ( v4 >= 0 )
        CTileCacheManager::s_EnableIdleTask(0);
      CTileCacheManager::_RegisterReorderWait((HANDLE *)&this->DebugInfo);
      CoUninitialize();
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      Template_q(Microsoft_Windows_Immersive_ShellHandle, &Tiles_Cache_ReorderTaskFired_Stop, v4);
  }
}
