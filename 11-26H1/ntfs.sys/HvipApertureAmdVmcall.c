/*
 * XREFs of HvipApertureAmdVmcall
 * Callers:
 *     HvipApertureDirectHypercall
 * Callees:
 *     <none>
 */

void HvipApertureAmdVmcall()
{
  __asm { vmmcall }
}
