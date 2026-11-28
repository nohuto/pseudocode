/*
 * XREFs of ?_GetLayoutTypeForCurrentViewStateAndWidth@CFloatingBar@@IEAA?AW4ACTIONBAR_LAYOUT_TYPE@@XZ @ 0x180435924
 * Callers:
 *     ?OnListenedPropertyChanged@CBasketActionBar@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180432440 (-OnListenedPropertyChanged@CBasketActionBar@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAV.c)
 *     ?OnListenedPropertyChanged@CSaveActionBar@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180432590 (-OnListenedPropertyChanged@CSaveActionBar@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVVa.c)
 *     ?OnListenedPropertyChanged@CUNCBar@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1804326B0 (-OnListenedPropertyChanged@CUNCBar@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2.c)
 *     ?_ApplyBarSwitchOptions@CFloatingBar@@IEAAJPEAVElement@DirectUI@@W4BAR_SWITCH_OPTIONS@@@Z @ 0x1804345E8 (-_ApplyBarSwitchOptions@CFloatingBar@@IEAAJPEAVElement@DirectUI@@W4BAR_SWITCH_OPTIONS@@@Z.c)
 *     ?_UpdateBasketComponentsOnViewStateChange@CBasketActionBar@@AEAAXXZ @ 0x180437A28 (-_UpdateBasketComponentsOnViewStateChange@CBasketActionBar@@AEAAXXZ.c)
 *     ?_UpdateComponentsOnViewStateChange@CSaveActionBar@@AEAAXXZ @ 0x180437E4C (-_UpdateComponentsOnViewStateChange@CSaveActionBar@@AEAAXXZ.c)
 *     ?_UpdateUIState@CBasketActionBar@@AEAAJXZ @ 0x180438174 (-_UpdateUIState@CBasketActionBar@@AEAAJXZ.c)
 *     ?_UpdateUNCComponentsOnViewStateChange@CUNCBar@@IEAAXXZ @ 0x1804383C8 (-_UpdateUNCComponentsOnViewStateChange@CUNCBar@@IEAAXXZ.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 */

__int64 __fastcall CFloatingBar::_GetLayoutTypeForCurrentViewStateAndWidth(_DWORD *a1)
{
  __int64 result; // rax
  int v3; // ebx
  int v4; // edx

  result = 1LL;
  if ( a1[54] != 1 )
  {
    v3 = 790;
    if ( a1[56] == 1 )
      v3 = 950;
    v4 = (int)(v3 * CLauncherSettings::GetScaleFactorForPart(950LL, 0)) / 100;
    result = 0LL;
    if ( a1[55] < v4 )
      return 2LL;
  }
  return result;
}
