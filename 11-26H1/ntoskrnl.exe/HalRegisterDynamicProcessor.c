/*
 * XREFs of HalRegisterDynamicProcessor
 * Callers:
 *     KiStartDynamicProcessor
 * Callees:
 *     HalpInterruptRegisterDynamicProcessor
 */

__int64 HalRegisterDynamicProcessor()
{
  return HalpInterruptRegisterDynamicProcessor();
}
