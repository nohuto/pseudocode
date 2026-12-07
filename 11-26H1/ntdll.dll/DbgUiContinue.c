/*
 * XREFs of DbgUiContinue
 * Callers:
 *     <none>
 * Callees:
 *     NtDebugContinue
 */

NTSTATUS DbgUiContinue(PCLIENT_ID AppClientId, NTSTATUS ContinueStatus)
{
  return NtDebugContinue(NtCurrentTeb()->DbgSsReserved[1], AppClientId, ContinueStatus);
}
