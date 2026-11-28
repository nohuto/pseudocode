/*
 * XREFs of FlushFileBuffers @ 0x1800691A0
 * Callers:
 *     BasepMoveFileCopyProgress @ 0x180006460 (BasepMoveFileCopyProgress.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 */

BOOL __stdcall FlushFileBuffers(HANDLE hFile)
{
  int v1; // eax
  BOOL v2; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+20h] [rbp-18h] BYREF

  switch ( (_DWORD)hFile )
  {
    case 0xFFFFFFF4:
      hFile = NtCurrentPeb()->ProcessParameters->StandardError;
      break;
    case 0xFFFFFFF5:
      hFile = NtCurrentPeb()->ProcessParameters->StandardOutput;
      break;
    case 0xFFFFFFF6:
      hFile = NtCurrentPeb()->ProcessParameters->StandardInput;
      break;
  }
  v1 = NtFlushBuffersFile(hFile, &IoStatusBlock);
  v2 = 0;
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError(v1);
  return v2;
}
