/*
 * XREFs of ReadFile @ 0x18001F380
 * Callers:
 *     M_SeekAndRead @ 0x180005DFC (M_SeekAndRead.c)
 *     BasepCopyFileExW @ 0x180045090 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x180047104 (BaseCopyStream.c)
 *     BasepOpenRestartableFile @ 0x180096C40 (BasepOpenRestartableFile.c)
 *     hgets @ 0x1800AACF0 (hgets.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 */

BOOL __stdcall ReadFile(
        HANDLE hFile,
        LPVOID lpBuffer,
        DWORD nNumberOfBytesToRead,
        LPDWORD lpNumberOfBytesRead,
        LPOVERLAPPED lpOverlapped)
{
  HANDLE StandardError; // rsi
  LPOVERLAPPED v7; // rdi
  unsigned int v8; // eax
  __int64 Status; // rcx
  HANDLE hEvent; // rax
  LPOVERLAPPED v12; // r9
  NTSTATUS v13; // eax
  NTSTATUS v14; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-28h] BYREF
  LARGE_INTEGER ByteOffset; // [rsp+80h] [rbp+8h] BYREF
  LPDWORD v17; // [rsp+98h] [rbp+20h]

  v17 = lpNumberOfBytesRead;
  StandardError = hFile;
  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  if ( lpNumberOfBytesRead )
    *lpNumberOfBytesRead = 0;
  if ( (unsigned int)hFile >= 0xFFFFFFF4 )
  {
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
  }
  v7 = lpOverlapped;
  if ( lpOverlapped )
  {
    lpOverlapped->Internal = 259LL;
    ByteOffset = (LARGE_INTEGER)v7->Pointer;
    hEvent = v7->hEvent;
    if ( ((unsigned __int8)hEvent & 1) != 0 )
      v12 = 0LL;
    else
      v12 = v7;
    v13 = NtReadFile(
            StandardError,
            hEvent,
            0LL,
            v12,
            (PIO_STATUS_BLOCK)v7,
            lpBuffer,
            nNumberOfBytesToRead,
            &ByteOffset,
            0LL);
    if ( v13 >= 0 && v13 != 259 )
    {
      if ( lpNumberOfBytesRead )
        *lpNumberOfBytesRead = v7->InternalHigh;
      return 1;
    }
    if ( v13 == -1073741807 )
    {
      if ( lpNumberOfBytesRead )
        *lpNumberOfBytesRead = 0;
      Status = 3221225489LL;
    }
    else
    {
      Status = (unsigned int)v13;
    }
    goto LABEL_15;
  }
  v8 = NtReadFile(StandardError, 0LL, 0LL, 0LL, &IoStatusBlock, lpBuffer, nNumberOfBytesToRead, 0LL, 0LL);
  Status = v8;
  if ( v8 == 259 )
  {
    v14 = NtWaitForSingleObject(StandardError, 0, 0LL);
    Status = (unsigned int)v14;
    if ( v14 >= 0 )
      Status = (unsigned int)IoStatusBlock.Status;
  }
  if ( (int)Status >= 0 )
  {
    if ( lpNumberOfBytesRead )
      *lpNumberOfBytesRead = IoStatusBlock.Information;
    return 1;
  }
  if ( (_DWORD)Status != -1073741807 )
  {
    if ( (Status & 0xC0000000) == 0x80000000 && lpNumberOfBytesRead )
      *lpNumberOfBytesRead = IoStatusBlock.Information;
LABEL_15:
    BaseSetLastNTError(Status);
    return 0;
  }
  if ( lpNumberOfBytesRead )
    *lpNumberOfBytesRead = 0;
  return 1;
}
