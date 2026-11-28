/*
 * XREFs of WriteFile @ 0x180046AE0
 * Callers:
 *     BasepCopyFileExW @ 0x180045090 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x180047104 (BaseCopyStream.c)
 *     BasepWriteRestartState @ 0x1800972A8 (BasepWriteRestartState.c)
 *     vhwprintf_s @ 0x1800AAE38 (vhwprintf_s.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 */

BOOL __stdcall WriteFile(
        HANDLE hFile,
        LPCVOID lpBuffer,
        DWORD nNumberOfBytesToWrite,
        LPDWORD lpNumberOfBytesWritten,
        LPOVERLAPPED lpOverlapped)
{
  HANDLE StandardError; // rdi
  LPOVERLAPPED v7; // rsi
  int Status; // ecx
  LPOVERLAPPED v10; // r9
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-28h] BYREF
  LARGE_INTEGER ByteOffset; // [rsp+80h] [rbp+8h] BYREF
  LPDWORD v13; // [rsp+98h] [rbp+20h]

  v13 = lpNumberOfBytesWritten;
  StandardError = hFile;
  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  if ( lpNumberOfBytesWritten )
    *lpNumberOfBytesWritten = 0;
  switch ( (_DWORD)hFile )
  {
    case 0xFFFFFFF4:
      StandardError = NtCurrentPeb()->ProcessParameters->StandardError;
      break;
    case 0xFFFFFFF5:
      StandardError = NtCurrentPeb()->ProcessParameters->StandardOutput;
      break;
    case 0xFFFFFFF6:
      StandardError = NtCurrentPeb()->ProcessParameters->StandardInput;
      break;
  }
  v7 = lpOverlapped;
  if ( lpOverlapped )
  {
    lpOverlapped->Internal = 259LL;
    ByteOffset = (LARGE_INTEGER)v7->Pointer;
    v10 = v7;
    if ( ((__int64)v7->hEvent & 1) != 0 )
      v10 = 0LL;
    Status = NtWriteFile(
               StandardError,
               v7->hEvent,
               0LL,
               v10,
               (PIO_STATUS_BLOCK)v7,
               (PVOID)lpBuffer,
               nNumberOfBytesToWrite,
               &ByteOffset,
               0LL);
    if ( Status != 259 && (Status & 0xC0000000) != 0xC0000000 )
    {
      if ( lpNumberOfBytesWritten )
        *lpNumberOfBytesWritten = v7->InternalHigh;
      return 1;
    }
  }
  else
  {
    Status = NtWriteFile(StandardError, 0LL, 0LL, 0LL, &IoStatusBlock, (PVOID)lpBuffer, nNumberOfBytesToWrite, 0LL, 0LL);
    if ( Status == 259 )
    {
      Status = NtWaitForSingleObject(StandardError, 0, 0LL);
      if ( Status >= 0 )
        Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      if ( lpNumberOfBytesWritten )
        *lpNumberOfBytesWritten = IoStatusBlock.Information;
      return 1;
    }
    if ( (Status & 0xC0000000) == 0x80000000 && lpNumberOfBytesWritten )
      *lpNumberOfBytesWritten = IoStatusBlock.Information;
  }
  BaseSetLastNTError(Status);
  return 0;
}
