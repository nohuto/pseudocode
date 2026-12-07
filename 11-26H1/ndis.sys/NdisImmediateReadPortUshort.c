/*
 * XREFs of NdisImmediateReadPortUshort
 * Callers:
 *     <none>
 * Callees:
 *     ndisImmediateReadWritePort
 */

char __fastcall NdisImmediateReadPortUshort(__int64 a1, ULONG a2, unsigned __int8 *a3)
{
  return ndisImmediateReadWritePort(a1, a2, a3, 2u, 1);
}
