/*
 * XREFs of ??$CaptureByMoving@V?$CMemString@UCMemString_PolicyLocalMem@@@@@@YA?AV?$CCaptureByMoving@V?$CMemString@UCMemString_PolicyLocalMem@@@@@@$$QEAV?$CMemString@UCMemString_PolicyLocalMem@@@@@Z @ 0x1801E0CC4
 * Callers:
 *     ?_LaunchFileAsync@CBrokeredLauncher@@CAJPEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1801E8834 (-_LaunchFileAsync@CBrokeredLauncher@@CAJPEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@S.c)
 *     ?_LaunchFolderAsync@CBrokeredLauncher@@CAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1801E8B14 (-_LaunchFolderAsync@CBrokeredLauncher@@CAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLaunche.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall CaptureByMoving<CMemString<CMemString_PolicyLocalMem>>(_QWORD *a1, _QWORD *a2)
{
  _QWORD *result; // rax

  *a1 = *a2;
  result = a1;
  *a2 = 0LL;
  return result;
}
