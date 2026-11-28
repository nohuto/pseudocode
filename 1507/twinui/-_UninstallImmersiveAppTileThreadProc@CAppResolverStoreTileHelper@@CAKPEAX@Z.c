/*
 * XREFs of ?_UninstallImmersiveAppTileThreadProc@CAppResolverStoreTileHelper@@CAKPEAX@Z @ 0x18057C740
 * Callers:
 *     <none>
 * Callees:
 *     ?FreeUninstallRequest@@YAXPEAUUninstallRequest@@@Z @ 0x18057C190 (-FreeUninstallRequest@@YAXPEAUUninstallRequest@@@Z.c)
 *     ?_UninstallPackageWaitForCompletion@CAppResolverStoreTileHelper@@CAXPEBGW4APP_SYNC_UNINSTALL_MODE@@@Z @ 0x18057C770 (-_UninstallPackageWaitForCompletion@CAppResolverStoreTileHelper@@CAXPEBGW4APP_SYNC_UNINSTALL_MOD.c)
 */

__int64 __fastcall CAppResolverStoreTileHelper::_UninstallImmersiveAppTileThreadProc(LPVOID *a1)
{
  if ( a1 )
  {
    CAppResolverStoreTileHelper::_UninstallPackageWaitForCompletion(*a1, *((unsigned int *)a1 + 2));
    FreeUninstallRequest(a1);
  }
  return 0LL;
}
