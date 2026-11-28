/*
 * XREFs of ?_AdjustVerticalPagingEnabled@CLauncherPager@@AEAAXXZ @ 0x18029E7DC
 * Callers:
 *     ?OnListenedEvent@CLauncherPager@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18029E370 (-OnListenedEvent@CLauncherPager@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_OnManipulationCompleted@CLauncherPager@@AEAAJXZ @ 0x18029EE24 (-_OnManipulationCompleted@CLauncherPager@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CLauncherPager::_AdjustVerticalPagingEnabled(CLauncherPager *this)
{
  bool v1; // dl

  v1 = 0;
  if ( !*((_BYTE *)this + 184) )
    v1 = *((_BYTE *)this + 185) == 0;
  CLauncherPager::_EnableVerticalPaging(this, v1);
}
