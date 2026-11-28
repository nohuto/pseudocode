/*
 * XREFs of HvipApertureAmdVmcall @ 0x14005A200
 * Callers:
 *     HvipApertureDirectHypercall @ 0x140059D70 (HvipApertureDirectHypercall.c)
 * Callees:
 *     <none>
 */

void HvipApertureAmdVmcall()
{
  __asm { vmmcall }
}
