/*
 * XREFs of GetFileInformationByHandleEx_0 @ 0x1801575E4
 * Callers:
 *     SetFileAttributesWithUsnSourceInfoByHandle @ 0x180581B78 (SetFileAttributesWithUsnSourceInfoByHandle.c)
 *     SetPlaceholderReparsePointByHandle @ 0x180581CF4 (SetPlaceholderReparsePointByHandle.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall GetFileInformationByHandleEx_0(
        HANDLE hFile,
        FILE_INFO_BY_HANDLE_CLASS FileInformationClass,
        LPVOID lpFileInformation,
        DWORD dwBufferSize)
{
  return GetFileInformationByHandleEx(hFile, FileInformationClass, lpFileInformation, dwBufferSize);
}
