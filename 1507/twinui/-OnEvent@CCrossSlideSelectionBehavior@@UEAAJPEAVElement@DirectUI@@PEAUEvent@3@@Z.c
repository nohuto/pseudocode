/*
 * XREFs of ?OnEvent@CCrossSlideSelectionBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803492C0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18010F260 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?TriggerSwipe@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IUtagPOINT@@0PEAK@Z @ 0x1803496E4 (-TriggerSwipe@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IUtagPOINT@@0PEAK@Z.c)
 *     ?_EnsureSelectionElements@CCrossSlideSelectionBehavior@@AEAAXXZ @ 0x180349A34 (-_EnsureSelectionElements@CCrossSlideSelectionBehavior@@AEAAXXZ.c)
 *     ?_LayerSelectionRectAndSiblings@CCrossSlideSelectionBehavior@@AEAAX_N@Z @ 0x180349C2C (-_LayerSelectionRectAndSiblings@CCrossSlideSelectionBehavior@@AEAAX_N@Z.c)
 *     ?_ShowBackgroundCheck@CCrossSlideSelectionBehavior@@AEAAX_N@Z @ 0x18034A1B4 (-_ShowBackgroundCheck@CCrossSlideSelectionBehavior@@AEAAX_N@Z.c)
 *     ?DUI_SetGadgetZOrder@@YAXPEAVElement@DirectUI@@I@Z @ 0x180547478 (-DUI_SetGadgetZOrder@@YAXPEAVElement@DirectUI@@I@Z.c)
 */

__int64 __fastcall CCrossSlideSelectionBehavior::OnEvent(
        CCrossSlideSelectionBehavior *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  int v5; // eax
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v7; // rax
  int v8; // eax
  void ***v9; // rax
  struct DirectUI::Element *v10; // rdx
  struct tagPOINT v12; // [rsp+50h] [rbp+18h] BYREF
  __int64 v13; // [rsp+58h] [rbp+20h] BYREF

  if ( *((_DWORD *)a3 + 5) == 4 )
  {
    v12 = (struct tagPOINT)DirectUI::PVLAnimation::TriggeredAnimationComplete;
    if ( operator==((_QWORD *)a3 + 1, (__int64 (__fastcall **)(char *))&v12) )
    {
      v5 = *((_DWORD *)this + 16);
      if ( v5 && *((_DWORD *)a3 + 9) == v5 )
      {
        *((_DWORD *)this + 16) = 0;
        if ( !*((_BYTE *)this + 40) )
          CCrossSlideSelectionBehavior::_ShowBackgroundCheck(this, 0);
        DisplayNode = DirectUI::Element::GetDisplayNode(*((DirectUI::Element **)this + 4));
        SetGadgetFlags(DisplayNode, 0LL, 32LL);
        v7 = DirectUI::Element::GetDisplayNode(*((DirectUI::Element **)this + 4));
        if ( (GetGadgetStyle(v7) & 0x80000) != 0 )
          DUI_SetGadgetZOrder(*((struct DirectUI::Element **)this + 4), 0);
      }
      else
      {
        v8 = *((_DWORD *)a3 + 9);
        if ( v8 == *((_DWORD *)this + 31) )
        {
          *((_DWORD *)this + 31) = 0;
          if ( *((_BYTE *)this + 119) )
          {
            CCrossSlideSelectionBehavior::_EnsureSelectionElements(this);
            v13 = 0LL;
            v9 = &CCrossSlideSelectionBehavior::s_spAlwaysNull;
            v12.x = 0;
            v10 = (struct DirectUI::Element *)*((_QWORD *)this + 4);
            if ( *((_QWORD *)this + 10) )
              v9 = (void ***)*((_QWORD *)this + 10);
            v12.y = -15;
            DirectUI::DuiPVLTrigger::TriggerSwipe(
              (DirectUI::DuiPVLTrigger *)&v13,
              v10,
              3u,
              v12,
              (struct DirectUI::Element *)v9[1],
              0LL);
            *((_BYTE *)this + 119) = 0;
            XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v13);
          }
        }
        else if ( *((_DWORD *)this + 17) == v8 )
        {
          CCrossSlideSelectionBehavior::_EnsureSelectionElements(this);
          *((_DWORD *)this + 17) = 0;
          CCrossSlideSelectionBehavior::_LayerSelectionRectAndSiblings(this, 0);
        }
      }
    }
  }
  return 0LL;
}
