/*
 * XREFs of CancelIoEx @ 0x180069230
 * Callers:
 *     BasepCopyFileCancelEventCallback @ 0x1800963A0 (BasepCopyFileCancelEventCallback.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 */

BOOL __stdcall CancelIoEx(HANDLE hFile, LPOVERLAPPED lpOverlapped)
{
  _IO_STATUS_BLOCK *v3; // rdx
  int v4; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0LL;
  if ( lpOverlapped )
    v3 = (_IO_STATUS_BLOCK *)lpOverlapped;
  v4 = NtCancelIoFileEx(hFile, v3, &IoStatusBlock);
  if ( v4 >= 0 )
    return 1;
  BaseSetLastNTError(v4);
  return 0;
}
