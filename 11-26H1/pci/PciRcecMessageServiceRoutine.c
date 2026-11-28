/*
 * XREFs of PciRcecMessageServiceRoutine @ 0x140039EB0
 * Callers:
 *     <none>
 * Callees:
 *     PciRcecInterruptRoutine @ 0x140039D80 (PciRcecInterruptRoutine.c)
 */

char __fastcall PciRcecMessageServiceRoutine(__int64 a1, __int64 a2)
{
  return PciRcecInterruptRoutine(a1, a2);
}
