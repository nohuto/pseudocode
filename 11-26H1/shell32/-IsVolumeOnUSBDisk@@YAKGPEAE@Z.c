/*
 * XREFs of ?IsVolumeOnUSBDisk@@YAKGPEAE@Z @ 0x180583118
 * Callers:
 *     GetUSB3DiskSpeedDisplayInformation @ 0x180583278 (GetUSB3DiskSpeedDisplayInformation.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall IsVolumeOnUSBDisk(unsigned __int16 a1, bool *a2)
{
  HANDLE FileW; // rdi
  DWORD LastError; // ebx
  DWORD BytesReturned; // [rsp+40h] [rbp+7h] BYREF
  __int64 InBuffer; // [rsp+48h] [rbp+Fh] BYREF
  int v8; // [rsp+50h] [rbp+17h]
  __int128 OutBuffer; // [rsp+58h] [rbp+1Fh] BYREF
  __int128 v10; // [rsp+68h] [rbp+2Fh]
  WCHAR FileName[8]; // [rsp+78h] [rbp+3Fh] BYREF

  InBuffer = 0LL;
  v8 = 0;
  OutBuffer = 0LL;
  v10 = 0LL;
  BytesReturned = 0;
  wcscpy(FileName, L"\\\\.\\X:");
  StringCchPrintfW(FileName, 7uLL, L"\\\\.\\%c:", a1);
  FileW = CreateFileW(FileName, 0, 3u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW == (HANDLE)-1LL )
  {
    *a2 = 0;
    return 0;
  }
  else
  {
    InBuffer = 1LL;
    if ( DeviceIoControl(FileW, 0x2D1400u, &InBuffer, 0xCu, &OutBuffer, 0x20u, &BytesReturned, 0LL) )
    {
      *a2 = BYTE8(v10) == 7;
      LastError = 0;
    }
    else
    {
      LastError = GetLastError();
    }
    CloseHandle(FileW);
  }
  return LastError;
}
