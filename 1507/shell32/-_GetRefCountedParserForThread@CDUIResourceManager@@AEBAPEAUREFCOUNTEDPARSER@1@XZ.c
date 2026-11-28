/*
 * XREFs of ?_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ @ 0x18002CC80
 * Callers:
 *     ?OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180023100 (-OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18002CC98 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18002CD8C (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ?OnEvent@OperationTileHost@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180333B10 (-OnEvent@OperationTileHost@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@CDetailsContainer@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803E7DF0 (-OnEvent@CDetailsContainer@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnThemeChanged@IndividualConflictsDialogHWNDElement@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z @ 0x1804506D0 (-OnThemeChanged@IndividualConflictsDialogHWNDElement@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

struct CDUIResourceManager::REFCOUNTEDPARSER *__fastcall CDUIResourceManager::_GetRefCountedParserForThread(
        CDUIResourceManager *this)
{
  DWORD v1; // ecx

  v1 = *((_DWORD *)this + 4);
  if ( v1 == -1 )
    return 0LL;
  else
    return (struct CDUIResourceManager::REFCOUNTEDPARSER *)TlsGetValue(v1);
}
