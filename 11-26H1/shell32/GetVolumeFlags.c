/*
 * XREFs of GetVolumeFlags @ 0x1801EF694
 * Callers:
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x180186BA8 (-InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1803CF478 (-_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x180412F4C (-InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?_IsFirstFileOnEncryptableVolume@CEncryptionContextMenu@@AEAA_NAEBV?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@@Z @ 0x180413B3C (-_IsFirstFileOnEncryptableVolume@CEncryptionContextMenu@@AEAA_NAEBV-$ComPtr@UIShellItemArray@@@W.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

DWORD __fastcall GetVolumeFlags(unsigned __int16 *a1, LPWSTR lpFileSystemNameBuffer, DWORD nFileSystemNameSize)
{
  DWORD result; // eax
  DWORD FileSystemFlags[4]; // [rsp+40h] [rbp-248h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-238h] BYREF

  FileSystemFlags[0] = 0;
  if ( !(unsigned int)PathGetMountPointFromPath(a1, pszPath, 261LL) )
  {
    StringCchCopyW(pszPath, 0x105uLL, a1);
    PathStripToRootW(pszPath);
  }
  if ( PathCchAddBackslash(pszPath, 0x105uLL) < 0 )
    return FileSystemFlags[0];
  if ( lpFileSystemNameBuffer )
    *lpFileSystemNameBuffer = 0;
  result = GetVolumeInformationW(
             pszPath,
             0LL,
             0,
             0LL,
             0LL,
             FileSystemFlags,
             lpFileSystemNameBuffer,
             nFileSystemNameSize);
  if ( result )
    return FileSystemFlags[0];
  return result;
}
