/*
 * XREFs of ?LaunchUriWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@34@@Z @ 0x1800254A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ValidatePointerAndSetError@CBrokeredLauncher@@CAJPEAX@Z @ 0x18001FA1C (-_ValidatePointerAndSetError@CBrokeredLauncher@@CAJPEAX@Z.c)
 *     ?_ValidateOptionsAndSeterror@CBrokeredLauncher@@CAJPEAUILauncherOptions@System@Windows@@_N@Z @ 0x18001FA3C (-_ValidateOptionsAndSeterror@CBrokeredLauncher@@CAJPEAUILauncherOptions@System@Windows@@_N@Z.c)
 *     ?_LaunchUriAsync@CBrokeredLauncher@@CAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@34@@Z @ 0x180024A7C (-_LaunchUriAsync@CBrokeredLauncher@@CAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOpt.c)
 */

__int64 __fastcall CBrokeredLauncher::LaunchUriWithOptionsAsync(
        __int64 a1,
        void *a2,
        struct Windows::System::ILauncherOptions *a3,
        _QWORD *a4)
{
  __int64 result; // rax

  *a4 = 0LL;
  result = CBrokeredLauncher::_ValidatePointerAndSetError(a2);
  if ( (int)result >= 0 )
  {
    result = CBrokeredLauncher::_ValidateOptionsAndSeterror(a3, 0);
    if ( (int)result >= 0 )
      return CBrokeredLauncher::_LaunchUriAsync((__int64)a2, (__int64)a3, a4);
  }
  return result;
}
