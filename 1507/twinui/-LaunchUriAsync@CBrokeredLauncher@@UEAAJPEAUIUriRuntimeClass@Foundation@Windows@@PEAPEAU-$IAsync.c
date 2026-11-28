/*
 * XREFs of ?LaunchUriAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAPEAU?$IAsyncOperation@_N@34@@Z @ 0x1801E5FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ValidatePointerAndSetError@CBrokeredLauncher@@CAJPEAX@Z @ 0x18001FA1C (-_ValidatePointerAndSetError@CBrokeredLauncher@@CAJPEAX@Z.c)
 *     ?_LaunchUriAsync@CBrokeredLauncher@@CAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@34@@Z @ 0x180024A7C (-_LaunchUriAsync@CBrokeredLauncher@@CAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOpt.c)
 */

__int64 __fastcall CBrokeredLauncher::LaunchUriAsync(__int64 a1, void *a2, _QWORD *a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = CBrokeredLauncher::_ValidatePointerAndSetError(a2);
  if ( (int)result >= 0 )
    return CBrokeredLauncher::_LaunchUriAsync((__int64)a2, 0LL, a3);
  return result;
}
