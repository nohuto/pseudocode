/*
 * XREFs of IsThreadAFiber @ 0x180067290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall IsThreadAFiber()
{
  return (LOBYTE(NtCurrentTeb()->SameTebFlags) >> 2) & 1;
}
