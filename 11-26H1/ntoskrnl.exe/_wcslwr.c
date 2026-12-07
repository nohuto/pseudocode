/*
 * XREFs of _wcslwr
 * Callers:
 *     EtwpCovSampSplitSegments
 *     SiGetBootDeviceNameFromRegistry
 * Callees:
 *     xHalTimerWatchdogStop
 */

wchar_t *__cdecl wcslwr(wchar_t *String)
{
  wchar_t *i; // rdx

  if ( String )
  {
    for ( i = String; *i; ++i )
    {
      if ( (unsigned __int16)(*i - 65) <= 0x19u )
      {
        *i += 32;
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
