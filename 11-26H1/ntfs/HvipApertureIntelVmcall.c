/*
 * XREFs of HvipApertureIntelVmcall @ 0x14005A1F0
 * Callers:
 *     HvipApertureDirectHypercall @ 0x140059D70 (HvipApertureDirectHypercall.c)
 * Callees:
 *     <none>
 */

void HvipApertureIntelVmcall()
{
  __asm { vmcall }
}
