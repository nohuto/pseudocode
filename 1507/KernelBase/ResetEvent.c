/*
 * XREFs of ResetEvent @ 0x180055350
 * Callers:
 *     sub_180021140 @ 0x180021140 (sub_180021140.c)
 *     BasepCopyFileExW @ 0x180045090 (BasepCopyFileExW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 */

BOOL __stdcall ResetEvent(HANDLE hEvent)
{
  int v1; // eax

  v1 = NtClearEvent(hEvent);
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError(v1);
  return 0;
}
