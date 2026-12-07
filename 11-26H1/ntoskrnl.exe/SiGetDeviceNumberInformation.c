/*
 * XREFs of SiGetDeviceNumberInformation
 * Callers:
 *     SiDisambiguateSystemDevice
 *     SiGetEspFromFirmware
 * Callees:
 *     __security_check_cookie
 *     SiOpenDevice
 *     ZwClose
 *     ZwDeviceIoControlFile
 */

__int64 __fastcall SiGetDeviceNumberInformation(const WCHAR *a1, _DWORD *a2, _DWORD *a3)
{
  NTSTATUS v5; // ebx
  HANDLE FileHandle; // [rsp+50h] [rbp-30h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-28h] BYREF
  __int64 OutputBuffer; // [rsp+68h] [rbp-18h] BYREF
  int v10; // [rsp+70h] [rbp-10h]

  OutputBuffer = 0LL;
  v10 = 0;
  IoStatusBlock = 0LL;
  FileHandle = 0LL;
  v5 = SiOpenDevice(a1, &FileHandle);
  if ( v5 >= 0 )
  {
    IoStatusBlock = 0LL;
    v5 = ZwDeviceIoControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x2D1080u, 0LL, 0, &OutputBuffer, 0xCu);
    if ( v5 >= 0 )
    {
      if ( (_DWORD)OutputBuffer == 7 )
      {
        *a2 = HIDWORD(OutputBuffer);
        *a3 = v10;
      }
      else
      {
        v5 = STATUS_NOT_SUPPORTED;
      }
    }
  }
  if ( FileHandle )
  {
    ZwClose(FileHandle);
  }
  return (unsigned int)v5;
}
