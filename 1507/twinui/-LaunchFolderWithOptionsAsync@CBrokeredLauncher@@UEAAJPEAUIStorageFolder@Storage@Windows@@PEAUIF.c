/*
 * XREFs of ?LaunchFolderWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1801E5E20
 * Callers:
 *     <none>
 * Callees:
 *     ?_ValidatePointerAndSetError@CBrokeredLauncher@@CAJPEAX@Z @ 0x18001FA1C (-_ValidatePointerAndSetError@CBrokeredLauncher@@CAJPEAX@Z.c)
 *     ?_LaunchFolderAsync@CBrokeredLauncher@@CAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1801E8B14 (-_LaunchFolderAsync@CBrokeredLauncher@@CAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLaunche.c)
 *     ?_ValidateFolderOptionsAndSeterror@CBrokeredLauncher@@CAJPEAUIFolderLauncherOptions@System@Windows@@@Z @ 0x1801E94C4 (-_ValidateFolderOptionsAndSeterror@CBrokeredLauncher@@CAJPEAUIFolderLauncherOptions@System@Windo.c)
 */

__int64 __fastcall CBrokeredLauncher::LaunchFolderWithOptionsAsync(
        __int64 a1,
        void *a2,
        struct Windows::System::IFolderLauncherOptions *a3,
        _QWORD *a4)
{
  __int64 result; // rax

  *a4 = 0LL;
  result = CBrokeredLauncher::_ValidatePointerAndSetError(a2);
  if ( (int)result >= 0 )
  {
    result = CBrokeredLauncher::_ValidateFolderOptionsAndSeterror(a3);
    if ( (int)result >= 0 )
      return CBrokeredLauncher::_LaunchFolderAsync(a2, a3, a4);
  }
  return result;
}
