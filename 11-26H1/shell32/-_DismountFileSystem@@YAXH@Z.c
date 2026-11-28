/*
 * XREFs of ?_DismountFileSystem@@YAXH@Z @ 0x1802D741C
 * Callers:
 *     ?ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z @ 0x1802D6B24 (-ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall _DismountFileSystem(__int16 a1)
{
  HANDLE FileW; // rbx
  DWORD BytesReturned; // [rsp+40h] [rbp-28h] BYREF
  __int64 v3; // [rsp+48h] [rbp-20h] BYREF
  __int16 v4; // [rsp+50h] [rbp-18h]
  int v5; // [rsp+52h] [rbp-16h]

  v3 = 0x5C002E005C005CLL;
  v4 = a1 + 65;
  v5 = 58;
  FileW = CreateFileW((LPCWSTR)&v3, 0xC0000000, 3u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW != (HANDLE)-1LL )
  {
    BytesReturned = 0;
    DeviceIoControl(FileW, 0x90018u, 0LL, 0, 0LL, 0, &BytesReturned, 0LL);
    DeviceIoControl(FileW, 0x90020u, 0LL, 0, 0LL, 0, &BytesReturned, 0LL);
    CloseHandle(FileW);
  }
}
