/*
 * XREFs of ?_OnEntryCountChanged@FlowUIBase@@IEAAJXZ @ 0x1804895C0
 * Callers:
 *     ?OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z @ 0x180487A34 (-OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z.c)
 *     ?OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z @ 0x180487C98 (-OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z.c)
 *     ?OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z @ 0x180487F30 (-OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?TriggerCrossfade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0_N111PEAK@Z @ 0x1802E2A34 (-TriggerCrossfade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0_N111PEAK@Z.c)
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x1804699FC (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 */

__int64 __fastcall FlowUIBase::_OnEntryCountChanged(FlowUIBase *this)
{
  DirectUI::Element *v2; // rbx
  DirectUI::Element *Parent; // rax
  DirectUI::Element *v4; // rcx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rbx
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // rax
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rax
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  bool v15; // si
  unsigned __int16 v16; // ax
  struct DirectUI::Element *v17; // rbx
  unsigned __int16 v18; // ax
  struct DirectUI::Element *v19; // rax
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // rax
  unsigned __int16 v22; // ax
  DirectUI::Element *v23; // rax
  unsigned __int16 v24; // ax
  DirectUI::Element *v25; // rax
  bool v27; // [rsp+30h] [rbp-18h]
  void *v28; // [rsp+50h] [rbp+8h] BYREF

  if ( !*((_DWORD *)this + 97) )
  {
    if ( DirectUI::Element::GetParent(*((DirectUI::Element **)this + 47)) )
    {
      v2 = (DirectUI::Element *)*((_QWORD *)this + 47);
      Parent = DirectUI::Element::GetParent(v2);
      DirectUI::Element::Remove(Parent, v2);
    }
    v4 = (DirectUI::Element *)*((_QWORD *)this + 46);
    v28 = 0LL;
    if ( !DirectUI::Element::GetVisible(v4)
      || DirectUI::DuiPVLTrigger::TriggerCrossfade(
           &v28,
           *((struct DirectUI::Element **)this + 46),
           *((struct DirectUI::Element **)this + 47),
           0,
           0,
           0,
           v27,
           0LL) < 0 )
    {
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 46), 0);
    }
    v5 = StrToID(L"RunningSharesUI");
    Descendent = DirectUI::Element::FindDescendent(this, v5);
    if ( DirectUI::Element::GetLayoutPos(Descendent) != -3 )
    {
      DirectUI::Element::SetActive(this, 2);
      v7 = StrToID(L"eNoRunningShare");
      v8 = DirectUI::Element::FindDescendent(this, v7);
      v9 = StrToID(L"eRunningShareList");
      v10 = DirectUI::Element::FindDescendent(this, v9);
      FireContentTransition(v10, v8, 0LL);
      (*(void (__fastcall **)(FlowUIBase *))(*(_QWORD *)this + 168LL))(this);
    }
    goto LABEL_12;
  }
  v11 = StrToID(L"eNoRunningShare");
  v12 = DirectUI::Element::FindDescendent(this, v11);
  DirectUI::Element::SetLayoutPos(v12, -3);
  v13 = StrToID(L"eRunningShareList");
  v14 = DirectUI::Element::FindDescendent(this, v13);
  DirectUI::Element::SetLayoutPos(v14, -1);
  if ( *((int *)this + 98) <= 0 )
  {
    v15 = 0;
  }
  else
  {
    v15 = 1;
    if ( DirectUI::Element::GetVisible(*((DirectUI::Element **)this + 46)) )
    {
      v28 = 0LL;
      v16 = StrToID(L"eMoreInfoLink");
      v17 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 46), v16);
      v18 = StrToID(L"eProgressLink");
      v19 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 46), v18);
      DirectUI::DuiPVLTrigger::TriggerCrossfade(&v28, v19, v17, 0, 1, 0, v27, 0LL);
LABEL_12:
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v28);
      return 0LL;
    }
  }
  if ( !DirectUI::Element::GetParent(*((DirectUI::Element **)this + 46)) )
  {
    v20 = StrToID(L"eLinksContainer");
    v21 = DirectUI::Element::FindDescendent(this, v20);
    DirectUI::Element::Add(v21, *((struct DirectUI::Element **)this + 46));
  }
  DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 46), 3);
  DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 46), 1);
  v22 = StrToID(L"eProgressLink");
  v23 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 46), v22);
  DirectUI::Element::SetVisible(v23, !v15);
  v24 = StrToID(L"eMoreInfoLink");
  v25 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 46), v24);
  DirectUI::Element::SetVisible(v25, v15);
  return 0LL;
}
