/*
 * XREFs of ?_CheckFormatAccessToDrive@@YAJH@Z @ 0x1802D71DC
 * Callers:
 *     SHFormatDrive @ 0x1802D9130 (SHFormatDrive.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall _CheckFormatAccessToDrive(__int16 a1)
{
  unsigned int v1; // ebx
  HANDLE FileW; // rdi
  DWORD BytesReturned; // [rsp+40h] [rbp-28h] BYREF
  __int64 v5; // [rsp+48h] [rbp-20h] BYREF
  __int16 v6; // [rsp+50h] [rbp-18h]
  int v7; // [rsp+52h] [rbp-16h]

  v5 = 0x5C002E005C005CLL;
  v6 = a1 + 65;
  v7 = 58;
  v1 = -2147024891;
  FileW = CreateFileW((LPCWSTR)&v5, 0xC0000000, 3u, 0LL, 3u, 0, 0LL);
  if ( FileW != (HANDLE)-1LL )
  {
    BytesReturned = 0;
    if ( DeviceIoControl(FileW, 0x90083u, 0LL, 0, 0LL, 0, &BytesReturned, 0LL)
      || ResultFromKnownLastError() == -2147024809 )
    {
      v1 = 0;
    }
    CloseHandle(FileW);
  }
  return v1;
}
