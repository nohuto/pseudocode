/*
 * XREFs of HvlSevVmgExit
 * Callers:
 *     HvlpConfigureGhcbGuestOsId
 *     HvlpRequestProxyInterruptDoorbellGhcbEx
 *     HvlpRequestProxyInterruptDoorbellGhcbNormal
 * Callees:
 *     <none>
 */

void HvlSevVmgExit()
{
  __asm { repne vmmcall }
}
