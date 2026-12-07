/*
 * XREFs of GetVolumeFlags
 * Callers:
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ
 *     ?_IsFirstFileOnEncryptableVolume@CEncryptionContextMenu@@AEAA_NAEBV?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@@Z
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ
 *     ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

DWORD __fastcall GetVolumeFlags(unsigned __int16 *a1, LPWSTR lpFileSystemNameBuffer, DWORD nFileSystemNameSize)
{
  DWORD result; // eax
  DWORD FileSystemFlags[4]; // [rsp+40h] [rbp-248h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-238h] BYREF

  FileSystemFlags[0] = 0;
  if ( !(unsigned int)PathGetMountPointFromPath((__int64)a1, (__int64)pszPath, 261LL) )
  {
    StringCchCopyW(pszPath, 0x105uLL, a1);
    PathStripToRootW(pszPath);
  }
  if ( PathCchAddBackslash(pszPath, 0x105uLL) < 0 )
  {
    return FileSystemFlags[0];
  }
  if ( lpFileSystemNameBuffer )
  {
    *lpFileSystemNameBuffer = 0;
  }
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
  {
    return FileSystemFlags[0];
  }
  return result;
}
