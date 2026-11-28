/*
 * XREFs of ?FreeUninstallRequest@@YAXPEAUUninstallRequest@@@Z @ 0x18057C190
 * Callers:
 *     ?UninstallImmersiveAppTile@CAppResolverStoreTileHelper@@QEAAJW4APP_SYNC_UNINSTALL_MODE@@@Z @ 0x18057C628 (-UninstallImmersiveAppTile@CAppResolverStoreTileHelper@@QEAAJW4APP_SYNC_UNINSTALL_MODE@@@Z.c)
 *     ?_UninstallImmersiveAppTileThreadProc@CAppResolverStoreTileHelper@@CAKPEAX@Z @ 0x18057C740 (-_UninstallImmersiveAppTileThreadProc@CAppResolverStoreTileHelper@@CAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall FreeUninstallRequest(LPVOID *a1)
{
  CoTaskMemFree(*a1);
  CoTaskMemFree(a1);
}
