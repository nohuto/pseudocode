/*
 * XREFs of ?_EndSlide@CCrossSlideSelectionBehavior@@AEAAX_N0@Z @ 0x1803498CC
 * Callers:
 *     ?GestureDetected@CCrossSlideSelectionBehavior@@UEAAXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geometry@@PEA_N@Z @ 0x180349070 (-GestureDetected@CCrossSlideSelectionBehavior@@UEAAXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geomet.c)
 *     ?SetEnabled@CCrossSlideSelectionBehavior@@QEAAX_N@Z @ 0x1803495DC (-SetEnabled@CCrossSlideSelectionBehavior@@QEAAX_N@Z.c)
 *     ?_OnPointerEvent@CCrossSlideSelectionBehavior@@AEAAXPEAUPointerEvent@DirectUI@@@Z @ 0x180349F18 (-_OnPointerEvent@CCrossSlideSelectionBehavior@@AEAAXPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?TriggerSwipe@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IUtagPOINT@@0PEAK@Z @ 0x1803496E4 (-TriggerSwipe@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IUtagPOINT@@0PEAK@Z.c)
 *     ?_EnsureSelectionElements@CCrossSlideSelectionBehavior@@AEAAXXZ @ 0x180349A34 (-_EnsureSelectionElements@CCrossSlideSelectionBehavior@@AEAAXXZ.c)
 *     ?_SetElementVisibility@CCrossSlideSelectionBehavior@@AEAAXPEAVElement@DirectUI@@_N1@Z @ 0x18034A0B0 (-_SetElementVisibility@CCrossSlideSelectionBehavior@@AEAAXPEAVElement@DirectUI@@_N1@Z.c)
 *     ?_ShowBackgroundCheck@CCrossSlideSelectionBehavior@@AEAAX_N@Z @ 0x18034A1B4 (-_ShowBackgroundCheck@CCrossSlideSelectionBehavior@@AEAAX_N@Z.c)
 */

void __fastcall CCrossSlideSelectionBehavior::_EndSlide(CCrossSlideSelectionBehavior *this, char a2, char a3)
{
  DirectUI::Element *v6; // rcx
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v8; // rax
  void ***v9; // rbp
  DirectUI::Element *v10; // rcx
  int v11; // ebx
  bool v12; // cf
  void ***v13; // rax
  unsigned int v14; // esi
  struct DirectUI::Element *v15; // rbx
  struct DirectUI::Element *v16; // rdx
  struct DirectUI::Element *v17; // rbx
  bool Selected; // al
  struct tagPOINT v19; // [rsp+60h] [rbp+8h]
  void *v20; // [rsp+78h] [rbp+20h] BYREF

  if ( *((_BYTE *)this + 40) )
  {
    CCrossSlideSelectionBehavior::_EnsureSelectionElements(this);
    v6 = (DirectUI::Element *)*((_QWORD *)this + 4);
    *((_WORD *)this + 20) = 0;
    *((_BYTE *)this + 119) = 0;
    DisplayNode = DirectUI::Element::GetDisplayNode(v6);
    ReleaseLayeredRef(DisplayNode);
    if ( *((_BYTE *)this + 118) )
    {
      v8 = DirectUI::Element::GetDisplayNode(*((DirectUI::Element **)this + 4));
      ClearTopmostVisual(v8);
    }
    v9 = &CCrossSlideSelectionBehavior::s_spAlwaysNull;
    if ( a2 )
    {
      v10 = (DirectUI::Element *)*((_QWORD *)this + 4);
      v20 = 0LL;
      v11 = *((_DWORD *)this + 11) - DirectUI::Element::GetX(v10);
      v19.x = v11;
      v19.y = *((_DWORD *)this + 12) - DirectUI::Element::GetY(*((DirectUI::Element **)this + 4));
      if ( DirectUI::Element::IsRTL(*((DirectUI::Element **)this + 4)) )
        v19.x = -v11;
      v12 = a3 != DirectUI::Element::GetSelected(*((DirectUI::Element **)this + 4));
      v13 = &CCrossSlideSelectionBehavior::s_spAlwaysNull;
      v14 = 2 - v12;
      if ( *((_QWORD *)this + 10) )
        v13 = (void ***)*((_QWORD *)this + 10);
      v15 = (struct DirectUI::Element *)v13[1];
      if ( !a3 && DirectUI::Element::GetSelected(*((DirectUI::Element **)this + 4)) )
        v15 = 0LL;
      v16 = (struct DirectUI::Element *)*((_QWORD *)this + 4);
      *((_BYTE *)this + 120) = v14 == 1;
      DirectUI::DuiPVLTrigger::TriggerSwipe(&v20, v16, v14, v19, v15, (unsigned int *)this + 16);
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v20);
    }
    if ( *((_QWORD *)this + 11) )
      v9 = (void ***)*((_QWORD *)this + 11);
    v17 = (struct DirectUI::Element *)v9[1];
    Selected = DirectUI::Element::GetSelected(*((DirectUI::Element **)this + 4));
    CCrossSlideSelectionBehavior::_SetElementVisibility(this, v17, Selected, 1);
    CCrossSlideSelectionBehavior::_ShowBackgroundCheck(this, 0);
  }
}
