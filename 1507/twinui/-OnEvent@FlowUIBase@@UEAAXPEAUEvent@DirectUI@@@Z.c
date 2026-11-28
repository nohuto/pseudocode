/*
 * XREFs of ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180487FF0
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18048EB50 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1805A1D40 (-OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1805A65C0 (-OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18010F260 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$IsClassOf@VPreviousShareLink@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180485C6C (--$IsClassOf@VPreviousShareLink@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ??$IsClassOf@VProgressTile@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180485CC0 (--$IsClassOf@VProgressTile@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VPreviousShareLink@@@@YAPEAVPreviousShareLink@@PEAVElement@DirectUI@@@Z @ 0x18048623C (--$element_cast@VPreviousShareLink@@@@YAPEAVPreviousShareLink@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z @ 0x180486270 (--$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z.c)
 *     ?TriggerCollapse@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0PEAK@Z @ 0x1804890C0 (-TriggerCollapse@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0PEAK@Z.c)
 *     ?_ActivateRunningShare@FlowUIBase@@AEAAXAEBURUNNING_SHARE_INFO@@@Z @ 0x180489130 (-_ActivateRunningShare@FlowUIBase@@AEAAXAEBURUNNING_SHARE_INFO@@@Z.c)
 *     ?_FindRunningShareTile@FlowUIBase@@IEAAPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAV23@@Z @ 0x1804892CC (-_FindRunningShareTile@FlowUIBase@@IEAAPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAV23@@Z.c)
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x1804898EC (-_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z.c)
 *     ?ShowError@ProgressTile@@QEAAJXZ @ 0x18048B3A0 (-ShowError@ProgressTile@@QEAAJXZ.c)
 */

void __fastcall FlowUIBase::OnEvent(FlowUIBase *this, struct DirectUI::Event *a2)
{
  _QWORD *v2; // rbx
  BOOL v5; // eax
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  ProgressTile *v9; // rax
  const struct RUNNING_SHARE_INFO *v10; // rdx
  BOOL v11; // eax
  DirectUI::Element *v12; // rcx
  unsigned __int16 ID; // bx
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rax
  struct DirectUI::Element *RunningShareTile; // rax
  DirectUI::Element *v18; // rbx
  unsigned __int16 v19; // ax
  DirectUI::Element *Descendent; // rax
  int LayoutPos; // eax
  struct DirectUI::Element *v22; // rdi
  struct DirectUI::Element *v23; // [rsp+48h] [rbp+10h] BYREF
  __int64 v24; // [rsp+50h] [rbp+18h] BYREF

  v2 = (_QWORD *)((char *)a2 + 8);
  v23 = (struct DirectUI::Element *)DirectUI::PVLAnimation::TriggeredAnimationComplete;
  if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v23) && *((_DWORD *)a2 + 5) == 4 )
  {
    if ( *((_DWORD *)a2 + 9) != *((_DWORD *)this + 106) )
      goto LABEL_28;
    *((_DWORD *)this + 106) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Share_RunningShareEntry_Collapse);
    goto LABEL_27;
  }
  if ( *v2 == FlowUIBase::SetFocus )
  {
    FlowUIBase::_SetFocusOnFirstItem(this, this);
    goto LABEL_28;
  }
  v23 = (struct DirectUI::Element *)DirectUI::TouchButton::Click;
  if ( operator==(v2, (__int64 (__fastcall **)(char *))&v23) )
  {
    v5 = IsClassOf<ProgressTile>(*(_QWORD *)a2);
    v6 = *(_QWORD *)a2;
    if ( v5 )
    {
      v7 = element_cast<ProgressTile>(v6);
      v8 = *(_QWORD *)a2;
      if ( *(_DWORD *)(v7 + 448) )
      {
        v9 = (ProgressTile *)element_cast<ProgressTile>(v8);
        ProgressTile::ShowError(v9);
        goto LABEL_27;
      }
      v10 = (const struct RUNNING_SHARE_INFO *)(element_cast<ProgressTile>(v8) + 376);
    }
    else
    {
      v11 = IsClassOf<PreviousShareLink>(v6);
      v12 = *(DirectUI::Element **)a2;
      if ( !v11 )
      {
        ID = DirectUI::Element::GetID(v12);
        if ( ID != (unsigned __int16)StrToID(L"eProgressLink") && ID != (unsigned __int16)StrToID(L"eMoreInfoLink") )
          goto LABEL_28;
        (*(void (__fastcall **)(FlowUIBase *, _QWORD, GUID *))(*(_QWORD *)this + 384LL))(this, 0LL, &GUID_NULL);
        WinSqmIncrementDWORD(0LL, 8954LL, 1LL);
        goto LABEL_27;
      }
      v10 = (const struct RUNNING_SHARE_INFO *)(element_cast<PreviousShareLink>((__int64)v12) + 360);
    }
    FlowUIBase::_ActivateRunningShare(this, v10);
    goto LABEL_27;
  }
  if ( *v2 == ProgressTile::Canceled )
  {
    v14 = element_cast<ProgressTile>(*(_QWORD *)a2) + 376;
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 27) + 64LL))(*((_QWORD *)this + 27), v14);
  }
  else
  {
    if ( *v2 != ProgressTile::PerformDelayedAction )
      goto LABEL_28;
    v15 = *(_QWORD *)a2;
    v23 = 0LL;
    v16 = element_cast<ProgressTile>(v15);
    RunningShareTile = FlowUIBase::_FindRunningShareTile(this, (const struct _GUID *)(v16 + 376), &v23);
    v18 = (DirectUI::Element *)element_cast<ProgressTile>((__int64)RunningShareTile);
    if ( v18 )
    {
      v19 = StrToID(L"RunningSharesUI");
      Descendent = DirectUI::Element::FindDescendent(this, v19);
      v24 = 0LL;
      LayoutPos = DirectUI::Element::GetLayoutPos(Descendent);
      v22 = v23;
      if ( LayoutPos == -3
        || (int)DirectUI::DuiPVLTrigger::TriggerCollapse((DirectUI::DuiPVLTrigger *)&v24, v23, v18, 0LL) < 0 )
      {
        DirectUI::Element::SetLayoutPos(v18, -3);
      }
      (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v22 + 168LL))(v22);
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v24);
    }
  }
LABEL_27:
  *((_BYTE *)a2 + 16) = 1;
LABEL_28:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, a2);
}
