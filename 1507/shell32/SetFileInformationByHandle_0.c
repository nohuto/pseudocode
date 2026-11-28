/*
 * XREFs of SetFileInformationByHandle_0 @ 0x180158C92
 * Callers:
 *     ??$_SetFileInformationByHandleInternal@$02U_FILE_RENAME_INFO@@@?A0xb1156112@@YAJPEAXPEAU_FILE_RENAME_INFO@@KK@Z @ 0x18058150C (--$_SetFileInformationByHandleInternal@$02U_FILE_RENAME_INFO@@@-A0xb1156112@@YAJPEAXPEAU_FILE_RE.c)
 *     CreateFileWithUsnSourceInfo @ 0x180581680 (CreateFileWithUsnSourceInfo.c)
 *     DeleteFileWithUsnSourceInfo @ 0x1805818E8 (DeleteFileWithUsnSourceInfo.c)
 *     SetFileAttributesWithUsnSourceInfoByHandle @ 0x180581B78 (SetFileAttributesWithUsnSourceInfoByHandle.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall SetFileInformationByHandle_0(
        HANDLE hFile,
        FILE_INFO_BY_HANDLE_CLASS FileInformationClass,
        LPVOID lpFileInformation,
        DWORD dwBufferSize)
{
  return SetFileInformationByHandle(hFile, FileInformationClass, lpFileInformation, dwBufferSize);
}
