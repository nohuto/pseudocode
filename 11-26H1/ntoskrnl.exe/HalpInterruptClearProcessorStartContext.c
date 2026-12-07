/*
 * XREFs of HalpInterruptClearProcessorStartContext
 * Callers:
 *     HalpInterruptStartProcessor
 * Callees:
 *     memset_0
 */

void *HalpInterruptClearProcessorStartContext()
{
  return memset_0((char *)HalpInterruptGlobalStartupBlock + 128, 0, 0x680uLL);
}
