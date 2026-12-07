/*
 * XREFs of KiInitializeSchedulerSubNode
 * Callers:
 *     KiAllocateSchedulerSubNode
 *     KiConfigureInitialNodes
 * Callees:
 *     memset_0
 */

void *__fastcall KiInitializeSchedulerSubNode(_WORD *a1, _WORD *a2)
{
  memset_0(a1, 0, 0x300uLL);
  a1[69] = a2[1];
  a1[70] = *a2;
  a1[68] = a2[3];
  a1[71] = -1;
  return memset_0(a1 + 224, 255, 0x40uLL);
}
