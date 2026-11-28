/*
 * XREFs of DragQueryFileA @ 0x1801ECF80
 * Callers:
 *     <none>
 * Callees:
 *     DragQueryFileAorW @ 0x1800B29C0 (DragQueryFileAorW.c)
 */

UINT __stdcall DragQueryFileA(HDROP hDrop, UINT iFile, LPSTR lpszFile, UINT cch)
{
  return DragQueryFileAorW(hDrop, iFile, lpszFile, cch, 1, 0);
}
