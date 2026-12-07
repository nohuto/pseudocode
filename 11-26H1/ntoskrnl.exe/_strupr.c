/*
 * XREFs of _strupr
 * Callers:
 *     BvgaDriverInitialize
 *     HalInitializeBios
 *     InbvDetermineFunction
 *     InbvDriverInitialize
 *     InitBootProcessor
 *     KdInitSystem
 *     Phase1InitializationDiscard
 *     RamdiskStart
 * Callees:
 *     xHalTimerWatchdogStop
 */

char *__cdecl strupr(char *String)
{
  char *i; // rdx

  if ( String )
  {
    for ( i = String; *i; ++i )
    {
      if ( (unsigned __int8)(*i - 97) <= 0x19u )
      {
        *i -= 32;
      }
    }
    return String;
  }
  else
  {
    xHalTimerWatchdogStop(0LL, 0LL, 0LL, 0LL, 0LL);
    return 0LL;
  }
}
