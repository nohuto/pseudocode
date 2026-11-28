/*
 * XREFs of ?TranslateDriveLetterToDiskNumber@@YAKGPEAK@Z @ 0x1805839F8
 * Callers:
 *     GetUSB3DiskSpeedDisplayInformation @ 0x180583278 (GetUSB3DiskSpeedDisplayInformation.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     WPP_SF_d @ 0x1802D13A0 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1802D1400 (WPP_SF_Dd.c)
 *     _alloca_probe @ 0x1805CB9F0 (_alloca_probe.c)
 */

__int64 __fastcall TranslateDriveLetterToDiskNumber(unsigned __int16 a1, unsigned int *a2)
{
  unsigned int v3; // ebx
  HANDLE FileW; // rdi
  DWORD LastError; // ebx
  DWORD dwCreationDisposition[2]; // [rsp+20h] [rbp-2258h]
  DWORD BytesReturned[4]; // [rsp+40h] [rbp-2238h] BYREF
  int OutBuffer[2048]; // [rsp+50h] [rbp-2228h] BYREF
  WCHAR FileName[264]; // [rsp+2050h] [rbp-228h] BYREF

  v3 = a1;
  memset_0(OutBuffer, 0, sizeof(OutBuffer));
  BytesReturned[0] = 0;
  memset_0(FileName, 0, 0x208uLL);
  StringCchPrintfW(FileName, 0x104uLL, L"\\\\.\\%c:", v3);
  FileW = CreateFileW(FileName, 0, 3u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW == (HANDLE)-1LL )
  {
    LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        (__int64)&WPP_f14b85ebde3837b9d33c63fdcbae6fb0_Traceguids,
        LastError);
  }
  else
  {
    if ( DeviceIoControl(FileW, 0x560000u, 0LL, 0, OutBuffer, 0x2000u, BytesReturned, 0LL) )
    {
      if ( OutBuffer[0] == 1 )
      {
        LastError = 0;
        *a2 = OutBuffer[2];
      }
      else
      {
        LastError = 87;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          dwCreationDisposition[0] = 87;
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xCu,
            (__int64)&WPP_f14b85ebde3837b9d33c63fdcbae6fb0_Traceguids,
            OutBuffer[0],
            *(_QWORD *)dwCreationDisposition);
        }
      }
    }
    else
    {
      LastError = GetLastError();
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xBu,
          (__int64)&WPP_f14b85ebde3837b9d33c63fdcbae6fb0_Traceguids,
          LastError);
    }
    CloseHandle(FileW);
  }
  return LastError;
}
