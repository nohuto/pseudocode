/*
 * XREFs of DbgUiSetThreadDebugObject
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void DbgUiSetThreadDebugObject(HANDLE DebugObject)
{
  NtCurrentTeb()->DbgSsReserved[1] = DebugObject;
}
