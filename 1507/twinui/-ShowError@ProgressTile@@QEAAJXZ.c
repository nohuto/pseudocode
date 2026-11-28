/*
 * XREFs of ?ShowError@ProgressTile@@QEAAJXZ @ 0x18048B3A0
 * Callers:
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180487FF0 (-OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z @ 0x180489990 (-_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?TriggerExpand@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0HPEAK@Z @ 0x18048B62C (-TriggerExpand@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0HPEAK@Z.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1805140AC (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall ProgressTile::ShowError(ProgressTile *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax
  int v4; // esi
  const unsigned __int16 *v5; // r8
  int v6; // eax
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // rax
  unsigned int Color; // eax
  unsigned int v10; // eax
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rbx
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // rax
  int v15; // r9d
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rax
  unsigned __int16 v18; // ax
  struct DirectUI::Element *v19; // rdi
  __int64 v21; // [rsp+48h] [rbp+10h] BYREF

  v2 = StrToID(L"eProgressError");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  v4 = DirectUI::Element::SetLayoutPos(Descendent, -3);
  if ( v4 >= 0 )
  {
    v5 = (const unsigned __int16 *)*((_QWORD *)this + 50);
    if ( v5 )
    {
      v6 = DUI_SetDescendentElementText(this, L"eErrorString", v5, 0LL);
    }
    else
    {
      v7 = StrToID(L"eErrorString");
      v8 = DirectUI::Element::FindDescendent(this, v7);
      v6 = DirectUI::Element::SetLayoutPos(v8, -3);
    }
    v4 = v6;
    if ( v6 >= 0 )
    {
      Color = CImmersiveColor::GetColor(0x2Du);
      v4 = DirectUI::Element::SetBackgroundColor(this, Color);
      if ( v4 >= 0 )
      {
        v10 = CImmersiveColor::GetColor(0xFFu);
        v4 = DirectUI::Element::SetForegroundColor(this, v10);
        if ( v4 >= 0 )
        {
          v4 = DirectUI::Element::SetActive(this, 0);
          if ( v4 >= 0 )
          {
            v21 = 0LL;
            v11 = StrToID(L"eErrorContainer");
            v12 = DirectUI::Element::FindDescendent(this, v11);
            v13 = StrToID(L"eTileContainer");
            v14 = DirectUI::Element::FindDescendent(this, v13);
            if ( (int)DirectUI::DuiPVLTrigger::TriggerExpand(
                        (DirectUI::DuiPVLTrigger *)&v21,
                        v14,
                        v12,
                        v15,
                        (unsigned int *)this + 116) < 0 )
            {
              v16 = StrToID(L"eErrorContainer");
              v17 = DirectUI::Element::FindDescendent(this, v16);
              v4 = DirectUI::Element::SetLayoutPos(v17, 1);
              if ( v4 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
                TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Share_RunningShareEntry_Expand);
            }
            v18 = StrToID(L"eErrorCancel");
            v19 = DirectUI::Element::FindDescendent(this, v18);
            (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v19 + 168LL))(v19);
            XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v21);
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
