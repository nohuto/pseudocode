/*
 * XREFs of ?TryCreateFileCanRecurseIntoDirectory@directoryRecursionDetails@Microsoft@@YA?AV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEBGPEAU_WIN32_FIND_DATAW@@@Z @ 0x18000B374
 * Callers:
 *     ?RecursivelyDeleteDirectoryImpl@Diagnostics@Microsoft@@YAJPEBG@Z @ 0x18000EF24 (-RecursivelyDeleteDirectoryImpl@Diagnostics@Microsoft@@YAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

void **__fastcall Microsoft::directoryRecursionDetails::TryCreateFileCanRecurseIntoDirectory(
        void **a1,
        const WCHAR *a2,
        _DWORD *a3)
{
  char *FileW; // rax
  int v6; // edx
  void *v7; // rsi
  DWORD LastError; // ebx
  int FileInformation; // [rsp+50h] [rbp+8h] BYREF
  int FileInformation_4; // [rsp+54h] [rbp+Ch]

  FileW = (char *)CreateFileW(a2, 0x80000000, 5u, 0LL, 3u, 0x2200000u, 0LL);
  *a1 = FileW;
  if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    if ( GetFileInformationByHandleEx(FileW, FileAttributeTagInfo, &FileInformation, 8u)
      && (FileInformation & 0x10) != 0
      && ((v6 = FileInformation_4, (FileInformation & 0x400) == 0)
       || (FileInformation_4 & 0x10000000) != 0
       || FileInformation_4 == -2147483624) )
    {
      if ( a3 )
      {
        *a3 = FileInformation;
        a3[9] = v6;
      }
    }
    else
    {
      v7 = *a1;
      if ( (char *)*a1 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      {
        LastError = GetLastError();
        CloseHandle(v7);
        SetLastError(LastError);
      }
      *a1 = (void *)-1LL;
    }
  }
  return a1;
}
