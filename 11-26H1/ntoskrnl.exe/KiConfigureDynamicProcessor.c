/*
 * XREFs of KiConfigureDynamicProcessor
 * Callers:
 *     KiInitDynamicProcessorIpi
 * Callees:
 *     KiEnableXSave
 */

void __noreturn KiConfigureDynamicProcessor()
{
  KiEnableXSave(0LL);
}
