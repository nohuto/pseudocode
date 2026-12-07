/*
 * XREFs of PciRcecMessageServiceRoutine
 * Callers:
 *     <none>
 * Callees:
 *     PciRcecInterruptRoutine
 */

char __fastcall PciRcecMessageServiceRoutine(__int64 a1, __int64 a2)
{
  return PciRcecInterruptRoutine(a1, a2);
}
