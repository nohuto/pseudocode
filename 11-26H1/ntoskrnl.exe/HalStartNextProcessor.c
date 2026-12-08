/*
 * XREFs of HalStartNextProcessor
 * Callers:
 *     HalpInterruptReinitialize
 *     KeStartAllProcessors
 * Callees:
 *     HalpInterruptModel
 *     HalpInterruptStartBlockedProcessors
 *     HalpInterruptStartProcessor
 *     HalpQueryMaximumRegisteredProcessorCount
 */

__int64 __fastcall HalStartNextProcessor(const void *a1, unsigned int a2, unsigned int a3)
{
  unsigned int started; // eax
  unsigned int v7; // edi

  if ( (unsigned int)HalpInterruptModel() - 1 > 3 || a2 >= (unsigned int)HalpQueryMaximumRegisteredProcessorCount() )
  {
    return 2LL;
  }
  started = HalpInterruptStartProcessor(a2, a3, 0, a1);
  v7 = started;
  if ( HalpInterruptBlockedProcessors )
  {
    if ( started == 4 )
    {
      HalpInterruptStartBlockedProcessors(a2);
    }
  }
  return v7;
}
