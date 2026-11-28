/*
 * XREFs of floorf @ 0x1802ABA9C
 * Callers:
 *     ?_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x180078BE4 (-_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV-$CDSA@U_GUID@@@@PEAV-$CDPA@UIInfoBarMessage.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x180116520 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     s_OnDrawItemHelper @ 0x180229088 (s_OnDrawItemHelper.c)
 *     ?ComputeSnapSpotsAndSizes@CViewSlider@@AEAAXXZ @ 0x1803A8F0C (-ComputeSnapSpotsAndSizes@CViewSlider@@AEAAXXZ.c)
 *     ?SliderPosFromIconSize@@YAHHHHHH@Z @ 0x1803A9D5C (-SliderPosFromIconSize@@YAHHHHHH@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
float __cdecl floorf(float X)
{
  return __imp_floorf(X);
}
