/*
 * XREFs of AnFwDisableBackgroundUpdateTimer
 * Callers:
 *     AnFwDisplayBackgroundUpdate
 *     AnFwDisplayFade
 *     AnFwpBackgroundUpdateTimer
 *     ResFwFreeContext
 * Callees:
 *     KeCancelTimer
 */

BOOLEAN AnFwDisableBackgroundUpdateTimer()
{
  BOOLEAN result; // al

  if ( byte_140EF03D9 )
  {
    result = KeCancelTimer(&stru_140E652D0);
    byte_140EF03D9 = 0;
  }
  return result;
}
