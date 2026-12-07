/*
 * XREFs of ?UsbHelper_GetDeviceSpeedInformation@@YAKPEAGGPEAT_USB_NODE_CONNECTION_INFORMATION_EX_V2_FLAGS@@@Z
 * Callers:
 *     GetUSBDiskSpeedInformation
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall UsbHelper_GetDeviceSpeedInformation(
        unsigned __int16 *a1,
        unsigned __int16 a2,
        union _USB_NODE_CONNECTION_INFORMATION_EX_V2_FLAGS *a3)
{
  unsigned int v4; // esi
  HANDLE FileW; // rdi
  DWORD LastError; // ebx
  DWORD BytesReturned; // [rsp+40h] [rbp-38h] BYREF
  __int128 OutBuffer; // [rsp+48h] [rbp-30h] BYREF

  v4 = a2;
  BytesReturned = 0;
  OutBuffer = 0LL;
  FileW = CreateFileW(a1, 0, 3u, 0LL, 3u, 0, 0LL);
  if ( FileW == (HANDLE)-1LL )
  {
    return GetLastError();
  }
  else
  {
    DWORD2(OutBuffer) |= 7u;
    *(_QWORD *)&OutBuffer = v4 | 0x1000000000LL;
    if ( DeviceIoControl(FileW, 0x22045Cu, &OutBuffer, 0x10u, &OutBuffer, 0x10u, &BytesReturned, 0LL) )
    {
      *(_DWORD *)a3 = HIDWORD(OutBuffer);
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
