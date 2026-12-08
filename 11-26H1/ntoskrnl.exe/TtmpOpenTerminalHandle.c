/*
 * XREFs of TtmpOpenTerminalHandle
 * Callers:
 *     <none>
 * Callees:
 *     PsGetProcessId
 *     TtmiLogTerminalHandleOpened
 */

__int64 __fastcall TtmpOpenTerminalHandle(__int64 a1, char a2, struct _KPROCESS *a3, __int64 a4)
{
  if ( !a2 )
  {
    a3 = PsInitialSystemProcess;
  }
  if ( a3 )
  {
    PsGetProcessId(a3);
  }
  TtmiLogTerminalHandleOpened(**(unsigned int **)(a4 + 16), *(unsigned int *)(a4 + 28));
  return 0LL;
}
