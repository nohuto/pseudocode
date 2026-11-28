/*
 * XREFs of ?OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z @ 0x180487C98
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_587bbf7653589fc5cea620ef42300f75_@@@CSafeElementProxy@@UEAAXXZ @ 0x180487220 (-DoInvoke@-$InvokeHelper@V_lambda_587bbf7653589fc5cea620ef42300f75_@@@CSafeElementProxy@@UEAAXXZ.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GuidRepA@@YAPEADAEBU_GUID@@@Z @ 0x18046C7B4 (-GuidRepA@@YAPEADAEBU_GUID@@@Z.c)
 *     ??$element_cast@VPreviousShareLink@@@@YAPEAVPreviousShareLink@@PEAVElement@DirectUI@@@Z @ 0x18048623C (--$element_cast@VPreviousShareLink@@@@YAPEAVPreviousShareLink@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z @ 0x180486270 (--$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z.c)
 *     ?TriggerCollapse@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0PEAK@Z @ 0x1804890C0 (-TriggerCollapse@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0PEAK@Z.c)
 *     ?_FindRunningShareTile@FlowUIBase@@IEAAPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAV23@@Z @ 0x1804892CC (-_FindRunningShareTile@FlowUIBase@@IEAAPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAV23@@Z.c)
 *     ?_OnEntryCountChanged@FlowUIBase@@IEAAJXZ @ 0x1804895C0 (-_OnEntryCountChanged@FlowUIBase@@IEAAJXZ.c)
 *     WPP_SF_s @ 0x180489C38 (WPP_SF_s_ea_180489C38.c)
 *     ?SetTextToDone@ProgressTile@@QEAAJXZ @ 0x18048B338 (-SetTextToDone@ProgressTile@@QEAAJXZ.c)
 *     ?StartDelayedAction@ProgressTile@@QEAAJXZ @ 0x18048B58C (-StartDelayedAction@ProgressTile@@QEAAJXZ.c)
 */

__int64 __fastcall FlowUIBase::OnEntryRemoved(FlowUIBase *this, const struct _GUID *a2)
{
  char *v4; // rax
  __int64 v5; // r8
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v8; // rax
  DirectUI::Element *v9; // rdi
  __int64 v10; // rcx
  struct DirectUI::Element *RunningShareTile; // rax
  ProgressTile *v12; // rax
  ProgressTile *v13; // rdi
  DirectUI::Element *v14; // rcx
  const struct tagSIZE *Extent; // rbx
  struct DirectUI::Element *v16; // r14
  struct DirectUI::Element *v18; // [rsp+40h] [rbp+8h] BYREF
  __int64 v19; // [rsp+50h] [rbp+18h] BYREF
  struct DirectUI::Value *v20; // [rsp+58h] [rbp+20h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    v4 = GuidRepA(a2);
    WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 12), 15LL, v5, v4);
  }
  if ( *((_DWORD *)this + 72) == 1 )
  {
    v6 = StrToID(L"ePreviousShareLink");
    Descendent = DirectUI::Element::FindDescendent(this, v6);
    v8 = (DirectUI::Element *)element_cast<PreviousShareLink>((__int64)Descendent);
    v9 = v8;
    v10 = *((_QWORD *)v8 + 45) - *(_QWORD *)&a2->Data1;
    if ( !v10 )
      v10 = *((_QWORD *)v8 + 46) - *(_QWORD *)a2->Data4;
    if ( !v10 )
    {
      DirectUI::Element::SetLayoutPos(v8, -3);
      DirectUI::Element::SetVisible(v9, 0);
      goto LABEL_23;
    }
  }
  v18 = 0LL;
  RunningShareTile = FlowUIBase::_FindRunningShareTile(this, a2, &v18);
  v12 = (ProgressTile *)element_cast<ProgressTile>((__int64)RunningShareTile);
  v13 = v12;
  if ( !v12 )
    goto LABEL_23;
  --*((_DWORD *)this + 97);
  if ( *((_DWORD *)v12 + 112) )
    --*((_DWORD *)this + 98);
  v14 = v12;
  if ( !*((_DWORD *)this + 97) )
    goto LABEL_22;
  if ( !*((_DWORD *)v12 + 112) )
  {
    if ( (int)ProgressTile::SetTextToDone(v12) >= 0 && (int)ProgressTile::StartDelayedAction(v13) >= 0 )
      goto LABEL_23;
    v14 = v13;
LABEL_22:
    DirectUI::Element::Destroy(v14, 1);
    goto LABEL_23;
  }
  v20 = 0LL;
  Extent = DirectUI::Element::GetExtent(v12, &v20);
  DirectUI::Element::SetWidth(v13, Extent->cx);
  DirectUI::Element::SetHeight(v13, Extent->cy);
  v16 = v18;
  v19 = 0LL;
  if ( (int)DirectUI::DuiPVLTrigger::TriggerCollapse(
              (DirectUI::DuiPVLTrigger *)&v19,
              v18,
              v13,
              (unsigned int *)this + 106) < 0 )
  {
    DirectUI::Element::Destroy(v13, 1);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Share_RunningShareEntry_Collapse);
  }
  (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v16 + 168LL))(v16);
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v19);
  CValuePtr::Release(&v20);
LABEL_23:
  FlowUIBase::_OnEntryCountChanged(this);
  return 0LL;
}
