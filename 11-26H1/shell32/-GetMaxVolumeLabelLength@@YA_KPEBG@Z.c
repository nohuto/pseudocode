/*
 * XREFs of ?GetMaxVolumeLabelLength@@YA_KPEBG@Z @ 0x1802D50D0
 * Callers:
 *     ?FileSysChange@@YAXPEAUHWND__@@PEAVCFormatEngine@@@Z @ 0x1802D47CC (-FileSysChange@@YAXPEAUHWND__@@PEAVCFormatEngine@@@Z.c)
 *     ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z @ 0x1802D5894 (-InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z.c)
 *     ?GetVolumeLabel@CFileSystemDriveProps@@UEAAJPEAGHPEAHPEAI@Z @ 0x180360000 (-GetVolumeLabel@CFileSystemDriveProps@@UEAAJPEAGHPEAHPEAI@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall GetMaxVolumeLabelLength(LPCWSTR pszStr2)
{
  __int64 v2; // rbx

  if ( !StrCmpICW(L"NTFS", pszStr2) || !StrCmpICW(L"ReFS", pszStr2) )
    return 32LL;
  if ( !StrCmpICW(L"FAT", pszStr2) || !StrCmpICW(L"FAT32", pszStr2) || !StrCmpICW(L"EXFAT", pszStr2) )
    return 11LL;
  v2 = 0LL;
  if ( !StrCmpICW(L"UDF", pszStr2) )
    return 16LL;
  return v2;
}
