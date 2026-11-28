/*
 * XREFs of ?_IsQuickRemovalPolicySet@@YAHH@Z @ 0x1802D7EC0
 * Callers:
 *     ?ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z @ 0x1802D6B24 (-ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

_BOOL8 __fastcall _IsQuickRemovalPolicySet(__int16 a1)
{
  BOOL v1; // ebx
  HANDLE FileW; // rdi
  DWORD BytesReturned; // [rsp+40h] [rbp-38h] BYREF
  __int64 OutBuffer; // [rsp+48h] [rbp-30h] BYREF
  __int64 v6; // [rsp+50h] [rbp-28h] BYREF
  __int16 v7; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+5Ah] [rbp-1Eh]

  v6 = 0x5C002E005C005CLL;
  v1 = 1;
  v7 = a1 + 65;
  v8 = 58;
  FileW = CreateFileW((LPCWSTR)&v6, 0x80000000, 3u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW != (HANDLE)-1LL )
  {
    OutBuffer = 0LL;
    BytesReturned = 0;
    if ( DeviceIoControl(FileW, 0x2D0C14u, 0LL, 0, &OutBuffer, 8u, &BytesReturned, 0LL) )
      v1 = BYTE6(OutBuffer) != 0;
    CloseHandle(FileW);
  }
  return v1;
}
