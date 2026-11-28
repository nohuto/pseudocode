/*
 * XREFs of PathIsShortcut @ 0x18020D404
 * Callers:
 *     PathIsShortcutToProgram @ 0x18021DE0C (PathIsShortcutToProgram.c)
 *     ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x1802A450C (-InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x18031097C (-InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x180327334 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 * Callees:
 *     PathIsExe_0 @ 0x180032320 (PathIsExe_0.c)
 *     PathIsLnk @ 0x1800323AC (PathIsLnk.c)
 *     ?_IsLink@@YAHPEBGK@Z @ 0x180209E14 (-_IsLink@@YAHPEBGK@Z.c)
 */

__int64 __fastcall PathIsShortcut(LPCWSTR pszPath, DWORD dwFileAttributes)
{
  DWORD v2; // edi
  const WCHAR *v3; // rsi
  unsigned int v4; // ebx

  v2 = dwFileAttributes;
  v3 = pszPath;
  if ( dwFileAttributes != -1 && (dwFileAttributes & 0x10) != 0 )
    return (unsigned int)_IsLink(pszPath, dwFileAttributes);
  v4 = 0;
  if ( !(unsigned int)PathIsLnk(pszPath) )
  {
    if ( PathIsExe_0(v3) )
      return v4;
    dwFileAttributes = v2;
    pszPath = v3;
    return (unsigned int)_IsLink(pszPath, dwFileAttributes);
  }
  return 1;
}
