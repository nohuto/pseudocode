/*
 * XREFs of ?UsbHelper_GetDeviceSpeed@@YAKPEAGGPEAW4_USB_DEVICE_SPEED@@@Z @ 0x180583C08
 * Callers:
 *     GetUSBDiskSpeedInformation @ 0x180583330 (GetUSBDiskSpeedInformation.c)
 * Callees:
 *     free @ 0x1802ABAA8 (free.c)
 *     _o_malloc_0 @ 0x1802ABACC (_o_malloc_0.c)
 */

__int64 __fastcall UsbHelper_GetDeviceSpeed(unsigned __int16 *a1, unsigned __int16 a2, enum _USB_DEVICE_SPEED *a3)
{
  int v4; // ebp
  HANDLE FileW; // rsi
  unsigned __int8 *v6; // rdi
  DWORD LastError; // ebx
  unsigned __int8 *lpOutBuffer; // rax
  DWORD BytesReturned; // [rsp+88h] [rbp+20h] BYREF

  v4 = a2;
  BytesReturned = 0;
  FileW = CreateFileW(a1, 0, 3u, 0LL, 3u, 0, 0LL);
  if ( FileW == (HANDLE)-1LL )
  {
    v6 = 0LL;
LABEL_3:
    LastError = GetLastError();
    goto LABEL_8;
  }
  lpOutBuffer = (unsigned __int8 *)o_malloc_0(0x23uLL);
  v6 = lpOutBuffer;
  if ( lpOutBuffer )
  {
    *(_DWORD *)lpOutBuffer = v4;
    if ( !DeviceIoControl(FileW, 0x220448u, lpOutBuffer, 0x23u, lpOutBuffer, 0x23u, &BytesReturned, 0LL) )
      goto LABEL_3;
    *a3 = v6[23];
    LastError = 0;
  }
  else
  {
    LastError = 14;
  }
LABEL_8:
  free(v6);
  if ( FileW != (HANDLE)-1LL )
    CloseHandle(FileW);
  return LastError;
}
