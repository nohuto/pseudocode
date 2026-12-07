/*
 * XREFs of TtmpOpenTerminalHandle
 * Callers:
 *     <none>
 * Callees:
 *     PsGetProcessId
 *     TtmiLogTerminalHandleOpened
 */

__int64 __fastcall TtmpOpenTerminalHandle(unsigned int a1, char a2, struct _KPROCESS *a3, __int64 a4)
{
  HANDLE ProcessId; // rax

  if ( !a2 )
  {
    a3 = PsInitialSystemProcess;
  }
  ProcessId = 0LL;
  if ( a3 )
  {
    ProcessId = PsGetProcessId(a3);
  }
  TtmiLogTerminalHandleOpened(**(unsigned int **)(a4 + 16), *(unsigned int *)(a4 + 28), (__int64)ProcessId, a1);
  return 0LL;
}
