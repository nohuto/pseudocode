/*
 * XREFs of ?_OnPointerEvent@CCrossSlideSelectionBehavior@@AEAAXPEAUPointerEvent@DirectUI@@@Z @ 0x180349F18
 * Callers:
 *     ?OnInput@CCrossSlideSelectionBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x180349430 (-OnInput@CCrossSlideSelectionBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?TriggerSwipe@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IUtagPOINT@@0PEAK@Z @ 0x1803496E4 (-TriggerSwipe@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IUtagPOINT@@0PEAK@Z.c)
 *     ?_BeginMotion@CCrossSlideSelectionBehavior@@AEAAXXZ @ 0x180349790 (-_BeginMotion@CCrossSlideSelectionBehavior@@AEAAXXZ.c)
 *     ?_ChangeSelection@CCrossSlideSelectionBehavior@@AEAAX_NW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x180349870 (-_ChangeSelection@CCrossSlideSelectionBehavior@@AEAAX_NW4GRID_HOW_SELECTED_FLAGS@@@Z.c)
 *     ?_EndSlide@CCrossSlideSelectionBehavior@@AEAAX_N0@Z @ 0x1803498CC (-_EndSlide@CCrossSlideSelectionBehavior@@AEAAX_N0@Z.c)
 *     ?_EnsureSelectionElements@CCrossSlideSelectionBehavior@@AEAAXXZ @ 0x180349A34 (-_EnsureSelectionElements@CCrossSlideSelectionBehavior@@AEAAXXZ.c)
 */

void __fastcall CCrossSlideSelectionBehavior::_OnPointerEvent(
        CCrossSlideSelectionBehavior *this,
        struct DirectUI::PointerEvent *a2)
{
  int v2; // eax
  int v5; // eax
  DirectUI::Element *v6; // rcx
  bool Selected; // al
  DirectUI::Element *v8; // rcx
  __int64 v9; // rcx
  int ScaleFactorForPart; // eax
  int v11; // eax
  void ***v12; // rcx
  _BYTE v13[8]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v14; // [rsp+38h] [rbp-20h]
  struct tagPOINT v15; // [rsp+68h] [rbp+10h]
  void *v16; // [rsp+70h] [rbp+18h] BYREF

  v2 = *((_DWORD *)a2 + 5);
  if ( v2 == 1 )
  {
    if ( !*((_BYTE *)this + 40) && !*((_DWORD *)this + 16) && !*((_BYTE *)this + 119) )
    {
      v5 = DirectUI::Element::GetX(*((DirectUI::Element **)this + 4));
      v6 = (DirectUI::Element *)*((_QWORD *)this + 4);
      *((_DWORD *)this + 11) = v5;
      *((_DWORD *)this + 12) = DirectUI::Element::GetY(v6);
    }
  }
  else
  {
    if ( v2 == 4 )
    {
      if ( *((_BYTE *)a2 + 8) || (*((_BYTE *)this + 144) & 2) == 0 || *((_DWORD *)a2 + 16) )
      {
        if ( (*((_BYTE *)this + 144) & 1) == 0 || !*((_DWORD *)a2 + 16) )
          return;
        if ( !*((_BYTE *)this + 40) && (*((_BYTE *)a2 + 60) & 1) != 0 && !*((_BYTE *)this + 119) )
        {
          CCrossSlideSelectionBehavior::_EnsureSelectionElements(this);
          CCrossSlideSelectionBehavior::_BeginMotion(this);
          v8 = (DirectUI::Element *)*((_QWORD *)this + 4);
          v14 = SelfRevealingGestureEvent::SelfRevealingGesture;
          DirectUI::Element::FireEvent(v8, (struct DirectUI::Event *)v13, 1, 0);
          v16 = 0LL;
          v15.x = 0;
          ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v9, 0);
          v11 = MulDiv(15, ScaleFactorForPart, 100);
          v12 = &CCrossSlideSelectionBehavior::s_spAlwaysNull;
          if ( *((_QWORD *)this + 10) )
            v12 = (void ***)*((_QWORD *)this + 10);
          v15.y = v11;
          DirectUI::DuiPVLTrigger::TriggerSwipe(
            &v16,
            *((struct DirectUI::Element **)this + 4),
            3u,
            v15,
            (struct DirectUI::Element *)v12[1],
            (unsigned int *)this + 31);
          *((_BYTE *)this + 119) = 1;
          XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v16);
        }
      }
      else
      {
        Selected = DirectUI::Element::GetSelected(*((DirectUI::Element **)this + 4));
        CCrossSlideSelectionBehavior::_ChangeSelection(this, !Selected, 0);
      }
      *((_BYTE *)a2 + 8) = 1;
      return;
    }
    if ( (v2 == 5 || v2 == 2) && !*((_BYTE *)this + 41) )
      CCrossSlideSelectionBehavior::_EndSlide(this, 1, 0);
  }
}
