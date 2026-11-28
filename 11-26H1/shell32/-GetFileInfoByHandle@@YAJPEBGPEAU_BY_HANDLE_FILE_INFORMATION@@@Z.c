/*
 * XREFs of ?GetFileInfoByHandle@@YAJPEBGPEAU_BY_HANDLE_FILE_INFORMATION@@@Z @ 0x1804CC1F4
 * Callers:
 *     IsSameFile @ 0x1804CC288 (IsSameFile.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 */

__int64 __fastcall GetFileInfoByHandle(const unsigned __int16 *a1, struct _BY_HANDLE_FILE_INFORMATION *a2)
{
  HANDLE FileW; // rax
  void *v4; // rdi
  unsigned int Error; // ebx

  FileW = CreateFileW(a1, 0x80000000, 1u, 0LL, 3u, 0, 0LL);
  v4 = FileW;
  if ( FileW == (HANDLE)-1LL )
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  else
  {
    if ( GetFileInformationByHandle(FileW, a2) )
      Error = 0;
    else
      Error = ResultFromKnownLastError();
    CloseHandle(v4);
  }
  return Error;
}
