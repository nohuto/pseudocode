/*
 * XREFs of ?CheckAccessToDrive@@YAJPEBG@Z @ 0x18020FDD0
 * Callers:
 *     SHChkDskDriveEx @ 0x180214FD8 (SHChkDskDriveEx.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CheckAccessToDrive(const unsigned __int16 *a1)
{
  HANDLE FileW; // rdi
  unsigned int v2; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  WCHAR FileName[8]; // [rsp+60h] [rbp-28h] BYREF

  wcscpy(FileName, L"\\\\.\\A:");
  FileName[4] += PathGetDriveNumberW(a1);
  FileW = CreateFileW(FileName, 0xC0000000, 3u, 0LL, 3u, 0, 0LL);
  if ( FileW == (HANDLE)-1LL )
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  else
  {
    v2 = NtFsControlFile(FileW, 0LL, 0LL, 0LL, &IoStatusBlock, 0x90083u, 0LL, 0, 0LL, 0) | 0x10000000;
    CloseHandle(FileW);
  }
  return v2;
}
