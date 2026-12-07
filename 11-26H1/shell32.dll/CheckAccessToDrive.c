/*
 * XREFs of ?CheckAccessToDrive@@YAJPEBG@Z
 * Callers:
 *     SHChkDskDriveEx
 * Callees:
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

__int64 __fastcall CheckAccessToDrive(const unsigned __int16 *a1)
{
  HANDLE FileW; // rdi
  unsigned __int32 v2; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  WCHAR FileName[8]; // [rsp+60h] [rbp-28h] BYREF

  wcscpy(FileName, L"\\\\.\\A:");
  FileName[4] += PathGetDriveNumberW(a1);
  FileW = CreateFileW(FileName, 0xC0000000, 3u, 0LL, 3u, 0, 0LL);
  if ( FileW == (HANDLE)-1LL )
  {
    return (unsigned __int32)ResultFromKnownLastError();
  }
  else
  {
    IoStatusBlock = 0LL;
    v2 = NtFsControlFile(FileW, 0LL, 0LL, 0LL, &IoStatusBlock, 0x90083u, 0LL, 0, 0LL, 0) | 0x10000000;
    CloseHandle(FileW);
  }
  return v2;
}
