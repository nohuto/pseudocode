/*
 * XREFs of ?_ShowProgressUI@AccountsSettingsController@@AEAAXXZ @ 0x180463DB4
 * Callers:
 *     ?OnListenedEvent@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180463350 (-OnListenedEvent@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z @ 0x18010FC58 (-TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?AddProgressUI@AccountsSettingsUI@@QEAAJPEBG_N@Z @ 0x180461F9C (-AddProgressUI@AccountsSettingsUI@@QEAAJPEBG_N@Z.c)
 */

void __fastcall AccountsSettingsController::_ShowProgressUI(AccountsSettingsController *this)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rbx
  DirectUI::Element *v5; // rcx
  int v6; // esi
  DirectUI::Element *v7; // [rsp+20h] [rbp-18h]
  unsigned int v8[4]; // [rsp+28h] [rbp-10h] BYREF
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v1 = (DirectUI::Element *)*((_QWORD *)this + 14);
  v3 = StrToID(L"eApplicationPaneProgress");
  Descendent = DirectUI::Element::FindDescendent(v1, v3);
  if ( Descendent )
  {
    v5 = (DirectUI::Element *)*((_QWORD *)this + 14);
    v8[0] = 0;
    v7 = v5;
    DirectUI::Element::StartDefer(v5, v8);
    v6 = AccountsSettingsUI::AddProgressUI(
           *((AccountsSettingsUI **)this + 14),
           *(const unsigned __int16 **)(*((_QWORD *)this + 8) + 104LL),
           *((_BYTE *)this + 232));
    if ( v6 >= 0 )
    {
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 9), -3);
      DirectUI::Element::SetLayoutPos(Descendent, 1);
      DirectUI::Element::SetVisible(Descendent, 0);
    }
    if ( v8[0] )
      DirectUI::Element::EndDefer(v7, v8[0]);
    if ( v6 >= 0 )
    {
      v9 = 0LL;
      if ( (int)DirectUI::DuiPVLTrigger::TriggerFade((DirectUI::DuiPVLTrigger *)&v9, Descendent, 6u, 0LL) < 0 )
        DirectUI::Element::SetVisible(Descendent, 1);
      *((_QWORD *)this + 9) = Descendent;
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v9);
    }
  }
}
