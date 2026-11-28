/*
 * XREFs of DragQueryFileW @ 0x1800B29A0
 * Callers:
 *     <none>
 * Callees:
 *     DragQueryFileAorW @ 0x1800B29C0 (DragQueryFileAorW.c)
 */

UINT __stdcall DragQueryFileW(HDROP hDrop, UINT iFile, LPWSTR lpszFile, UINT cch)
{
  return DragQueryFileAorW(hDrop, 0, 0);
}
