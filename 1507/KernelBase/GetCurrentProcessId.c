/*
 * XREFs of GetCurrentProcessId @ 0x18006E840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetCurrentProcessId()
{
  return (DWORD)NtCurrentTeb()->ClientId.UniqueProcess;
}
