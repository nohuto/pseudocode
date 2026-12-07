/*
 * XREFs of AnFwProgressIndicatorTransition
 * Callers:
 *     BgpFwLibraryInitialize
 * Callees:
 *     KeInitializeDpc
 *     KeInitializeTimer
 *     KeSetCoalescableTimer
 */

BOOLEAN AnFwProgressIndicatorTransition()
{
  BOOLEAN result; // al

  if ( byte_140EF03D8 )
  {
    KeInitializeTimer(&stru_140E65310);
    KeInitializeDpc(&stru_140E65250, AnFwpProgressIndicatorTimer, 0LL);
    return KeSetCoalescableTimer(&stru_140E65310, 0LL, 0x1Eu, 0, &stru_140E65250);
  }
  return result;
}
