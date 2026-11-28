/*
 * XREFs of ?OnInput@UserTileFlyout@@MEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18030EBA0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsLogoffRequiredForUserSwitching@@YA_NXZ @ 0x180307628 (-IsLogoffRequiredForUserSwitching@@YA_NXZ.c)
 *     ??$LauncherUserFlyoutClosed@AEAW4UserTileOption@LauncherTelemetry@@@CLauncherTelemetry@@SAXAEAW4UserTileOption@LauncherTelemetry@@@Z @ 0x18030D964 (--$LauncherUserFlyoutClosed@AEAW4UserTileOption@LauncherTelemetry@@@CLauncherTelemetry@@SAXAEAW4.c)
 *     ?_DestroyPopup@UserTileFlyout@@AEAAXXZ @ 0x18030F1C0 (-_DestroyPopup@UserTileFlyout@@AEAAXXZ.c)
 *     ?_LaunchSettings@UserTileFlyout@@AEAAXXZ @ 0x18030F3F0 (-_LaunchSettings@UserTileFlyout@@AEAAXXZ.c)
 *     ?_LockPC@UserTileFlyout@@AEAAXXZ @ 0x18030F494 (-_LockPC@UserTileFlyout@@AEAAXXZ.c)
 *     ?_Logoff@UserTileFlyout@@AEAAXXZ @ 0x18030F514 (-_Logoff@UserTileFlyout@@AEAAXXZ.c)
 *     ?_SwitchAccount@UserTileFlyout@@AEAAXXZ @ 0x18030F76C (-_SwitchAccount@UserTileFlyout@@AEAAXXZ.c)
 *     ?_SwitchToUser@UserTileFlyout@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18030F7D0 (-_SwitchToUser@UserTileFlyout@@AEAAXPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall UserTileFlyout::OnInput(UserTileFlyout *this, struct DirectUI::InputEvent *a2)
{
  char v2; // bp
  unsigned __int16 ID; // si
  UserTileFlyout *v6; // rcx
  struct DirectUI::Element *v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned int v10; // [rsp+38h] [rbp+10h] BYREF

  if ( !a2 )
    return;
  v10 = 0;
  v2 = 0;
  if ( *(_QWORD *)((char *)a2 + 12) == 0x100000002LL )
  {
    if ( *((_WORD *)a2 + 16) == 27 )
    {
      v10 = 6;
      *((_BYTE *)a2 + 8) = 1;
    }
    else if ( *((_WORD *)a2 + 16) == 13 )
    {
      ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
      if ( ID == (unsigned __int16)StrToID(L"idLogoff") )
      {
        v10 = 3;
        UserTileFlyout::_Logoff(v6);
      }
      else if ( ID == (unsigned __int16)StrToID(L"idLockPC") )
      {
        v10 = 2;
        UserTileFlyout::_LockPC(this);
      }
      else if ( ID == (unsigned __int16)StrToID(L"idPersonalize") )
      {
        v10 = 1;
        UserTileFlyout::_LaunchSettings(this);
      }
      else
      {
        if ( ID != (unsigned __int16)StrToID(L"SwitchUserButton") )
        {
          if ( ID == (unsigned __int16)StrToID(L"idSwitchAccount") )
          {
            v10 = 5;
            UserTileFlyout::_SwitchAccount(this);
            v2 = 1;
            *((_BYTE *)a2 + 8) = 1;
          }
          goto LABEL_17;
        }
        v7 = *(struct DirectUI::Element **)a2;
        v10 = 4;
        UserTileFlyout::_SwitchToUser(this, v7);
      }
      *((_BYTE *)a2 + 8) = 1;
    }
  }
LABEL_17:
  if ( *((_BYTE *)a2 + 8) )
  {
    CLauncherTelemetry::LauncherUserFlyoutClosed<enum LauncherTelemetry::UserTileOption &>(&v10);
    UserTileFlyout::_DestroyPopup(this);
    if ( v2 )
    {
      if ( IsLogoffRequiredForUserSwitching(v9, v8) )
        LogoffWindowsDialog(0LL);
      else
        DisconnectWindowsDialog(0LL);
    }
  }
  else
  {
    DirectUI::Element::OnInput(this, a2);
  }
}
