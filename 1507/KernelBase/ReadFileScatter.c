/*
 * XREFs of ReadFileScatter @ 0x18006AF90
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 */

BOOL __stdcall ReadFileScatter(
        HANDLE hFile,
        FILE_SEGMENT_ELEMENT aSegmentArray[],
        DWORD nNumberOfBytesToRead,
        LPDWORD lpReserved,
        LPOVERLAPPED lpOverlapped)
{
  LPOVERLAPPED UserIoStatusBlock; // r10
  LPOVERLAPPED v6; // r9
  NTSTATUS v7; // eax
  NTSTATUS v8; // ecx
  LARGE_INTEGER ByteOffset; // [rsp+78h] [rbp+20h] BYREF

  if ( lpReserved || (UserIoStatusBlock = lpOverlapped) == 0LL )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  lpOverlapped->Internal = 259LL;
  ByteOffset = (LARGE_INTEGER)UserIoStatusBlock->Pointer;
  v6 = UserIoStatusBlock;
  if ( ((__int64)UserIoStatusBlock->hEvent & 1) != 0 )
    v6 = 0LL;
  v7 = NtReadFileScatter(
         hFile,
         UserIoStatusBlock->hEvent,
         0LL,
         v6,
         (PIO_STATUS_BLOCK)UserIoStatusBlock,
         aSegmentArray,
         nNumberOfBytesToRead,
         &ByteOffset,
         0LL);
  if ( v7 < 0 || v7 == 259 )
  {
    v8 = -1073741807;
    if ( v7 != -1073741807 )
      v8 = v7;
    BaseSetLastNTError(v8);
    return 0;
  }
  return 1;
}
