/*
 * XREFs of ?_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z @ 0x1805A53F0
 * Callers:
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x1805A4FFC (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z @ 0x18010FC58 (-TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x1804699FC (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     ?_HandleUpdateErrorStringForContractMode@DevicesUI@@AEAAXXZ @ 0x1805A3054 (-_HandleUpdateErrorStringForContractMode@DevicesUI@@AEAAXXZ.c)
 *     ?_ProjectUpdateErrorString@DevicesUI@@AEAAXXZ @ 0x1805A4CBC (-_ProjectUpdateErrorString@DevicesUI@@AEAAXXZ.c)
 */

void __fastcall DevicesUI::_UpdateErrorDisplay(DevicesUI *this, __int64 a2, __int64 a3)
{
  char v3; // bp
  int v5; // ecx
  int v6; // ecx
  DWORD v7; // esi
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v10; // rdi
  DirectUI::Element *v11; // rcx
  DirectUI::Element *v12; // rcx
  struct DirectUI::Element *v13; // rdx
  struct DirectUI::Element *v14; // rdx
  __int64 v15; // [rsp+30h] [rbp+8h] BYREF

  v3 = a2;
  if ( (_BYTE)a2 )
  {
    v5 = *((_DWORD *)this + 114) - 1;
    if ( v5 && (v6 = v5 - 1) != 0 )
    {
      if ( v6 == 6 )
        DevicesUI::_ProjectUpdateErrorString((DirectUI::Element **)this, a2, a3);
    }
    else
    {
      DevicesUI::_HandleUpdateErrorStringForContractMode(this);
    }
  }
  if ( *((_BYTE *)this + 466) != v3 && !*((_BYTE *)this + 465) )
  {
    *((_BYTE *)this + 466) = v3;
    v7 = timeGetTime() - *((_DWORD *)this + 118);
    v8 = StrToID(L"eDeviceListsContainer");
    Descendent = DirectUI::Element::FindDescendent(this, v8);
    v10 = Descendent;
    if ( v3 )
    {
      v11 = Descendent;
      if ( v7 < 0xC8 )
      {
        DirectUI::Element::SetLayoutPos(Descendent, -3);
        DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 61), -1);
        v12 = (DirectUI::Element *)*((_QWORD *)this + 61);
LABEL_17:
        DirectUI::Element::SetVisible(v12, 1);
        return;
      }
      if ( v7 < 0x2DD )
      {
        DirectUI::Element::SetLayoutPos(Descendent, -3);
        DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 61), -1);
        v13 = (struct DirectUI::Element *)*((_QWORD *)this + 61);
        v15 = 0LL;
        DirectUI::DuiPVLTrigger::TriggerFade((DirectUI::DuiPVLTrigger *)&v15, v13, 6u, 0LL);
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v15);
        return;
      }
      v14 = (struct DirectUI::Element *)*((_QWORD *)this + 61);
    }
    else
    {
      v11 = (DirectUI::Element *)*((_QWORD *)this + 61);
      if ( v7 < 0xC8 )
      {
        DirectUI::Element::SetLayoutPos(v11, -3);
        DirectUI::Element::SetLayoutPos(v10, -1);
        v12 = v10;
        goto LABEL_17;
      }
      v14 = Descendent;
    }
    FireContentTransition(v11, v14, 0LL);
  }
}
