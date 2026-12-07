/*
 * XREFs of BgpFwLibraryDisable
 * Callers:
 *     BgLibraryDisable
 *     BgpFwLibraryDestroy
 * Callees:
 *     AnFwDisplayBackgroundUpdate
 *     AnFwDisplayProgressIndicator
 *     AnFwFadeCompletion
 *     BgpFoDestroy
 *     BgpFwFreeMemory
 *     BgpTxtDestroyRegion
 *     LogFwReport
 *     ResFwBackgroundTransition
 */

__int64 BgpFwLibraryDisable()
{
  __int64 result; // rax

  result = (unsigned int)dword_140EF4910;
  if ( (dword_140EF4910 & 2) != 0 )
  {
    AnFwDisplayBackgroundUpdate(0);
    AnFwFadeCompletion();
    if ( qword_140EF49D8 )
    {
      BgpTxtDestroyRegion(qword_140EF49D8);
      if ( BgpTextRegionSave == qword_140EF49D8 )
      {
        BgpTextRegionSave = 0LL;
      }
      qword_140EF49D8 = 0LL;
    }
    AnFwDisplayProgressIndicator(0);
    if ( qword_140EF49D0 )
    {
      BgpTxtDestroyRegion(qword_140EF49D0);
      if ( BgpAnimationRegionSave == qword_140EF49D0 )
      {
        BgpAnimationRegionSave = 0LL;
      }
      qword_140EF49D0 = 0LL;
    }
    if ( qword_140EF49B8 )
    {
      BgpFoDestroy(qword_140EF49B8);
      if ( *(_QWORD *)qword_140EF49B8 )
      {
        if ( (*(_DWORD *)(qword_140EF49B8 + 12) & 1) == 0 )
        {
          BgpFwFreeMemory(*(_QWORD *)qword_140EF49B8);
        }
      }
      BgpFwFreeMemory(qword_140EF49B8);
      qword_140EF49B8 = 0LL;
    }
    LogFwReport();
    ResFwBackgroundTransition(1);
    result = 0LL;
    dword_140EF4910 &= ~2u;
    BgInternal = 0LL;
    qword_140EF48C0 = 0LL;
    xmmword_140EF48B0 = 0LL;
  }
  return result;
}
