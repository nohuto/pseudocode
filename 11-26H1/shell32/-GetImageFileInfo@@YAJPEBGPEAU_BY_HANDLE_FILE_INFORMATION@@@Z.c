/*
 * XREFs of ?GetImageFileInfo@@YAJPEBGPEAU_BY_HANDLE_FILE_INFORMATION@@@Z @ 0x180476B1C
 * Callers:
 *     ?GetDriveLetterFromVirtualDiskImageFile@@YAJPEAUIShellItem@@PEAPEAGPEA_N@Z @ 0x1804768C4 (-GetDriveLetterFromVirtualDiskImageFile@@YAJPEAUIShellItem@@PEAPEAGPEA_N@Z.c)
 *     ?_DoesVolumeMatchImage@@YAJPEBGU_BY_HANDLE_FILE_INFORMATION@@PEA_N2@Z @ 0x1804788C4 (-_DoesVolumeMatchImage@@YAJPEBGU_BY_HANDLE_FILE_INFORMATION@@PEA_N2@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x1801742A0 (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetImageFileInfo(const unsigned __int16 *a1, struct _BY_HANDLE_FILE_INFORMATION *a2)
{
  HANDLE FileW; // rax
  signed int Error; // ebx
  char *v5; // rdi
  HANDLE hFile; // [rsp+40h] [rbp-18h] BYREF

  hFile = 0LL;
  FileW = CreateFileW(a1, 0x80u, 3u, 0LL, 3u, 0x2000080u, 0LL);
  Error = ResultFromWin32Handle(FileW, &hFile);
  v5 = (char *)hFile;
  if ( Error >= 0 )
  {
    if ( GetFileInformationByHandle(hFile, a2) )
      Error = 0;
    else
      Error = ResultFromKnownLastError();
  }
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v5);
  return (unsigned int)Error;
}
