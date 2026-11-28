/*
 * XREFs of EnableOKButtonFromString @ 0x18053AB90
 * Callers:
 *     ?MRUSelChange@@YAXPEAUHWND__@@@Z @ 0x180313668 (-MRUSelChange@@YAXPEAUHWND__@@@Z.c)
 *     EnableOKButtonFromID @ 0x18053AB24 (EnableOKButtonFromID.c)
 * Callees:
 *     <none>
 */

int __fastcall EnableOKButtonFromString(HWND hWnd, LPWSTR pszPath)
{
  __int64 v4; // rdi
  HWND DlgItem; // rax
  int result; // eax

  PathRemoveBlanksW(pszPath);
  v4 = -1LL;
  do
    ++v4;
  while ( pszPath[v4] );
  DlgItem = GetDlgItem(hWnd, 1);
  result = EnableWindow(DlgItem, v4 != 0);
  if ( v4 )
    return SendMessageW(hWnd, 0x401u, 1uLL, 0LL);
  return result;
}
