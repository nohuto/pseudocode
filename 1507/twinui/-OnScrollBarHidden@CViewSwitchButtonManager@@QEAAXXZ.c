/*
 * XREFs of ?OnScrollBarHidden@CViewSwitchButtonManager@@QEAAXXZ @ 0x180130E38
 * Callers:
 *     ?OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18011B920 (-OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011E8C4 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?ShowButton@CViewSwitchButton@@QEAAX_N@Z @ 0x1802EFF34 (-ShowButton@CViewSwitchButton@@QEAAX_N@Z.c)
 */

void __fastcall CViewSwitchButtonManager::OnScrollBarHidden(CViewSwitchButton **this)
{
  if ( this[5] )
  {
    if ( GetTickCount() - *((_DWORD *)this + 16) >= 0x9C4 )
    {
      CViewSwitchButton::ShowButton(this[2], 0);
      CViewSwitchButton::ShowButton(this[4], 0);
      DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)(this + 5));
    }
  }
}
