/*
 * XREFs of WdipSemEnableDisableTrace
 * Callers:
 *     WdipSemCaptureState
 *     WdipSemDisableAllProviders
 *     WdipSemDisableContextProvider
 *     WdipSemEnableAllProviders
 *     WdipSemEnableContextProvider
 *     WdipSemEnableSemProvider
 * Callees:
 *     EtwEnableTrace
 */

__int64 __fastcall WdipSemEnableDisableTrace(
        unsigned __int16 a1,
        __int128 *a2,
        char a3,
        __int64 a4,
        int a5,
        unsigned int a6)
{
  if ( a2 && a1 )
  {
    return EtwEnableTrace(a2, 0LL, a1, a6, a3, a4, 0LL, a5);
  }
  else
  {
    return 3221225485LL;
  }
}
