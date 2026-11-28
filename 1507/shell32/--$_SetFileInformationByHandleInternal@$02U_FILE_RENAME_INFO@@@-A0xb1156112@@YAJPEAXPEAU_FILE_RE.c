/*
 * XREFs of ??$_SetFileInformationByHandleInternal@$02U_FILE_RENAME_INFO@@@?A0xb1156112@@YAJPEAXPEAU_FILE_RENAME_INFO@@KK@Z @ 0x18058150C
 * Callers:
 *     MoveFileWithUsnSourceInfo @ 0x1805819AC (MoveFileWithUsnSourceInfo.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     SetFileInformationByHandle_0 @ 0x180158C92 (SetFileInformationByHandle_0.c)
 *     SetUsnSourceInfo @ 0x180581E10 (SetUsnSourceInfo.c)
 */

signed int __fastcall `anonymous namespace'::_SetFileInformationByHandleInternal<3,_FILE_RENAME_INFO>(
        HANDLE hFile,
        LPVOID lpFileInformation,
        DWORD dwBufferSize,
        unsigned int a4)
{
  signed int result; // eax

  result = SetUsnSourceInfo(hFile, a4);
  if ( result >= 0 )
  {
    if ( SetFileInformationByHandle_0(hFile, FileRenameInfo, lpFileInformation, dwBufferSize) )
      return 0;
    else
      return ResultFromKnownLastError();
  }
  return result;
}
