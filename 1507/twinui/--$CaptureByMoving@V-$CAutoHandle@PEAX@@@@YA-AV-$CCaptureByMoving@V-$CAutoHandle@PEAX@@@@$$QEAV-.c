/*
 * XREFs of ??$CaptureByMoving@V?$CAutoHandle@PEAX@@@@YA?AV?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@$$QEAV?$CAutoHandle@PEAX@@@Z @ 0x180023098
 * Callers:
 *     ?_LaunchUriAsync@CBrokeredLauncher@@CAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@34@@Z @ 0x180024A7C (-_LaunchUriAsync@CBrokeredLauncher@@CAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOpt.c)
 *     ?_LaunchFileAsync@CBrokeredLauncher@@CAJPEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1801E8834 (-_LaunchFileAsync@CBrokeredLauncher@@CAJPEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@S.c)
 *     ?_LaunchFolderAsync@CBrokeredLauncher@@CAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1801E8B14 (-_LaunchFolderAsync@CBrokeredLauncher@@CAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLaunche.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall CaptureByMoving<CAutoHandle<void *>>(_QWORD *a1, __int64 *a2)
{
  __int64 v2; // rax

  *a1 = 0LL;
  v2 = *a2;
  *a2 = 0LL;
  *a1 = v2;
  return a1;
}
