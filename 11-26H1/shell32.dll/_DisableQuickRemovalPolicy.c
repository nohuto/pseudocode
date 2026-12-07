/*
 * XREFs of ?_DisableQuickRemovalPolicy@@YAXH@Z
 * Callers:
 *     ?ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z
 * Callees:
 *     __security_check_cookie
 */

void __fastcall _DisableQuickRemovalPolicy(__int16 a1)
{
  HANDLE FileW; // rbx
  DWORD BytesReturned; // [rsp+40h] [rbp-38h] BYREF
  __int64 OutBuffer; // [rsp+48h] [rbp-30h] BYREF
  __int64 v4; // [rsp+50h] [rbp-28h] BYREF
  __int16 v5; // [rsp+58h] [rbp-20h]
  int v6; // [rsp+5Ah] [rbp-1Eh]

  v4 = 0x5C002E005C005CLL;
  v5 = a1 + 65;
  v6 = 58;
  FileW = CreateFileW((LPCWSTR)&v4, 0xC0000000, 3u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW != (HANDLE)-1LL )
  {
    OutBuffer = 0LL;
    BytesReturned = 0;
    if ( DeviceIoControl(FileW, 0x2D0C14u, 0LL, 0, &OutBuffer, 8u, &BytesReturned, 0LL) )
    {
      BYTE6(OutBuffer) = 0;
      DeviceIoControl(FileW, 0x2DCC18u, &OutBuffer, 8u, 0LL, 0, &BytesReturned, 0LL);
    }
    CloseHandle(FileW);
  }
}
