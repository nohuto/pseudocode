/*
 * XREFs of ?OnListenedEvent@CImmersiveLauncherApps@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18028FD30
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnListenedSortDropdownEvent@CImmersiveLauncherApps@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x180294310 (-_OnListenedSortDropdownEvent@CImmersiveLauncherApps@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 */

void __fastcall CImmersiveLauncherApps::OnListenedEvent(
        struct DirectUI::Element **this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  if ( !*((_BYTE *)a3 + 16) && a2 )
  {
    if ( a2 == this[38] )
    {
      CImmersiveLauncherApps::_OnListenedSearchBoxEvent((CImmersiveLauncherApps *)(this - 6), a3);
    }
    else if ( a2 == this[42] )
    {
      CImmersiveLauncherApps::_OnListenedSortDropdownEvent((CImmersiveLauncherApps *)(this - 6), a3);
    }
  }
}
