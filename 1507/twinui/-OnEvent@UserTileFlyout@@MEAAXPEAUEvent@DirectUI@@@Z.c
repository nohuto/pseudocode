/*
 * XREFs of ?OnEvent@UserTileFlyout@@MEAAXPEAUEvent@DirectUI@@@Z @ 0x18030E790
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18010F260 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?IsLogoffRequiredForUserSwitching@@YA_NXZ @ 0x180307628 (-IsLogoffRequiredForUserSwitching@@YA_NXZ.c)
 *     ??$LauncherUserFlyoutClosed@AEAW4UserTileOption@LauncherTelemetry@@@CLauncherTelemetry@@SAXAEAW4UserTileOption@LauncherTelemetry@@@Z @ 0x18030D964 (--$LauncherUserFlyoutClosed@AEAW4UserTileOption@LauncherTelemetry@@@CLauncherTelemetry@@SAXAEAW4.c)
 *     ?_DestroyPopup@UserTileFlyout@@AEAAXXZ @ 0x18030F1C0 (-_DestroyPopup@UserTileFlyout@@AEAAXXZ.c)
 *     ?_LaunchSettings@UserTileFlyout@@AEAAXXZ @ 0x18030F3F0 (-_LaunchSettings@UserTileFlyout@@AEAAXXZ.c)
 *     ?_LockPC@UserTileFlyout@@AEAAXXZ @ 0x18030F494 (-_LockPC@UserTileFlyout@@AEAAXXZ.c)
 *     ?_Logoff@UserTileFlyout@@AEAAXXZ @ 0x18030F514 (-_Logoff@UserTileFlyout@@AEAAXXZ.c)
 *     ?_SwitchAccount@UserTileFlyout@@AEAAXXZ @ 0x18030F76C (-_SwitchAccount@UserTileFlyout@@AEAAXXZ.c)
 *     ?_SwitchToUser@UserTileFlyout@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18030F7D0 (-_SwitchToUser@UserTileFlyout@@AEAAXPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall UserTileFlyout::OnEvent(UserTileFlyout *this, DirectUI::Element **a2)
{
  char v2; // bp
  unsigned __int16 ID; // si
  UserTileFlyout *v6; // rcx
  struct DirectUI::Element *v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned int v10; // [rsp+48h] [rbp+10h] BYREF
  __int64 (__fastcall *v11)(char *); // [rsp+50h] [rbp+18h] BYREF

  if ( !a2 )
    return;
  v10 = 0;
  v2 = 0;
  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    v11 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
    if ( operator==(a2 + 1, &v11) )
    {
      ID = DirectUI::Element::GetID(*a2);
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
            *((_BYTE *)a2 + 16) = 1;
          }
          goto LABEL_15;
        }
        v7 = *a2;
        v10 = 4;
        UserTileFlyout::_SwitchToUser(this, v7);
      }
      *((_BYTE *)a2 + 16) = 1;
    }
  }
LABEL_15:
  if ( *((_BYTE *)a2 + 16) )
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
    DirectUI::Element::OnEvent(this, (struct DirectUI::Event *)a2);
  }
}
