/*
 * XREFs of ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18048EB50
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18010F260 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_q @ 0x1801FDBB0 (WPP_SF_q.c)
 *     WPP_SF_qd @ 0x1801FDC90 (WPP_SF_qd.c)
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180487FF0 (-OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ??$IsClassOf@VQuickLinkTile@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18048D918 (--$IsClassOf@VQuickLinkTile@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x18048F154 (-_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x18048F414 (-_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z @ 0x18048F69C (-_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z.c)
 *     ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x18048FBD0 (-_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z @ 0x180490DC8 (-_SelectSharableItem@SharingUI@@AEAAXK@Z.c)
 *     ?_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180490FD8 (-_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_StopTimers@SharingUI@@AEAAXXZ @ 0x18049147C (-_StopTimers@SharingUI@@AEAAXXZ.c)
 *     ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x1804916C8 (-_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 *     ?_UpdateMainView@SharingUI@@AEAAXXZ @ 0x180491A40 (-_UpdateMainView@SharingUI@@AEAAXXZ.c)
 */

void __fastcall SharingUI::OnEvent(SharingUI *this, struct DirectUI::Event *a2)
{
  __int64 *v2; // rdi
  int v5; // eax
  const EVENT_DESCRIPTOR *v6; // rdx
  unsigned __int16 ID; // bx
  __int64 v8; // rax
  unsigned __int16 v9; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v11; // rax
  unsigned __int16 v12; // ax
  struct DirectUI::Element *v13; // rax
  int v14; // ebx
  int v15; // [rsp+20h] [rbp-18h]
  __int64 (__fastcall *v16)(char *); // [rsp+48h] [rbp+10h] BYREF

  v2 = (__int64 *)((char *)a2 + 8);
  v16 = (__int64 (__fastcall *)(char *))DirectUI::PVLAnimation::TriggeredAnimationComplete;
  if ( operator==((_QWORD *)a2 + 1, &v16) && *((_DWORD *)a2 + 5) == 4 )
  {
    v5 = *((_DWORD *)a2 + 9);
    if ( v5 != *((_DWORD *)this + 152) )
    {
      if ( v5 != *((_DWORD *)this + 153) )
        goto LABEL_47;
      *((_DWORD *)this + 153) = 0;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) == 0 )
        goto LABEL_46;
      v6 = (const EVENT_DESCRIPTOR *)&Share_TransitionView_Stop;
      goto LABEL_6;
    }
    *((_DWORD *)this + 152) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    {
      v6 = (const EVENT_DESCRIPTOR *)&Share_TransitionContent_Stop;
LABEL_6:
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, v6);
    }
  }
  else
  {
    v16 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
    if ( operator==(v2, &v16) )
    {
      ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
      if ( ID == (unsigned __int16)StrToID(L"eSelectorButton") )
      {
        SharingUI::_ShowSelectorFlyout(this, *(struct DirectUI::Element **)a2);
        goto LABEL_46;
      }
    }
    v8 = *v2;
    if ( *v2 == SharableItemSelectionChangeEvent::SelectionChange )
    {
      SharingUI::_SelectSharableItem(this, *((_DWORD *)a2 + 8));
      goto LABEL_46;
    }
    if ( v8 == TileActivatedEvent::TileActivated )
    {
      SharingUI::_ActivateApplication(this, a2);
      goto LABEL_46;
    }
    if ( v8 == CExtensionListContextMenuBehavior::RefreshExtensionListEvent )
    {
      v9 = StrToID(L"eMainList");
      Descendent = DirectUI::Element::FindDescendent(this, v9);
      SharingUI::_EnumApplications(this, Descendent, 0LL);
      goto LABEL_46;
    }
    v16 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
    if ( operator==(v2, &v16) )
    {
      if ( !IsClassOf<QuickLinkTile>(*(_QWORD *)a2) )
        goto LABEL_47;
      SharingUI::_ActivateShortcut(this, a2);
    }
    else
    {
      v11 = *v2;
      if ( *v2 == SharingUIRefreshEvent::ProgressShownMaximum )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xAu, &WPP_73fd847398ddf7e7a9fa7f0bf58fe588_Traceguids, this);
        }
        SharingUI::_ConvertHResultIntoUserMessage(this, 4LL, 2147549471LL);
        goto LABEL_46;
      }
      if ( v11 != SharingUIRefreshEvent::ShowProgress )
      {
        if ( v11 != SharingUIRefreshEvent::ProgressShownMinimum
          && (v11 != SharingUIRefreshEvent::FetchCompleted
           || !*((_QWORD *)this + 71)
           || !*((_QWORD *)this + 65) && *((_QWORD *)this + 68)) )
        {
          goto LABEL_47;
        }
        v14 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 26) + 184LL))(*((_QWORD *)this + 26));
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
        {
          v15 = v14;
          WPP_SF_qd(
            *((_QWORD *)WPP_GLOBAL_Control + 12),
            0xCu,
            &WPP_73fd847398ddf7e7a9fa7f0bf58fe588_Traceguids,
            this,
            v15);
        }
        if ( v14 != -2147483638 )
        {
          SharingUI::_StopTimers(this);
          SharingUI::_UpdateMainView(this);
        }
        goto LABEL_46;
      }
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xBu, &WPP_73fd847398ddf7e7a9fa7f0bf58fe588_Traceguids, this);
      }
      v12 = StrToID(L"eProgressForSourceQuery");
      v13 = DirectUI::Element::FindDescendent(this, v12);
      SharingUI::_TransitionViewTo(this, v13, 1);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      {
        v6 = (const EVENT_DESCRIPTOR *)&Share_ShowFetchProgress_Start;
        goto LABEL_6;
      }
    }
  }
LABEL_46:
  *((_BYTE *)a2 + 16) = 1;
LABEL_47:
  if ( !*((_BYTE *)a2 + 16) )
    FlowUIBase::OnEvent(this, a2);
}
