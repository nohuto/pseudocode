/*
 * XREFs of ?_SwitchToUser@UserTileFlyout@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18030F7D0
 * Callers:
 *     ?OnEvent@UserTileFlyout@@MEAAXPEAUEvent@DirectUI@@@Z @ 0x18030E790 (-OnEvent@UserTileFlyout@@MEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnInput@UserTileFlyout@@MEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18030EBA0 (-OnInput@UserTileFlyout@@MEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?IsLogoffRequiredForUserSwitching@@YA_NXZ @ 0x180307628 (-IsLogoffRequiredForUserSwitching@@YA_NXZ.c)
 *     ?OnClicked@CSwitchUserDataEntry@@QEAAJXZ @ 0x18030CD70 (-OnClicked@CSwitchUserDataEntry@@QEAAJXZ.c)
 *     ?_TryRestoreForegroundToLauncher@UserTileFlyout@@AEAAXXZ @ 0x18030F824 (-_TryRestoreForegroundToLauncher@UserTileFlyout@@AEAAXXZ.c)
 */

void __fastcall UserTileFlyout::_SwitchToUser(UserTileFlyout *this, struct DirectUI::Element *a2)
{
  CSwitchUserTile **ElementDataEntry; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx

  UserTileFlyout::_TryRestoreForegroundToLauncher(this);
  ElementDataEntry = (CSwitchUserTile **)GetElementDataEntry(a2);
  if ( !ElementDataEntry || (int)CSwitchUserDataEntry::OnClicked(ElementDataEntry) < 0 )
  {
    if ( IsLogoffRequiredForUserSwitching(v5, v4) )
      LogoffWindowsDialog(0LL);
    else
      DisconnectWindowsDialog(0LL);
  }
}
