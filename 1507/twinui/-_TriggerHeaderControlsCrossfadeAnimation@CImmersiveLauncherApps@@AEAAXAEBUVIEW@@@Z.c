/*
 * XREFs of ?_TriggerHeaderControlsCrossfadeAnimation@CImmersiveLauncherApps@@AEAAXAEBUVIEW@@@Z @ 0x180295660
 * Callers:
 *     ?_TriggerPendingHeaderControlsAnimation@CImmersiveLauncherApps@@AEAAXXZ @ 0x180295FE4 (-_TriggerPendingHeaderControlsAnimation@CImmersiveLauncherApps@@AEAAXXZ.c)
 * Callees:
 *     ?TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z @ 0x18010FC58 (-TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?_IsControlElementVisible@CImmersiveLauncherApps@@AEAA_NPEAVElement@DirectUI@@@Z @ 0x180293C1C (-_IsControlElementVisible@CImmersiveLauncherApps@@AEAA_NPEAVElement@DirectUI@@@Z.c)
 *     ?DUI_SetAnimatingElementVisible@@YAXPEAVElement@DirectUI@@_N@Z @ 0x18054731C (-DUI_SetAnimatingElementVisible@@YAXPEAVElement@DirectUI@@_N@Z.c)
 */

void __fastcall CImmersiveLauncherApps::_TriggerHeaderControlsCrossfadeAnimation(
        struct DirectUI::Element **this,
        const struct VIEW *a2)
{
  struct DirectUI::Element **v2; // rsi
  unsigned int v3; // edi
  _DWORD *v4; // r14
  bool v6; // bp
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = 0LL;
  v2 = this + 52;
  v3 = 0;
  v4 = (_DWORD *)((char *)a2 + 56);
  do
  {
    if ( v3 != 3 )
    {
      v6 = (unsigned int)(*v4 - 1) <= 1;
      if ( CImmersiveLauncherApps::_IsControlElementVisible((CImmersiveLauncherApps *)this, *v2) != v6 )
        DirectUI::DuiPVLTrigger::TriggerFade((DirectUI::DuiPVLTrigger *)&v7, *v2, 7 - v6, 0LL);
    }
    ++v3;
    ++v4;
    v2 += 2;
  }
  while ( v3 < 7 );
  if ( !CImmersiveLauncherApps::_IsControlElementVisible((CImmersiveLauncherApps *)this, this[30]) )
  {
    DUI_SetAnimatingElementVisible(this[32], 1);
    DirectUI::DuiPVLTrigger::TriggerFade((DirectUI::DuiPVLTrigger *)&v7, this[30], 6u, 0LL);
  }
  if ( !CImmersiveLauncherApps::_IsControlElementVisible((CImmersiveLauncherApps *)this, this[42]) )
  {
    DUI_SetAnimatingElementVisible(this[38], 1);
    DirectUI::DuiPVLTrigger::TriggerFade((DirectUI::DuiPVLTrigger *)&v7, this[42], 6u, 0LL);
  }
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v7);
}
