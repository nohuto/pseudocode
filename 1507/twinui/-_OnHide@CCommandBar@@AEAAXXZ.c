/*
 * XREFs of ?_OnHide@CCommandBar@@AEAAXXZ @ 0x1802E32C4
 * Callers:
 *     ?OnEvent@CCommandBar@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18010C6A0 (-OnEvent@CCommandBar@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?AddReposition@DuiPVLTrigger@DirectUI@@QEAAJHPEAVElement@2@UtagPOINT@@H_NII@Z @ 0x1802E20FC (-AddReposition@DuiPVLTrigger@DirectUI@@QEAAJHPEAVElement@2@UtagPOINT@@H_NII@Z.c)
 *     ?TriggerBeginStoryboard@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@PEAHPEAK@Z @ 0x1802E295C (-TriggerBeginStoryboard@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@PEAHPEAK@Z.c)
 *     ?TriggerCancelStoryboard@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@H@Z @ 0x1802E29D0 (-TriggerCancelStoryboard@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@H@Z.c)
 *     ?TriggerEndStoryboard@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@H@Z @ 0x1802E2B38 (-TriggerEndStoryboard@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@H@Z.c)
 *     ?_FireAutomationEvents@CCommandBar@@AEAAX_N@Z @ 0x1802E2BBC (-_FireAutomationEvents@CCommandBar@@AEAAX_N@Z.c)
 *     ?DUI_SetGadgetZOrder@@YAXPEAVElement@DirectUI@@I@Z @ 0x180547478 (-DUI_SetGadgetZOrder@@YAXPEAVElement@DirectUI@@I@Z.c)
 */

void __fastcall CCommandBar::_OnHide(CCommandBar *this)
{
  DirectUI::Element *Parent; // rax
  const struct tagSIZE *Extent; // rax
  bool v4; // zf
  unsigned int *v5; // rdi
  struct HGADGET__ *DisplayNode; // rax
  int v7; // [rsp+20h] [rbp-40h]
  bool v8; // [rsp+28h] [rbp-38h]
  unsigned int v9; // [rsp+30h] [rbp-30h]
  _BYTE v10[8]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v11; // [rsp+48h] [rbp-18h]
  void *v12; // [rsp+80h] [rbp+20h] BYREF
  struct tagPOINT v13; // [rsp+88h] [rbp+28h]
  struct DirectUI::Value *v14; // [rsp+90h] [rbp+30h] BYREF

  if ( !*((_BYTE *)this + 212) )
  {
    Parent = DirectUI::Element::GetParent(this);
    v14 = 0LL;
    Extent = DirectUI::Element::GetExtent(Parent, &v14);
    v13.x = 0;
    v4 = *((_BYTE *)this + 329) == 0;
    v13.y = Extent->cy + 1;
    if ( v4 )
    {
      v12 = 0LL;
      v5 = (unsigned int *)((char *)this + 208);
      if ( DirectUI::DuiPVLTrigger::TriggerBeginStoryboard(&v12, this, (int *)this + 52, (unsigned int *)this + 50) < 0
        || DirectUI::DuiPVLTrigger::AddReposition(&v12, *v5, this, v13, v7, v8, v9, 7u) < 0
        || DirectUI::DuiPVLTrigger::TriggerEndStoryboard(&v12, this, *v5) < 0 )
      {
        DirectUI::DuiPVLTrigger::TriggerCancelStoryboard(&v12, this, *v5);
        *v5 = -1;
        DirectUI::Element::SetVisible(this, 0);
        DisplayNode = DirectUI::Element::GetDisplayNode(this);
        ReleaseLayeredRef(DisplayNode);
      }
      else
      {
        memset_0(v10, 0, 0x20uLL);
        v11 = CommandBarDismissedEvent::Dismissed;
        DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v10, 1, 0);
      }
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v12);
    }
    else
    {
      *((_BYTE *)this + 329) = 0;
      DirectUI::Element::SetVisible(this, 0);
    }
    DUI_SetGadgetZOrder(this, 0x64u);
    CCommandBar::_FireAutomationEvents(this, 0);
    CValuePtr::Release(&v14);
  }
}
