/*
 * XREFs of DbgUiDebugActiveProcess
 * Callers:
 *     <none>
 * Callees:
 *     DbgUiIssueRemoteBreakin
 *     DbgUiStopDebugging
 *     NtDebugActiveProcess
 */

NTSTATUS DbgUiDebugActiveProcess(HANDLE Process)
{
  int active; // ebx

  active = NtDebugActiveProcess(Process, NtCurrentTeb()->DbgSsReserved[1]);
  if ( active >= 0 )
  {
    active = DbgUiIssueRemoteBreakin(Process);
    if ( active < 0 )
    {
      DbgUiStopDebugging(Process);
    }
  }
  return active;
}
