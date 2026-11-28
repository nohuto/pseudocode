/*
 * XREFs of GetLargePageMinimum @ 0x1800BB9A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

SIZE_T __stdcall GetLargePageMinimum()
{
  return MEMORY[0x7FFE0244];
}
