/*
 * XREFs of AnFwpDisableProgressTimer
 * Callers:
 *     AnFwDisplayFade
 *     AnFwDisplayProgressIndicator
 *     AnFwpBackgroundUpdateTimer
 * Callees:
 *     BgpTxtCacheDestroy
 *     KeCancelTimer
 */

void AnFwpDisableProgressTimer()
{
  bool v0; // cl

  if ( byte_140EF03D8 )
  {
    v0 = 0;
    if ( (dword_140EF4910 & 0x100000) != 0 )
    {
      v0 = (dword_140EF4910 & 0x1000) != 0;
    }
    byte_140EF03D8 = 0;
    if ( (dword_140EF4910 & 0xC00) != 0xC00 && !v0 )
    {
      KeCancelTimer(&stru_140E65310);
    }
    BgpTxtCacheDestroy();
  }
}
