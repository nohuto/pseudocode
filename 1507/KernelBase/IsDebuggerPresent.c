/*
 * XREFs of IsDebuggerPresent @ 0x180064830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall IsDebuggerPresent()
{
  return NtCurrentPeb()->BeingDebugged;
}
