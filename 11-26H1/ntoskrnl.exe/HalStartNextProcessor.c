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

__int64 __fastcall HalStartNextProcessor(const void *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // edi
  unsigned int v5; // ebx
  unsigned int started; // eax
  unsigned int v8; // edi

  v4 = a3;
  v5 = a2;
  if ( (unsigned int)HalpInterruptModel(a1, a2, a3, a4) - 1 > 3
    || v5 >= (unsigned int)HalpQueryMaximumRegisteredProcessorCount() )
  {
    return 2LL;
  }
  started = HalpInterruptStartProcessor(v5, v4, 0, a1);
  v8 = started;
  if ( HalpInterruptBlockedProcessors )
  {
    if ( started == 4 )
    {
      HalpInterruptStartBlockedProcessors(v5);
    }
  }
  return v8;
}
