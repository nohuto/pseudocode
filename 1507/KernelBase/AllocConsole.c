/*
 * XREFs of AllocConsole @ 0x1800A94D0
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleAllocate @ 0x1800074F4 (ConsoleAllocate.c)
 *     ConsoleCommitState @ 0x18000B3CC (ConsoleCommitState.c)
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 */

BOOL __stdcall AllocConsole()
{
  NTSTATUS v0; // ebx
  int v2; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v3[64]; // [rsp+28h] [rbp-40h] BYREF

  v2 = 0;
  memset_0(v3, 0, 0x30uLL);
  RtlEnterCriticalSection(&ConsoleStateLock);
  if ( (_BYTE)qword_1801B7310 )
  {
    v0 = -1073741790;
  }
  else
  {
    v0 = ConsoleAllocate(&v2);
    if ( v0 >= 0 )
      ConsoleCommitState((__int64)&v2);
  }
  RtlLeaveCriticalSection(&ConsoleStateLock);
  if ( v0 >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v0);
  return 0;
}
