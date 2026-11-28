/*
 * XREFs of DeviceIoControl @ 0x18001F800
 * Callers:
 *     BasepGetVolumeNameFromReparsePoint @ 0x180023F0C (BasepGetVolumeNameFromReparsePoint.c)
 *     GetVolumeNameForRoot @ 0x180028C40 (GetVolumeNameForRoot.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x180029230 (GetVolumePathNamesForVolumeNameW.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x180029CCC (BasepGetVolumeGUIDFromNTName.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x18002A504 (BasepGetVolumeDosLetterNameFromNTName.c)
 *     FindFirstVolumeW @ 0x18002A9C0 (FindFirstVolumeW.c)
 *     ReplaceFileExInternal @ 0x180041BF0 (ReplaceFileExInternal.c)
 *     BasepProcessNameGrafting @ 0x180044FC4 (BasepProcessNameGrafting.c)
 *     BasepCopyFileExW @ 0x180045090 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x180047104 (BaseCopyStream.c)
 *     RemoveDirectoryW @ 0x1800687C0 (RemoveDirectoryW.c)
 *     BasepCheckCopyChunkFile @ 0x180095BE4 (BasepCheckCopyChunkFile.c)
 *     BasepCsvCheckCopyChunkFile @ 0x180096574 (BasepCsvCheckCopyChunkFile.c)
 *     DeleteVolumeMountPointW @ 0x1800A8760 (DeleteVolumeMountPointW.c)
 *     DeleteVolumeNameForRoot @ 0x1800A8AFC (DeleteVolumeNameForRoot.c)
 *     NotifyMountMgr @ 0x1800A8CF0 (NotifyMountMgr.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 */

BOOL __stdcall DeviceIoControl(
        HANDLE hDevice,
        DWORD dwIoControlCode,
        LPVOID lpInBuffer,
        DWORD nInBufferSize,
        LPVOID lpOutBuffer,
        DWORD nOutBufferSize,
        LPDWORD lpBytesReturned,
        LPOVERLAPPED lpOverlapped)
{
  bool v11; // al
  HANDLE hEvent; // rdx
  LPOVERLAPPED v13; // r9
  NTSTATUS v14; // eax
  __int64 Status; // rcx
  unsigned int v16; // eax
  NTSTATUS v18; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF

  v11 = (dwIoControlCode & 0xFFFF0000) != 589824;
  if ( lpOverlapped )
  {
    lpOverlapped->Internal = 259LL;
    hEvent = lpOverlapped->hEvent;
    v13 = lpOverlapped;
    if ( v11 )
    {
      if ( ((unsigned __int8)hEvent & 1) != 0 )
        v13 = 0LL;
      v14 = NtDeviceIoControlFile(
              hDevice,
              hEvent,
              0LL,
              v13,
              (PIO_STATUS_BLOCK)lpOverlapped,
              dwIoControlCode,
              lpInBuffer,
              nInBufferSize,
              lpOutBuffer,
              nOutBufferSize);
    }
    else
    {
      if ( ((unsigned __int8)hEvent & 1) != 0 )
        v13 = 0LL;
      v14 = NtFsControlFile(
              hDevice,
              hEvent,
              0LL,
              v13,
              (PIO_STATUS_BLOCK)lpOverlapped,
              dwIoControlCode,
              lpInBuffer,
              nInBufferSize,
              lpOutBuffer,
              nOutBufferSize);
    }
    Status = (unsigned int)v14;
    if ( (v14 & 0xC0000000) != 0xC0000000 && lpBytesReturned )
      *lpBytesReturned = lpOverlapped->InternalHigh;
    if ( v14 >= 0 && v14 != 259 )
      return 1;
  }
  else
  {
    if ( (dwIoControlCode & 0xFFFF0000) == 0x90000 )
      v16 = NtFsControlFile(
              hDevice,
              0LL,
              0LL,
              0LL,
              &IoStatusBlock,
              dwIoControlCode,
              lpInBuffer,
              nInBufferSize,
              lpOutBuffer,
              nOutBufferSize);
    else
      v16 = NtDeviceIoControlFile(
              hDevice,
              0LL,
              0LL,
              0LL,
              &IoStatusBlock,
              dwIoControlCode,
              lpInBuffer,
              nInBufferSize,
              lpOutBuffer,
              nOutBufferSize);
    Status = v16;
    if ( v16 == 259 )
    {
      v18 = NtWaitForSingleObject(hDevice, 0, 0LL);
      Status = (unsigned int)v18;
      if ( v18 >= 0 )
        Status = (unsigned int)IoStatusBlock.Status;
    }
    if ( (int)Status >= 0 )
    {
      if ( lpBytesReturned )
        *lpBytesReturned = IoStatusBlock.Information;
      return 1;
    }
    if ( (Status & 0xC0000000) != 0xC0000000 && lpBytesReturned )
      *lpBytesReturned = IoStatusBlock.Information;
  }
  BaseSetLastNTError(Status);
  return 0;
}
