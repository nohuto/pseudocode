/*
 * XREFs of ?OnHosted@UserTileFlyout@@MEAAXPEAVElement@DirectUI@@@Z @ 0x18030EA10
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800F8960 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsOS_OS_DOMAINMEMBER@@YAHXZ @ 0x180307724 (-IsOS_OS_DOMAINMEMBER@@YAHXZ.c)
 *     ?IsOS_OS_FASTUSERSWITCHING@@YAHXZ @ 0x180307794 (-IsOS_OS_FASTUSERSWITCHING@@YAHXZ.c)
 *     ?IsOS_OS_TERMINALCLIENT@@YAHXZ @ 0x180307804 (-IsOS_OS_TERMINALCLIENT@@YAHXZ.c)
 *     ?_EnumerateUsersAsync@UserTileFlyout@@AEAAXXZ @ 0x18030F214 (-_EnumerateUsersAsync@UserTileFlyout@@AEAAXXZ.c)
 *     ?s_IsLockPCEnabled@UserTileFlyout@@CA_NXZ @ 0x18030FABC (-s_IsLockPCEnabled@UserTileFlyout@@CA_NXZ.c)
 *     ?IsSystemSettingsEnabled@@YA_NXZ @ 0x18051EEFC (-IsSystemSettingsEnabled@@YA_NXZ.c)
 */

void __fastcall UserTileFlyout::OnHosted(UserTileFlyout *this, struct DirectUI::Element *a2)
{
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v5; // ax
  DirectUI::Element *v6; // rax
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // rax
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // rax
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rax

  DirectUI::Element::OnHosted(this, a2);
  (*(void (__fastcall **)(UserTileFlyout *))(*(_QWORD *)this + 168LL))(this);
  if ( (unsigned int)SHWindowsPolicy(&POLID_UseDefaultTile) == 1
    || SHTestTokenMembership(0LL, 0x222u)
    || !IsSystemSettingsEnabled() )
  {
    v3 = StrToID(L"idPersonalize");
    Descendent = DirectUI::Element::FindDescendent(this, v3);
    DirectUI::Element::SetLayoutPos(Descendent, -3);
  }
  if ( !UserTileFlyout::s_IsLockPCEnabled() )
  {
    v5 = StrToID(L"idLockPC");
    v6 = DirectUI::Element::FindDescendent(this, v5);
    DirectUI::Element::SetLayoutPos(v6, -3);
  }
  if ( (GetSystemMetrics(63) & 2) == 0 || (unsigned int)SHWindowsPolicy(&POLID_StartMenuLogoff) == 1 )
  {
    v7 = StrToID(L"idLogoff");
    v8 = DirectUI::Element::FindDescendent(this, v7);
    DirectUI::Element::SetLayoutPos(v8, -3);
  }
  UserTileFlyout::_EnumerateUsersAsync(this);
  if ( (unsigned int)IsOS_OS_ANYSERVER()
    || IsOS_OS_TERMINALCLIENT()
    || !IsOS_OS_DOMAINMEMBER()
    || !IsOS_OS_FASTUSERSWITCHING()
    || (unsigned int)SHWindowsPolicy(&POLID_HideFastUserSwitching) )
  {
    v9 = StrToID(L"idSwitchAccountSeparator");
    v10 = DirectUI::Element::FindDescendent(this, v9);
    DirectUI::Element::SetLayoutPos(v10, -3);
    v11 = StrToID(L"idSwitchAccount");
    v12 = DirectUI::Element::FindDescendent(this, v11);
    DirectUI::Element::SetLayoutPos(v12, -3);
  }
}
