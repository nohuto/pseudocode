/*
 * XREFs of ?OnListenedInput@CImmersiveLauncherApps@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x18028FD80
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnSearchQuerySubmitted@CImmersiveLauncherApps@@AEAAXXZ @ 0x180294568 (-_OnSearchQuerySubmitted@CImmersiveLauncherApps@@AEAAXXZ.c)
 */

void __fastcall CImmersiveLauncherApps::OnListenedInput(
        struct DirectUI::Element **this,
        struct DirectUI::Element *a2,
        struct DirectUI::InputEvent *a3)
{
  if ( !*((_BYTE *)a3 + 8)
    && a2
    && a2 == this[38]
    && !*((_DWORD *)a3 + 3)
    && *((_DWORD *)a3 + 4) == 1
    && !*((_DWORD *)a3 + 5)
    && *((_WORD *)a3 + 16) == 13 )
  {
    CImmersiveLauncherApps::_OnSearchQuerySubmitted((CImmersiveLauncherApps *)(this - 6));
    *((_BYTE *)a3 + 8) = 1;
  }
}
