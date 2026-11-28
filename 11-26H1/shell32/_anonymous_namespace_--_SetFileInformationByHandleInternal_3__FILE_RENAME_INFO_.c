/*
 * XREFs of _anonymous_namespace_::_SetFileInformationByHandleInternal_3__FILE_RENAME_INFO_ @ 0x1804AA928
 * Callers:
 *     ?MoveFileWithUsnSourceInfo@@YAJPEBG0KK@Z @ 0x180029724 (-MoveFileWithUsnSourceInfo@@YAJPEBG0KK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

int __fastcall anonymous_namespace_::_SetFileInformationByHandleInternal_3__FILE_RENAME_INFO_(
        HANDLE hFile,
        LPVOID lpFileInformation,
        DWORD dwBufferSize,
        int a4)
{
  int result; // eax
  DWORD v8; // [rsp+40h] [rbp-48h] BYREF
  _DWORD v9[2]; // [rsp+48h] [rbp-40h] BYREF
  __int128 v10; // [rsp+50h] [rbp-38h]

  if ( !a4
    || (v9[0] = a4, v9[1] = 0, v8 = 0, v10 = 0LL, DeviceIoControl(hFile, 0x900FCu, v9, 0x18u, 0LL, 0, &v8, 0LL))
    || (result = ResultFromKnownLastError(), result >= 0) )
  {
    if ( SetFileInformationByHandle(hFile, FileRenameInfo, lpFileInformation, dwBufferSize) )
      return 0;
    else
      return ResultFromKnownLastError();
  }
  return result;
}
