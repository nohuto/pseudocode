/*
 * XREFs of ??$HNew@USwitchLauncherAppsViewEvent@@@DirectUI@@YAPEAUSwitchLauncherAppsViewEvent@@XZ @ 0x18029DD38
 * Callers:
 *     ?_SwitchToAppsView@CLauncherPager@@AEAAJXZ @ 0x18029F2F8 (-_SwitchToAppsView@CLauncherPager@@AEAAJXZ.c)
 *     ?_SwitchToStartView@CLauncherPager@@AEAAJXZ @ 0x18029F3A4 (-_SwitchToStartView@CLauncherPager@@AEAAJXZ.c)
 *     ?SwitchToStart@CTileView@@UEAAXXZ @ 0x1802D2540 (-SwitchToStart@CTileView@@UEAAXXZ.c)
 *     ?OnEvent@CViewSwitchButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1802EF990 (-OnEvent@CViewSwitchButton@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

_QWORD *DirectUI::HNew<SwitchLauncherAppsViewEvent>()
{
  _QWORD *result; // rax

  result = DirectUI::AccHAllocAndZero((DirectUI *)0x38);
  if ( result )
  {
    result[1] = 0LL;
    result[1] = SwitchLauncherAppsViewEventType;
    *((_DWORD *)result + 13) = -1;
    *((_BYTE *)result + 48) = 0;
  }
  return result;
}
