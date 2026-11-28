/*
 * XREFs of ConnectNamedPipe @ 0x180066840
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 */

BOOL __stdcall ConnectNamedPipe(HANDLE hNamedPipe, LPOVERLAPPED lpOverlapped)
{
  LPOVERLAPPED v4; // r9
  bool v5; // zf
  _IO_STATUS_BLOCK *IoStatusBlock; // r8
  HANDLE hEvent; // rdx
  int v8; // eax
  _QWORD v10[3]; // [rsp+50h] [rbp-18h] BYREF

  v10[0] = 0LL;
  v10[1] = 0LL;
  if ( lpOverlapped )
  {
    v4 = lpOverlapped;
    v5 = ((__int64)lpOverlapped->hEvent & 1) == 0;
    lpOverlapped->Internal = 259LL;
    IoStatusBlock = (_IO_STATUS_BLOCK *)lpOverlapped;
    if ( !v5 )
      v4 = 0LL;
  }
  else
  {
    IoStatusBlock = (_IO_STATUS_BLOCK *)v10;
    v4 = 0LL;
  }
  if ( lpOverlapped )
    hEvent = lpOverlapped->hEvent;
  else
    hEvent = 0LL;
  v8 = NtFsControlFile(hNamedPipe, hEvent, 0LL, v4, IoStatusBlock, 0x110008u, 0LL, 0, 0LL, 0);
  if ( !lpOverlapped && v8 == 259 )
  {
    v8 = NtWaitForSingleObject(hNamedPipe, 0, 0LL);
    if ( v8 < 0 )
    {
LABEL_8:
      BaseSetLastNTError(v8);
      return 0;
    }
    v8 = v10[0];
  }
  if ( v8 < 0 || v8 == 259 )
    goto LABEL_8;
  return 1;
}
